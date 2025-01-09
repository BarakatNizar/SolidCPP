#include<iostream>
#include<ctime>
using namespace std;

void InsertionSort(int ar[]);
const int SIZE=1000;
void print(int *p ,int sep);

int main()
{
    srand(time(NULL));
    int ar[SIZE];
    for (int i=0 ; i<SIZE; i++)
    ar[i]=rand()%9999+10000;
    print(ar, 10);
    cout<<"\nSorted:\n\n" ;
    InsertionSort(ar);
    print(ar, 10);
    return 0;

}
void InsertionSort(int ar[]){
    int tmp;
    for (int i=1 ;i<SIZE ;i++)
    {
        tmp=ar[i];
        int j=i;
        while( j>0 && ar[j-1]>tmp)
        {
            ar[j]=ar[j-1];
            j--;
        }
        ar[j]=tmp;
    }
}
void print(int *p ,int sep){
    for (int i=0  ;*p ;p++ , i++)
    {
        if (i%sep==0)
            cout<<std::endl;
        cout<<*p<<" ";
    }
}
