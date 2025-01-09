#include <iostream>
using std::cin;
using std::cout;

#define between(x,a,b) ((x>=a && x<=b) ? 1 : 0 )

int main()
{
    float x , b, a ;
    cout<<"Insert x  then [a , b] : \n";
    cin>>x>>a>>b;

    cout<<(between(x,a,b) ? "Valid value" : "Invalid value") ;

return 0;

}
