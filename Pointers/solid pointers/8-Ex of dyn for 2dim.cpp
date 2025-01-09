// A typical example of dynamic allocation is t=for the implementation of 2D arrays.
// This program is a good reference for in future , it writed using a pointer to a pointer variable;
#include <iostream>
using std::cout;
using std::cin;

void set_values(double **arr ,int rows , int cols);

int main()
{
    int i,  rows , cols;
    double **arr;

    do{
        cout<<"Enter Dimensions of array[n][m] : ";
        cin>>rows>>cols;
    }while(rows<=0 || cols<=0);

    arr=new double*[rows];

    for (i=0 ; i<rows; i++)
        arr[i]=new double[cols];

    set_values(arr,rows,cols);
    for (i=0 ;i<rows ; i++);
        delete[] arr[i];
    delete[] arr;

    return 0;

}

void set_values(double**arr , int rows , int cols)
{
    int i, j;
    for (i=0 ; i<rows ; i++)
    {
        for (j=0 ;j<cols ; j++)
        {
            cout<<"arr["<<i<<"]["<<j<<"]: ";
            cin>>arr[i][j];
        }
    }
}

/*
 2->   Alternatively , an easier and more efficient technique is to use a simple
    pointer and allocate the required memory:
--------------------------
    double *arr=new double[rows*cols] ;
    //For accessing :
    arr[i*cols + j] ;
--------------------------
--------------------------


3->   Another Way:
--------------------------
    double (*arr)[cols]=new double[rows][cols];

    //The memory is contiguous and Accessing by i , j element :
    arr[i][j];
--------------------------
--------------------------


4->  A simpler syntax :
--------------------------
    auto arr=new double [rows][cols];

    

*/

/*
    And in A safer way meaning using vector of vector :
    int rows ,cols;

    cin>>rows>>cols; 
    vector<vector<double>> v(rows , vector<double>(cols));
    set_values(v,rows,cols);
    void set_values(vector<vector<double>>& v, int rows, int cols)
    {
        for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
        cin >> v[i][j];
    }

    this way is just to avoid the having to deal with issues related to memory management.
*/
