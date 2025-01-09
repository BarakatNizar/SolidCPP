#include <iostream>
#include <cstring>
using std::cout;

int *realloc_mem(int *ptr , int old_size , int new_size);

int main()
{
    int *arr ;
    arr=new int [5];
    for (int i=0 ; i<5 ; i++)
        arr[i]=100+i;
    arr=realloc_mem(arr , 5 ,10);
    cout<<"Array Element :\n";

    for (int i=0 ; i<10 ; i++)
        cout<<"ar["<<i<<"]:"<<arr[i]<<" ";
    delete[] arr;
    return 0;
}

int *realloc_mem(int *ptr , int old_size , int new_size){
    int *newptr=new int [new_size];

    memcpy(newptr , ptr , old_size*sizeof(int));
    delete[] ptr;
    return newptr;
    
}
