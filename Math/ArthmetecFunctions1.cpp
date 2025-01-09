/*
Write the functions f() and g(), as follows:
f (x) :
  x + 2, x > 0
  −3 x + 7, x ≤ 0

g( x ) :
 x 2 + 2, x > 0
 7 x − 5, x ≤ 0
--------------------------------------------
Write a program that reads an integer (e.g., x) and uses f() and g() to display the result of f(g(x)),
with the restriction that g() must be called from inside f().
*/
#include <iostream>
using std::cin;
using std::cout;
double F(double x) ;
double G(double x) ;
void Process();
int main()
{
    cout<<"Welcome to Mathico!\n";
    cout<<"F(x): x>0 ; x+2\n\t x<=0 ; -3x+7\n\n" ;
    cout<<"G(x): x>0 ; x^2+2\n\t x<=0 ; 7x-5\n\n" ;
    Process();

return 0;
}
void Process(){
repeater:
    char chioce ;
    cout<<"Insert `a` for F(x)\t `b` for G(x)\t `c` for F(G(x))\n";
    cin>>chioce;
    double x;
    switch(chioce)
    {
        case 'a' :
            cout<<"\nEnter x" ;
            cin>>x;
            x=F(x);
            break;
        case 'b' :
            cout<<"\nEnter x" ;
            cin>>x;
            x=G(x);
            break;
        case 'c' :
            cout<<"\nEnter x" ;
            cin>>x;
            x=F(G(x));
            break;
        default:
            cout<<"Wrong Choice!\tRepeat.\n";
            goto repeater;
    }
    cout<<"\nResualt: "<<x<<"\n";
    goto repeater ;
}
double F(double x) {
    if (x>0)
    return (x+2);
    else 
    return (-3*x+7);
}
double G(double x) {
    if (x>0)  
        return (x*x+2); 
    else 
    return (7*x-5) ;
}
