#include<stdio.h>
void swap(int *a,int *b){
    int t=*a;
    *a=*b;
    *b=t;
}
void heapify(int*arr,int n,int i)
{
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;
    if(left<n&&arr[left]>arr[largest])
    {
        largest=left;
    }
    if(right<n&&arr[right]>arr[largest])
    {
        largest=right;
    }
    if(largest!=i)
    {swap(&arr[i],&arr[largest]);
    heapify(arr,n,largest);
}
}
void heapsort(int *arr,int n)
{
    for(int i=n/2-1;i>=0;i--)
    {
        heapify(arr,n,i);
    }
    for(int i=n-1;i>=0;i--)
    {
        swap(&arr[i],&arr[0]);
        heapify(arr,i,0);
    }
}
int main()
{
    int i,count,number[25];
    printf("how many elements are u going to enter?:");
    scanf("%d",&count);
    for(i=0;i<count;i++)
    {
        printf("\nenter %d element:",i+1);
        scanf("%d",&number[i]);
    }
    heapsort(number,count);
    printf("order of sorted elements");
    for(i=0;i<count;i++)
    printf("%d",number[i]);
    return 0;
    }
