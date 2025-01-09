/*
Function takes as parameter an array and checks if it is sorted. 
If it is sorted in ascending order, the function should return 1, 
if in descending order it should return 2, 
otherwise, another value. 

Write a program that generates ten random integers in [5, 20], 
	stores them in an array and uses the function to display an 
	informative message if it is sorted or not.
*/

#include <iostream>
#include <ctime>
using std::cout;
using std::cin;

void Generator(int ar[] ,int a , int b);
int Checker(int ar[]) ;
const int SIZE=10;
int main()
{
    int ar[SIZE]={10,9,8,7,6,5,4,3,2,1} ;
    Generator(ar ,5, 20) ;
    int re=Checker(ar) ;
     
    cout<<"\n";
    if (re==1)
    cout<<"Its Ascending Order.";
    else if (re==2)
    cout<<"Its Discending Order.";
    else cout<<"NOT SORTED.";
   
    cout<<"\n\n\n";
    return 0;
}


void Generator(int ar[] ,int a , int b){
    srand(time(NULL)) ;
    long int tt=rand();
    srand(time(&tt));
    for (int i=0 ;i<SIZE ;i++)
    ar[i]=rand()%(b-a) + a;

}
int Checker(int ar[]) {
    int As=0 ,Dis=0 ;
    for (int i=0 ;i<SIZE ;i++)
    {
        bool s=1 , big=1;
        for (int j=i+1 ;j<SIZE ;j++)
        {
            if(ar[i]<ar[j])
                big=0;
            if (ar[i]>ar[j])
                s=0;
            if (!big && !s)
            break;
        }
        if (s)As++;
        if (big)Dis++;
    }
    if (As==SIZE && Dis<SIZE)
    return 1 ;
    else if (Dis==SIZE && As<SIZE)
    return 2;

    return 404;

}
