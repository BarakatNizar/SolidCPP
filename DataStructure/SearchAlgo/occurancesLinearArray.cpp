#include <iostream>
using std::cout;
using std::cin;

const int SIZE=100;
int num_occurs(const int arr[]);

int main()
{
    int i , arr[SIZE] ;
    for (i=0 ; i<SIZE ;i++)
    {
        cout<<"Enter number:";
        cin>>arr[i];
    }
    cout<<"Max occurances is :"<<num_occurs(arr);


 return 0 ;   
}
int num_occurs(const int arr[])
{
    int i , j , k , max_times;
    for(i=0 ; i<SIZE ;i++)
    {
        k=1;
        for (j=i+1 ; j<SIZE ; j++)
            if (arr[i]==arr[j])
                k++;
        if (k>max_times)
            max_times=k;
    }
    return max_times;
}