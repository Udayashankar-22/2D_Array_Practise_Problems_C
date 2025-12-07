//Print all elements of a 2D array in matrix form.
Input:
1 2 3
4 5 6
7 8 9
Output:
1 2 3
4 5 6
7 8 9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
    }
}

//sum of all elements in a 2D array.

#include<stdio.h>
int main()
{
    // int n;
    // scanf("%d",&n);
    int arr[2][3];
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int sum=0;
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            sum+=arr[i][j];
        }
    }
    printf("%d",sum);
}

//Find the maximum element in a 2D array.
Input:
1 2 
6 9
output:
9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int max=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]>max)
            {
                max=arr[i][j];
            }
        }
    }
    printf("%d",max);
}

//Find the minimum element in a 2D array.

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int min=arr[0][0];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]<min)
            {
                min=arr[i][j];
            }
        }
    }
    printf("%d",min);
}

//Count the number of odd and even elements in a 2D array.

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int Odd=0,Even=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]%2==0)
            {
                Even++;
            }
            else if(arr[i][j]%2!=0)
            {
                Odd++;
            }
        }
    }
    printf("%d even and %d odd",Even,Odd);
}

//Swapping of rows in NxN matrix
Example:
Input:
1 2 3
4 5 6 
7 8 9
for example swap 1 and 2 means
Output:
4 5 6 
1 2 3 
7 8 9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int j=0;j<n;j++)
    {
        int temp=arr[0][j];
        arr[0][j]=arr[1][j];
        arr[1][j]=temp;
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
    }
    
}

//swapping of columns in NxN matrix
Example:
Input:
1 2 3
4 5 6 
7 8 9
for example swap 1 and 3 means
Output:
3 5 1 
6 2 4 
9 8 7

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        int temp=arr[i][0];
        arr[i][0]=arr[i][2];
        arr[i][2]=temp;
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
    }
    
}

//Calculate the sum of each row in a matrix.
Input:
1 2 3
4 5 6
Output:
Row 0 sum = 6
Row 1 sum = 15

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        int sum=0;
        for(int j=0;j<n;j++)
        {
            sum+=arr[i][j];
        }
        printf("Row %d sum is %d",i+1,sum);
    }
    
}


//Print the main diagonal elements of a square matrix.
Input:
1 2 3
4 5 6
7 8 9
Output:
Main diagonal: 1 5 9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i]==arr[j])
            printf("%d ",arr[i][j]);
        }
    }
    
}

//another method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i][i]);
    }
    
}

//Print the secondary diagonal elements of a square matrix.
Input:
1 2 3
4 5 6
7 8 9
Output:
Secondary diagonal: 3 5 7

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i][2-i]);
    }
}

//Find the sum of secondary diagonal elements.
Input:
1 2 3
4 5 6
7 8 9
Output:
Sum of secondary diagonal = 15

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=arr[i][n-1-i];
    }
    printf("%d",sum);
}

//Print the boundary elements of a matrix.
Input:
1  2  3  4
5  6  7  8
9  10 11 12
13 14 15 16
Output:
Boundary elements:
1 2 3 4 8 12 16 15 14 13 9 5

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[0][i]);
    }
    for(int j=1;j<n;j++)
    {
        printf("%d ",arr[j][n-1]);
    }
    for(int i=n-2;i>=0;i--)
    {
        printf("%d ",arr[n-1][i]);
    }
    for(int j=n-2;j>0;j--)
    {
        printf("%d ",arr[j][0]);
    }
}


//Transpose a given 2D array (matrix).
Input:
1 2 3
4 5 6
7 8 9
Output:
1 4 7
2 5 8
3 6 9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int j=0;j<n;printf("\n"),j++)
    {
        for(int i=0;i<n;i++)
        {
            printf("%d ",arr[i][j]);
        }
    }
}

//Multiply each element of a matrix by a given constant.
Input:
1 2
3 4
constant: 2
Output:
2 4
6 8

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int c;scanf("%d",&c);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            arr[i][j]*=c;
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
    }
    
}

//Check if a given 2D matrix is diagonal (non-diagonal elements zero).
Input:
3 0 0
0 5 0
0 0 9
Output:
It is a diagonal matrix.

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int f=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i!=j && arr[i][j]!=0)
            f=1;
        }
    }
    if(!f)
    {
        printf("Diagonal");
    }
    else
    printf("Not Diagonal");
}

//Check if a matrix is an identity matrix.
Input:
1 0 0
0 1 0
0 0 1
Output:
It is an identity matrix.

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int f=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if((i==j && arr[i][j]!=1) || (i!=j && arr[i][j]!=0))
            f=1;
        }
    }
    if(!f)
    {
        printf("Identity matrix");
    }
    else
    printf("Not Identity matrix");
}

//Check if a matrix is symmetric.
Input:
1 2 3
2 5 6
3 6 9
Output:
It is a symmetric matrix.

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int f=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]!=arr[j][i])
            f=1;
        }
    }
    if(!f)
    {
        printf("Symmetric");
    }
    else
    printf("Not Symmetric");
}

//Find the row with the maximum sum.
Input:
1 2 3
4 5 6
7 8 9
Output:
Row 2 has maximum sum = 24

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int fsum=0,indx=0;
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=0;j<n;j++)
        {
            sum+=arr[i][j];
        }
        if(sum>fsum){
        fsum=sum;
        indx=i;
        }
    }
    printf("Row %d has max of %d",indx+1,fsum);
}

//Find the column with the minimum sum.
Input:
1 2 3
4 5 6
7 8 9
Output:
Column 0 has minimum sum = 12

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int fsum=9999,indx=0;
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=0;j<n;j++)
        {
            sum+=arr[j][i];
        }
        if(sum<fsum){
        fsum=sum;
        indx=i;
        }
    }
    printf("column %d has min of %d",indx+1,fsum);
}

//Reverse each row of a matrix.
Input:
1 2 3
4 5 6
7 8 9
Output:
3 2 1
6 5 4
9 8 7

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=n-1;j>=0;j--)
        {
            printf("%d ",arr[i][j]);
        }
    }
}

//Reverse each column of a matrix.
Input:
1 2 3
4 5 6
7 8 9
Output:
7 8 9
4 5 6
1 2 3

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=n-1;i>=0;printf("\n"),i--)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
    }
}

//Add two matrices
Input:
Matrix A:
1 2
3 4
Matrix B:
5 6
7 8
Output:
6 8
10 12

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int ud[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&ud[i][j]);
        }
    }
    int yu[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
    
        {
            yu[i][j]=arr[i][j]+ud[i][j];
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",yu[i][j]);
        }
    }
}

//Check if two matrices are equal
Input:
1 2
3 4

1 2
3 4
Output:
Matrices are equal

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int ud[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&ud[i][j]);
        }
    }
    int f=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]!=ud[i][j])
            {
                f=1;
            }
        }
    }
    if(f)
    printf("Not Equal");
    else
    printf("Equal");
}

//Convert into Upper Triangular
Input:
1 2 3
4 5 6
7 8 9
Output:
1 2 3
0 5 6
0 0 9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i>j)
            printf("0 ");
            else
            printf("%d ",arr[i][j]);
        }
    }
    
}

//Convert into Lower Triangular
Input:
1 2 3
4 5 6
7 8 9
Output:
1 0 0
4 5 0
7 8 9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            if(j>i)
            printf("0 ");
            else
            printf("%d ",arr[i][j]);
        }
    }
    
}

//Rotate a matrix 90° clockwise
Input:
1 2 3
4 5 6
7 8 9
Output:
7 4 1
8 5 2
9 6 3

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=n-1;j>=0;j--)
        {
            printf("%d ",arr[j][i]);
        }
    }
    
}

//Rotate a matrix 90° anti-clockwise
Input:
1 2 3
4 5 6
7 8 9
Output:
3 6 9
2 5 8
1 4 7

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=n-1;i>=0;printf("\n"),i--)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[j][i]);
        }
    }
    
}

//Search for an element in a 2D array
Input:
1 2 3
4 5 6
7 8 9
Enter element to search: 5
Output:
Element found at position (1,1)

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int elm;
    scanf("%d",&elm);
    int p,po;
    int f=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]==elm)
            {
                p=i;
                po=j;
                f=1;
            }
        }
    }
    if(f)
    printf("Element is found at (%d,%d)",p+1,po+1);
    else
    printf("No element found");
}

//Sort each row of a matrix
Input:
9 8 7
6 5 4
3 2 1
Output:
7 8 9
4 5 6
1 2 3

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){for(int j=0;j<n;j++){scanf("%d",&arr[i][j]);}}
    for(int i=0;i<n;i++)
    {
        for(int k=0;k<n;k++)
        {
            for(int j=k+1;j<n;j++)
            {
                if(arr[i][k]>arr[i][j])
                {
                    int t=arr[i][k];
                    arr[i][k]=arr[i][j];
                    arr[i][j]=t;
                }
            }
        }
    }
    for(int i=0;i<n;printf("\n"),i++){for(int j=0;j<n;j++){printf("%d ",arr[i][j]);}}
}

//another method 

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){for(int j=0;j<n;j++){scanf("%d",&arr[i][j]);}}
    for(int i=0;i<n;i++)
    {
        for(int p=0;p<n-1;p++)
        {
            for(int j=0;j<n-1-p;j++)
            {
                if(arr[i][j]>arr[i][j+1])
                {
                    int t=arr[i][j];
                    arr[i][j]=arr[i][j+1];
                    arr[i][j+1]=t;
                }
            }
        }
    }
    for(int i=0;i<n;printf("\n"),i++){for(int j=0;j<n;j++){printf("%d ",arr[i][j]);}}
}

//Sort each column of a matrix
Input:
9 8 7
6 5 4
3 2 1
Output:
3 2 1
6 5 4
9 8 7

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){for(int j=0;j<n;j++){scanf("%d",&arr[i][j]);}}
    for(int i=0;i<n;i++)
    {
        for(int k=0;k<n;k++)
        {
            for(int j=k+1;j<n;j++)
            {
                if(arr[k][i]>arr[j][i])
                {
                    int t=arr[k][i];
                    arr[k][i]=arr[j][i];
                    arr[j][i]=t;
                }
            }
        }
    }for(int i=0;i<n;printf("\n"),i++){for(int j=0;j<n;j++){printf("%d ",arr[i][j]);}}
}

//another method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){for(int j=0;j<n;j++){scanf("%d",&arr[i][j]);}}
    for(int i=0;i<n;i++)
    {
        for(int p=0;p<n-1;p++)
        {
            for(int j=0;j<n-1-p;j++)
            {
                if(arr[j][i]>arr[j+1][i])
                {
                    int t=arr[j][i];
                    arr[j][i]=arr[j+1][i];
                    arr[j+1][i]=t;
                }
            }
        }
    }for(int i=0;i<n;printf("\n"),i++){for(int j=0;j<n;j++){printf("%d ",arr[i][j]);}}
}

//Spiral traversal of a matrix
Input:
1 2 3
4 5 6
7 8 9
Output:
1 2 3 6 9 8 7 4 5

#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int t=0,b=n-1,l=0,r=m-1;
    while(t<=b && l<=r)
    {
        for(int i=l;i<=r;i++)
        {
            printf("%d ",arr[t][i]);
        }
        t++;
        for(int i=t;i<=b;i++)
        {
            printf("%d ",arr[i][r]);
        }
        r--;
        if(t<=b)
        {
            for(int i=r;i>=l;i--)
            {
                printf("%d ",arr[b][i]);
            }
            b--;
        }
        if(l<=r)
        {
            for(int i=b;i>=t;i--)
            {
                printf("%d ",arr[i][l]);
            }
            l++;
        }
    }
}

//in simple way

#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++){for(int j=0;j<m;j++){scanf("%d",&arr[i][j]);}}
    int t=0,b=n-1,l=0,r=m-1;
    while(t<=b && l<=r){
        for(int i=l;i<=r;i++){printf("%d ",arr[t][i]);}t++;
        for(int i=t;i<=b;i++){printf("%d ",arr[i][r]);}r--;
        if(t<=b){for(int i=r;i>=l;i--){printf("%d ",arr[b][i]);}b--;}
        if(l<=r){for(int i=b;i>=t;i--){printf("%d ",arr[i][l]);}l++;}
        
    }
}

//snake traversal of a matrix
Input:
3 3
1 2 3
4 5 6
7 8 9
Output:
1 2 3 6 5 4 7 8 9

#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++){for(int j=0;j<m;j++){scanf("%d",&arr[i][j]);}}
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        {
            for(int j=0;j<m;j++){
                printf("%d ",arr[i][j]);
            }
        }
        else
        {
            for(int j=n-1;j>=0;j--)
            {
                printf("%d ",arr[i][j]);
            }
        }
    }
}

//Waveform Traversal of a Matrix
Input
1 2 3
4 5 6
7 8 9
Output:
Waveform Traversal: 1 4 7 8 5 2 3 6 9

#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++){for(int j=0;j<m;j++){scanf("%d",&arr[i][j]);}}
    for(int i=0;i<m;i++)
    {
        if(i%2==0)
        {
            for(int j=0;j<n;j++){
                printf("%d ",arr[j][i]);
            }
        }
        else
        {
            for(int j=n-1;j>=0;j--)
            {
                printf("%d ",arr[j][i]);
            }
        }
    }
}

//Zigzag Traversal of a matrix
Input
1 2 3
4 5 6
7 8 9
output:
Zigzag traversal: 1 2 4 7 5 3 6 8 9

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){for(int j=0;j<n;j++){scanf("%d",&arr[i][j]);}}
    for(int d=0;d<2*n-1;d++)
    {
        if(d%2==0)
        {
            for(int i=d;i>=0;i--)
            {
                int j=d-i;
                if(i<n && j<n)
                {
                    printf("%d ",arr[i][j]);
                }
            }
        }
        else
        {
            for(int j=d;j>=0;j--)
            {
                int i=d-j;
                if(i<n && j<n)
                {
                    printf("%d ",arr[i][j]);
                }
            }
        }
    }
}

//Print Unique and Duplicate Elements in a Matrix
Input:
1 2 3
4 2 5
1 6 3
Output
Unique elements: 4 5 6 
Duplicate elements: 1 2 3

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int freq[1000]={0};
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
            freq[arr[i][j]]++; //freq[arr[i][j]]==5 means freq[5]++ increases the count of 5
            
        }
    }
    for(int i=0;i<1000;i++)
    {
        if(freq[i]==1)
        {
            printf("%d ",i);
        }
    }
    printf("\n");
    for(int i=0;i<1000;i++)
    {
        if(freq[i]>1)
        {
            printf("%d ",i);
        }
    }
    
}

//Find the Saddle Point in a Matrix

Saddle point = element which is minimum in its row but maximum in its column.

Sample I/O:
Input:
3
3
1 2 3
4 5 6
7 8 9

Output:
Saddle Point: 7

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int f=0;
    for(int i=0;i<n;i++)
    {
        int rm=arr[i][0],colidx=0;
        for(int j=1;j<n;j++)
        {
            if(arr[i][j]<rm)
            {
                rm=arr[i][j];
                colidx=j;
            }
        }
        int flag=1;
        for(int k=0;k<n;k++)
        {
            if(arr[k][colidx]>rm)
            {
                flag=0;
                break;
            }
        }
        if(flag)
        {
            printf("%d",rm);
            f=1;
        }
    }
    if(!f)
    {
        printf("No saddle point");
    }
}


//Count frequency of each element in a Matrix
Sample I/O:
Input:
3 3
1 2 2
3 1 4
2 5 1

Output:
1 -> 3
2 -> 3
3 -> 1
4 -> 1
5 -> 1

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int freq[9999]={0};
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
            freq[arr[i][j]]++;
        }
    }
    for(int i=0;i<9999;i++)
    {
        if(freq[i]>=1)
        {
            printf("%d occures %d time%s\n",i,freq[i],freq[i]>1?"s":" ");
        }
    }
}

//Check if a Matrix is Sparse

👉 Sparse matrix = more zero elements than non-zero.

Sample I/O:
Input:
3 3
0 0 5
0 0 0
1 0 0

Output:
Sparse Matrix

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int zero=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
            if(arr[i][j]==0)
            {
                zero++;
            }
        }
    }
    if(zero > (n*n)/2)
    {
        printf("Spare matrix");
    }
    else
    printf("Not");
}
