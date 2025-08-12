#include<stdio.h>
void merge(int A[], int mid, int low,int high)
{
    int i,j,k,B[100];
    i=low;
    j=mid+1;
    k=low;
while(i<=mid&&j<=high)
{
    if(A[i]<A[j])
    {
        B[k]=A[i];
        i++;
        k++;
    }
    else
    {
        B[k]=A[j];
        j++;
        k++;
    }
}
while(i<=mid)
{
    B[k]=A[i];
    k++;
    i++;
}
    while(j<=high)
    {
        B[k]=A[j];
        k++;
        j++;
    }
    for(int i=low;i<=high;i++)
    {
        A[i]=B[i];
    }
    }
    void mergesort(int number[],int low,int high)
    {
        int mid;
        if(low<high)
        {
            mid=(low+high)/2;
            mergesort(number,low,mid);
            mergesort(number,mid+1,high);
            merge(number,mid,low,high);
            }
    }
    int main()
    {
        int i,count,number[25];
        printf("how many elements are u going to enter?:");
        scanf("%d",&count);
        for(i=0;i<count;i++)
        {
            printf("\n enter %delement:",i+1);
            scanf("%d",&number[i]);
        }
        mergesort(number,0,count-1);
        printf("order of sorted elements:");
        for(i=0;i<count;i++)
        printf("%d",number[i]);
        return 0;
}
    
