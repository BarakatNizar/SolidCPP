#include<iostream>
using std::cin;
using std::cout;

const int SIZE=100;
int linear_search(const double arr[] ,int size , double num,int *t);

int main()
{
    int i  , times , pos;
    double num,arr[SIZE];
    for (i=0 ; i<SIZE ; i++)
    {
        cout<<"Enter number : -1 to stop";
        cin>>num;
        if (num==-1)
        break;
    arr[i]=num;
    }
    cout<<"Enter number to search: ";
    cin>>num;
    pos=linear_search(arr,i,num,&times);
    //var i indicated the  number of its elements.
    if (pos==-1)
        cout<<num<<" isn't found.";
    else 
        cout<<num<<" appears "<<times<<" times,First pos:"<<pos;
    return 0;
}

int linear_search(const double arr[] ,int size , double num,int *t){
    int i , pos ;
    pos=-1;
    *t=0;
    for (int i=0 ; i<size ;i++)
    {
        if (arr[i]==num)
        {
            (*t)++;
            if (pos==-1)
                pos=i;
        }
    }
    return pos;
}
