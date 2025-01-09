#include <iostream>
using std::cout;
using std::cin;
using std::endl;
int main()
{
unsigned int num, pos;
cout<<"\t\t<< Integer Bit Analyzer >> "<<endl;
cout << "Enter number: ";
cin >> num;
cout << "Enter bit position [1-32]: ";
cin >> pos;
cout << "bit " << pos << " is " << ((num >> (pos-1)) & 1) << '\n';
return 0;
}
