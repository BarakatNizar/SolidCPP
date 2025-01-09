
#include <iostream> // Example 13.11
union Sample
{
char ch;
int i;
double d;
};
int main()
{
Sample s;
s.ch = 'a';
std::cout << s.ch << ' ' << s.i << ' ' << s.d << '\n';
s.i = 64;
std::cout << s.ch << ' ' << s.i << ' ' << s.d << '\n';
s.d = 12.48;
std::cout << s.ch << ' ' << s.i << ' ' << s.d << '\n';
return 0;
}