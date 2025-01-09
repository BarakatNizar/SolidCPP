/*
Structure type Employee with members: first name, last name, age, and salary. 
Write a program that uses this type to read the data of 50 employees and store them in an array. 
The program should display the last name of the employee with the highest salary and the name of the older employee. 
If more than one employee has the same highest salary or greater age, the should display the data of the first found.
*/

#include<iostream>
using std::cin;
using std::cout;
using std::endl;
using std::string;
const short SIZE=3;
struct Employee{
    string firstN , lastN ;
    int age ;
    int salary;
};

Employee *highestSalary(Employee[]);
Employee *OlderAge(Employee[] , Employee );
void Insertions(Employee[]);
int main()
{
    Employee e[SIZE];
    cout<<"Insertions:"<<endl;
    Insertions(e);
    Employee *hS=highestSalary(e) ;
    Employee *Old=OlderAge(e , *hS );
    
    cout<<"Highest Salary Employee:"<< hS->lastN<<"\tSalary: "<<hS->salary<<endl;
    if (Old== nullptr)
        cout<<"This Employee is the oldest one .";
    else 
        cout<<"Older than him :"<<endl<<Old->firstN<<" "<<Old->lastN<<endl;
    return 0;
}




Employee *highestSalary(Employee e[])
{
    Employee *ret=&e[0];
    for (int i=0 ; i<SIZE ; i++)
        for (int j=i+1 ; j<SIZE ; j++)
        {
            if (ret->salary < e[j].salary)
                ret= &e[j];
        }
    
    return ret;

}
Employee *OlderAge(Employee es[] , Employee c){
for (int i=0 ; i<SIZE ; i++)
{
    if (c.age<es[i].age)
        return (es+i);
}
return nullptr;
}




void Insertions(Employee e[]){
    for (int i=0 ; i<SIZE ; i++)
    {cout<<"\nEmployee  "<<i+1<<" :\n";
        cout<<"F-Name:";
        cin>>e[i].firstN;
        cout<<"L-Name:";
        cin>>e[i].lastN;
        cout<<"Age :";
        cin>>e[i].age;
        cout<<"Salary:";
        cin>>e[i].salary;
    }
    cout<<std::endl;
}
