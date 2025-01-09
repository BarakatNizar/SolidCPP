#include<iostream>
using std::cin;
using std::cout;
using std::endl;

#define odd_even(a) ( (a&1) == 0) 

int main()
{
    int a ;
    cout<<"Insert an integer number to check if it's even or odd : ";
    cin>>a;
    cout<<"It's "<<(odd_even(a)==0 ? "odd" : "even") <<endl;


    return 0;
}
