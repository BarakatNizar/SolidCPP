/*C.12.11 Write a program that reads the names of 50 countries (less than 100 characters each) and the
number of tourists visited them on monthly basis. The program should use proper arrays to store the data.
Then, the program should read the name of a country and display the annual number of tourists who
visited that country. The program should display the five most visited countries (check if more than one
country ties in the fifth place) before it ends.
*/
#include<iostream>
#include<cstring>
using std::cout;
using std::cin;
const int CNTRS=50;
const int MONTHS=12;
void bubble_sort(char str[][100], int arr[]);
int main()
{
bool flag;
char cntr[CNTRS][100], str[100];
int i, j, tmp, tour[CNTRS] = {0};
for(i = 0; i < CNTRS; i++)
{
cout << "Enter name of country_" << i+1 << ": ";
cin.getline(cntr[i], sizeof(cntr[i]));
for(j = 0; j < MONTHS; j++)
{
cout << "Enter tourists of month_" << j+1 << ": ";
cin >> tmp;
tour[i] += tmp; /* This array holds the annual number of
tourists for each country. */
}
cin.get();
}
cout << "Enter country to search: ";
cin.getline(str, sizeof(str));
flag = 0;
for(i = 0; i < CNTRS; i++)
{
if(strcmp(str, cntr[i]) == 0)
{
flag = 1;
cout << tour[i] << " tourists visited " << str << '\n';
break;
}
}
if(flag == 0)
cout << str << " not registered\n";
bubble_sort(cntr, tour); /* Sort the tourist array and update the
countries array in parallel. */
cout << "\n***** Tourists in decrease order *****\n";
for(i = 0; i < 5; i++)
cout << i+1 << '.' << cntr[i] << '\t' << tour[i] << '\n';
// Check if more than one country ties in the fifth place.
while((tour[i] == tour[4]) && i < CNTRS)
{
cout << i+1 << '.' << cntr[i] << '\t' << tour[i] << '\n';
i++;
}
return 0;
}
void bubble_sort(char str[][100], int arr[])
{
bool reorder;
char temp[100];
int i, j, k;
for(i = 1; i < CNTRS; i++)
{
reorder = 0;
for(j = CNTRS-1; j >= i; j--)
{
if(arr[j] > arr[j-1]) /* Parallel swapping of the
tourist numbers and the respective countries. */
{
k = arr[j];
arr[j] = arr[j-1];
arr[j-1] = k;
strcpy(temp, str[j]);
strcpy(str[j], str[j-1]);
strcpy(str[j-1], temp);
reorder = 1;
}
}
if(reorder == 0)
return;
}
}