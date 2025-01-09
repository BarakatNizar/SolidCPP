#include <iostream>
#include <algorithm>
#include <stack>
#include <cmath>
#include <string>
using namespace std; 

bool arePaired (char open , char close)
{
	if (open=='(' && close ==')' ) return true ;
	else if (open=='[' && close ==']' ) return true ;
	else  if (open=='{' && close =='}' ) return true ;
	else return false ;
}
bool Balancing (string exp)
{
	stack <char> s; 
	for (int i=0 ; i<exp.length() ; i++)
	{
		if (exp[i]=='(' || exp[i]=='{' || exp[i]=='[') s.push(exp[i]);
		else if (exp[i]==')'||exp[i]=='}'||exp[i]==']')
		{
			if (!s.empty() && arePaired(s.top(), exp[i]) ) s.pop() ;
		}else continue ;
	}
    if (s.empty()) return true ;
    else return false ;
}

////////
// Balancing has done . 
////////

int Priotory (char x )
{
	if (x=='+'||x=='-') return 1 ;
	else if (x=='*'||x=='/') return 2 ;
	else if (x=='^') return 3 ;
else return 0 ;
}
string Infix_Postfix (string exp)
{
	stack <char> s ;
	string out ;
	for (int i=0 ; i <exp.length() ; i++ )
	{
		if (exp[i]==' ') continue ;
		else if (isdigit(exp[i])) 
			out+=exp[i] ;
		else if (exp[i]=='(' )
			s.push(exp[i]) ;
		else if (exp[i]==')')
		{
			while (s.top()!='(' )
			{
				out+=s.top() ;
				s.pop() ;
			}s.pop() ;
		}
		else 
		{
			while (!s.empty() && Priotory(exp[i])<=Priotory(s.top()))
			{
				out+=s.top(); 
				s.pop() ;
			}s.push(exp[i]) ;
		}
	}
	while (!s.empty())
	{
		out+=s.top() ;
		s.pop() ;
	}
	return out ;
}
////////
//Converting has done .
////////

bool isOperator (char x)
{
	if (x=='+'||x=='-'||x=='*'||x=='/'||x=='^') return true  ;
	else return false ;
}
int Performing (int op1 ,int op2 ,char op )
{
	int abs =0 ;
	switch (op)
	{
		case '+' : 	abs = op2+op1 ; break ;
		case '-' : 	abs = op2-op1 ; break ;
		case '*' : 	abs = op2*op1 ; break ;
		case '/' : 	abs = op2/op1 ; break ;
		case '^' : abs = pow(op2 ,op1 ) ; break ;
	}
	return abs ;
}
///////
//calculate per one proccess has done .
///////
int main()
{
	string exp ;
	End : 
	cout<<"Insert ur expression to procces it :"<<endl ;
	cin>>exp;
  if (!Balancing(exp)) 
	{
		cout<<"Not Balanced . try again "<<endl ;
		goto End ;
	}
	 
  else {
		cout<<"Balanced. "<<endl ;
		cout<<"Converting to postfix :"<<endl; 
		exp=Infix_Postfix(exp) ;
		cout<<"result is :"<<exp<<endl ;
	
		char buffer[1]={'\0'} ;
		int i , op1 , op2  , len ,x ;
		stack <int> s; 
		len=exp.length() ;
		for (i=0 ; i<len ; i++)
		{
			if (exp[i]>='0' && exp[i]<='9' )
				{
					buffer[0]=exp[i] ;
					x=atoi(buffer) ; //Convert from char to int , '1' -> 1 
					s.push(x) ;
				}
		
			else if ( isOperator(exp[i]))
				{
					op1=s.top() ; 
					s.pop() ;
					op2=s.top() ;
					s.pop() ;
					s.push(Performing(op1 ,op2 ,exp[i])) ;
				}
		}
		cout<<"Answer = "<<s.top()<<endl  ;
       }
	
  return 0 ;
}
