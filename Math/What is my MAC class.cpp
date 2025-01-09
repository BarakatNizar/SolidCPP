#include <iostream>
using namespace std;
int main()
{
	cout<<"Insert the MAC Address :(X1:X2:X3:X4:X5:X6)";
	cout<<"\nx1=";int x1; cin>>hex>>x1;
	cout<<"\nx2=";int x2; cin>>hex>>x2;
	cout<<"\nx3=";int x3; cin>>hex>>x3;
	cout<<"\nx4=";int x4; cin>>hex>>x4;
	cout<<"\nx5=";int x5; cin>>hex>>x5;
	cout<<"\nx6=";int x6; cin>>hex>>x6;
	cout<<"This Mac Address "<<hex<<x1<<":"<<x2<<":"<<x3<<":"<<x4<<":"<<x5<<":"<<x6;

	if (x1==0xff && x2==x1 && x3==x2 && x4==x3 && x5==x4 && x5==x6)
		cout<<" is A Broadcast"<<endl;
			else if (!(x1%2))
		cout<<" is a unicast";
	else  cout<<"Multicast";
	return 0 ;}


