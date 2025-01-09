#include <iostream>
using std::cout;
using std::cin;

#define CNT_POS  //Try to comment this line
int main()
{
    double x=1 ;
    int  cnt=0;
    while (x!=0)
    {
        cout<<"Insert number :";
        cin>>x;
      
        #ifdef CNT_POS
            if (x>0)
                cnt++;
        #else 
            if (x<0)
                cnt++;
        #endif
        cout<<"Counter value :"<<cnt<<std::endl;
    }
}
