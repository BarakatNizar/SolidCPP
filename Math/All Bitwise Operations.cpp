#include <iostream>
using namespace std;
int main()
{
	cout<<"This is an Explaintation about Bits operation: "<<endl;
	cout<<"A= 50 , B=30 , C=20 "<<endl;
	
	int a=50 , b=30 ,c=20;
	cout<<"The & operation: \n";
	cout<<"A & B="<<(a&b)<<endl<<"A & C="<<(a&c)<<endl;
	
	cout<<endl<<"The | operation:\n";
	cout<<"A | B="<<(a|b)<<endl<<"A | C="<<(a|c)<<endl;
	
	cout<<"\nthe ~ operation :"<<endl;
	cout<<"~A="<<(~a)<<"\n~B="<<(~b)<<"\n~(A&B)="<<(~(a&b))<<"\n~(A|B)="<<(~(a|b))<<endl<<endl;

	cout<<"The ^ operation (XOR)"<<endl;
	cout<<"A^B="<<(a^b)<<"\nA^C"<<(a^c)<<endl;

	


	return 0;
}
