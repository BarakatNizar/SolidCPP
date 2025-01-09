#include <iostream>
#include <cmath>
using namespace std;
int main()
{
 long int x;
 cout<<"Insert in binary to convert it to a decimal number (16-bit) :" ;
 cin>>x;
 long int d=0;
 for (int i=0 ; i<16 ; i++)
 {
	long int temp=x%10 ;
	if (temp==1)d+= pow(2,i);
	x/=10;
 }
cout<<d;

return 0;}
