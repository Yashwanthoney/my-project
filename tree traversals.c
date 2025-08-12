#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
}*root=NULL;
int top=-1;
struct Node *s[40];
int push(struct Node *X)
{
    s[++top]=X;
}
struct Node *pop()
{
    struct Node *X=s[top--];
    return(X);
}
struct Node *createNode(int data)
{
    struct Node *NewNode=(struct Node*)malloc(sizeof(struct Node));
    NewNode->data=data;
    NewNode->left=NULL;
    NewNode->right=NULL;
    return NewNode;
}
void preOrder(struct Node *root)
{
    struct Node *ptr;
    ptr=root;
    if(root==NULL){
        printf("\n Tree is empty");
    }
    else
    {
        push(root);
        while(top!=-1)
        {
            ptr=pop();
            if(ptr!=NULL)
            {
                printf("%d",ptr->data);
                push(ptr->right);
                push(ptr->left);
            }
        }
    }
}
void inOrder(struct Node *root)
{
  struct Node *ptr;
    ptr=root;
    if(root==NULL){
        printf("\n Tree is empty");
    }
    else
    {
        while(top!=-1||ptr!=NULL)
        {
            if(ptr!=NULL)
        {
        push(ptr);
        ptr=ptr->left;
        }
        else
        {
            ptr=pop();
            printf("%d",ptr->data);
                ptr=ptr->right;
            }
        }
    }
}
void postOrder(struct Node *root)
{
  struct Node *ptr,*temp;
    ptr=root;
    temp=NULL;
    if(root==NULL){
        printf("\n Tree is empty");
    }
    else
    {
        while(ptr->left!=NULL)
        {
        push(ptr);
        ptr=ptr->left;
        }
        while(ptr!=NULL)
        {
            if(ptr->right==NULL||ptr->right==temp)
            {
                printf("%d",ptr->data);
                temp=ptr;
                ptr=pop();
                //push(ptr->left);
            }

    else
    {
        push(ptr);
        ptr=ptr->right;
        while(ptr->left!=NULL)
        {
            push(ptr);
            ptr=ptr->left;
        }
    }
        }
    }
}
 int main()
 {
     
     root=createNode(1);
  root->left=createNode(2);
  root->right=createNode(3);
  root->left->left=createNode(4);
  root->left->right=createNode(5);
  
  printf("PREorder traversal:");
  preOrder(root);
  printf("\n");
  printf("inorder traversal:");
  inOrder(root);
  printf("\n");
  printf("postorder traversal:");
  postOrder(root);
  printf("\n");
  return 0;
 }