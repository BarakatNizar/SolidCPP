/*
function that searches for a number in an array of integers.
if found, return its pos, otherwise -1.*/
#include <iostream>
using std::cout;
using std::cin;
int binary_search(const int arr[] , int size , int num);

int main()
{
    int num, pos ,arr[]={10,20,30,40,50,60,70};
    cout<<"Enter numbre to search:" ;
    cin>>num;
    pos=binary_search(arr,sizeof(arr)/sizeof(int) , num);
    if (pos==-1)
    cout<<"Not found.";
else cout<<"Found at pos:"<<pos;
return  0 ;

}
int binary_search(const int arr[] , int size , int num){

    int start  ,end ,middle;
    start=0  ;
    end=size-1;
    while(start<=end)
    {
        middle=(start+end)/2;
        if (num <arr[middle])
            end=middle-1;
        else if (num>arr[middle])
            start=middle+1;
        else return middle;
    }
    return -1;
}
