#include <iostream>

int partition(int a[] ,int l , int r);
void quick_sort(int a[],int l ,int r);
const int SIZE=7;

int main()
{
    int i , a[SIZE];
    for (i=0 ; i<SIZE ; i++)
    {
        std::cout<<"Enter number: ";
        std::cin>>a[i];
    }
    quick_sort(a,0,SIZE-1);
    std::cout<<"\n****Sorted Array****\n";
    for (i=0 ; i<SIZE; i++)
    std::cout<<a[i]<<"\t";
return 0 ;
}
void quick_sort(int a[] , int l , int r)
{
    int i;
    if (r<=l)
    return;
i=partition(a,l,r);
quick_sort(a,l,i-1);
quick_sort(a,i+1,r);
}
int partition(int a[],int l , int r)
{
    int i ,j,v,tmp;
    i=l;
    j=r-1;
    v=a[r];
    while(1)
    {
        while(a[i]<v) i++;
        while(a[j]>=v)
        {
            if (j==1)
                break;
            j--;
        }
        if (i>=j)break;
        tmp=a[i];
        a[i]=a[j];
        a[j]=tmp;
    }
    tmp=a[i];
    a[i]=a[r];
    a[r]=tmp;
    return i;
}
