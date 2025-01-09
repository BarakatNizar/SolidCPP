#include<iostream>
using std::cin;
using std::cout;

void SelectionSort(int arr[]  , int size);

void add_sort(int arr[] , int size , int num);

const int SIZE=10;

int main()
{
    int i , num , a[SIZE] ;
    for (i=0  ; i<SIZE-1 ;i++)
    {
        cout<<"Enter number: ";
        cin>>a[i];
    }
    SelectionSort(a ,SIZE-1);
    cout<<"Insert number in sorted array : ";cin>>num;
    add_sort(a,SIZE-1 , num);
    for (i=0; i<SIZE; i++)
    cout<<a[i]<<"\n";
return 0;
}
void SelectionSort(int arr[]  , int size){
    int temp ;
    for (int i=0 ; i<size-1; i++)
    {
        for (int j=i+1 ; j<size ; j++)
        {
            if (arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
}
void add_sort(int arr[] , int size , int num){

    int i , pos ;
    //First lets select it's place then shifting to right.
    if (num<=arr[0]) //if num is smallest
    pos=0;
    else if (num>=arr[size-1]) // if num is greatest
    pos=size-1;
    else {
        for (i=0 ; i<size-1 ; i++)
            if (num>=arr[i] && num<=arr[i+1])
                break;
        pos=i+1;
    }
    for( i=size ; i>pos ; i--)
    arr[i]=arr[i-1];

    arr[pos]=num;
}
