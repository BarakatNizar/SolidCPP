/*
Function that takes as parameters two strings and returns a pointer to the longest part in
the first string that does not contain any character of the second string. 
If no part is found, the function should return nullptr. 

Write a program that reads two strings of less than 100 characters,
calls the function, and displays that part.
*/
#include<iostream>
#include <string>
using namespace std;

void assist(int*cn , int *cprev , int *index , int i){
	if(*cn<*cprev)
            {
                *cn=*cprev;
                *index= i- *cprev;
                *cprev=0;
                cout<<"at "<<i<<" cn="<<cn<<endl;
            }
};
char *longest(char s1[] , char s2[], int *leng)
{
    //26 chars , a=97 z=122 , A=65 Z=90 ;32
    int lo[26]={0};
    int up[26]={0}; 
    int ls1=0 ,ls2=0;
    {
    char *p=s2;
    for ( ; *p ; p++);
    ls2= (int)(p-s2) ;
    p=s1;
    for ( ; *p ; p++);
    ls1= (int)(p-s1) ;
    }
    for(int i=0 ; i<ls2 ; i++)
    {
        if (i>='a' && i<='z')
            lo[(int)s2[i]-97]+=1 ;
        if (i>='A' && i<='Z')
            up[(int)s2[i]-65]+=1 ;
        cout<<s2[i]<<endl;
    }
    cout<<"ls1= "<<ls1<<"\t ls2= "<<ls2<<endl;
    int cprev=0 , cn=0;
    int index=0;
    for (int i=0 ; i<ls1; i++)
    {
        int x=(int)s1[i]-97 ;
        if (x<0) {
            x+=32;
            if (up[x]!=0)
            {
                  assist(&cn,&cprev,&index,i);
                    continue;
            }
        }
        else 
        {
            if (lo[x]!=0)
            {
                  assist(&cn,&cprev,&index,i);
                    continue;
            }
        }
        cprev++;
        
    }
    char *p;
    if (cn>1)
       {
        *leng=cn;
        p=s1+index-cn;
       }
       else p=nullptr; 

return p;
}

int main()
{
    char s1[100] ,s2[100];
    cout<<"Insert the first str:";
    cin.getline(s1,sizeof(s1));

    cout<<"Insert the second str:";
    cin.getline(s2,sizeof(s2));
    int leng;
    char *x=longest(s1,s2,&leng);
    cout<<leng<<endl;
    for (int i=0 ;i<leng ;i++)
    cout<<x[i];
 
 
 return 0;   
}
