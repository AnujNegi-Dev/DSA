#include <iostream>
#include <string>
#include <vector>
#include <array>
#include <algorithm> 
using namespace std;

// Patterns
// https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

// void print1(int n)
// {
//     int i, j;
//     for (i = 0; i < n; i++)
//     {
//         for (j = 0; j <= n; j++)
//         {
//             cout << "*";    
//         }
//         cout << endl;
//     }
// }
// void print2(int n)
// {
//     int i, j;
//     for (i = 0; i < n; i++)
//     {
//         for (j = 0; j <= i; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }
void print3(int n)
{
    int i, j;
    for (i = 0; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            cout << j;
        }
        cout << endl;
    }
}
// void print4(int n)
// {
//     int i, j;
//     for (i = 0; i <= n; i++)
//     {
//         for (j = 1; j <= i; j++)
//         {
//             cout << i;
//         }
//         cout << endl;
//     }
// }
// void print5(int n)
// {
//     int i, j;
//     for (i = 1; i <= n; i++)
//     {
//         for (j = 5; j >= i; j--)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }
// void print6(int n)
// {
//     int i, j;
//     for (i = 0; i < n; i++)
//     {
//         for (j = 0; j < (n - i - 1); j++)
//         {
//             cout << " ";
//         }

//         for (j = 0; j < (2 * i + 1); j++)
//         {
//             cout << "*";
//         }

//         cout << endl;
//     }
// }
// void print7(int n)
// {
//     int i, j;
//     for (i = 0; i < n; i++)
//     {
//         for (j = 0; j < i; j++)
//         {
//             cout << " ";
//         }
//         for (j = 0; j < (2 * n - 2 * i - 1); j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }
// void print8(int n)
// {
//     int i, j;
//     for (i = 1; i <= (2 * n - 1); i++)
//     {

//         int stars = i;
//         if (i > n)
//             stars = 2 * n - i;

//         for (j = 1; j <= stars; j++)
//         {

//             cout << "*";
//         }

//         cout << endl;
//     }
// }
// void print9(int n)
// {
//     int start;
//     for (int i = 0; i < n; i++)
//     {
//         if (i % 2 == 0)
//             start = 1;
//         else
//             start = 0;

//         for (int j = 0; j <= i; j++)
//         {
//             cout << start;
//             start = 1 - start;
//         }
//         cout << endl;
//     }
// }
// void print10(int n)
// {
//     int i, j, space = 2 * n - 2;

//     for (i = 0; i < n; i++)
//     {

//         // Numbers
//         for (j = 0; j <= i; j++)
//         {
//             cout << "*";
//         }

//         // Space
//         for (j = 0; j < space; j++)
//         {
//             cout << " ";
//         }

//         // Numbers
//         for (j = i; j >= 0; j--)
//         {
//             cout << "*";
//         }

//         cout << endl;
//         space = space - 2;
//     }
// }
// void print11(int n)
// {
//     int i, j, num = 1;
//     for (i = 0; i < n; i++)
//     {
//         for (j = 0; j <= i; j++)
//         {
//             cout << num << " ";
//             num++;
//         }
//         cout << endl;
//     }
// }
// void print12(int n)
// {
//     int i;
//     for (i = 0; i < n; i++)
//     {
//         for (char j = 'A'; j <= 'A' + i; j++)
//         {
//             cout << j << " ";
//         }
//         cout << endl;
//     }
// }
// void print13(int n)
// {

//     int i;

//     for (i = 0; i < n; i++)
//     {
//         for (char ch = 'A'; ch <= 'A' + (n - i - 1); ch++)
//         {
//             cout << ch << " ";
//         }
//         cout << endl;
//     }
// }
// void print14(int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         char ch = 'A' + i;
//         for (int j = 0; j <= i; j++)
//         {
//             cout << ch;
//         }
//         cout << endl;
//     }
// }
// void print15(int n)
// {
//     for (int i = 0; i < n; i++)
//     {

//         for (int j = 0; j < (n - i - 1); j++)
//         {
//             cout << " ";
//         }

//         char ch = 'A';
//         int breakpoint = (2 * i + 1) / 2;

//         for (int j = 0; j < (2 * i + 1); j++)
//         {
//             cout << ch;

//             //  j<i ? ch++ : ch--; My Logic

//             if (j < breakpoint)
//             {
//                 ch++;
//             }
//             else
//             {
//                 ch--;
//             }
//             //  if(j<i){
//             //     ch++;
//             //  }
//             //  else{
//             //     ch--;
//             //  }
//         }

//         cout << endl;
//     }
// }
// void print16(int n)
// {
//     int i;
//     for (i = 0; i < n; i++)
//     {
//         char ch = 'E';
//         for (char j = ch - i; j <= 'E'; j++)
//         {
//             cout << j;
//         }
//         cout << endl;
//     }
// }
// void print17(int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n - i; j++)
//         {
//             cout << "*";
//         }

//         for (int j = 1; j < 2 * i + 1; j++)
//         {
//             cout << " ";
//         }

//         for (int j = 0; j < n - i; j++)
//         {
//             cout << "*";
//         }

//         cout << endl;
//     }

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <= i; j++)
//         {
//             cout << "*";
//         }

//         for (int j = 0; j < 2 * n - 2 * i - 2; j++)
//         {
//             cout << " ";
//         }

//         for (int j = 0; j <= i; j++)
//         {
//             cout << "*";
//         }

//         cout << endl;
//     }
// }
// void print18(int n)
// {
//     // initialising the spaces.
//     int spaces = 2 * n - 2;

//     // Outer loop for printing row.
//     for (int i = 1; i <= 2 * n - 1; i++)
//     {

//         // stars for first half
//         int stars = i;

//         // stars for the second half.
//         if (i > n)
//             stars = 2 * n - i;

//         // for printing the stars
//         for (int j = 1; j <= stars; j++)
//         {
//             cout << "*";
//         }

//         // for printing the spaces
//         for (int j = 1; j <= spaces; j++)
//         {
//             cout << " ";
//         }

//         // for printing the stars
//         for (int j = 1; j <= stars; j++)
//         {
//             cout << "*";
//         }

//         // As soon as the stars for each iteration are printed, we move to the
//         // next row and give a line break otherwise all stars
//         // would get printed in 1 line.
//         cout << endl;
//         if (i < n)
//             spaces -= 2;
//         else
//             spaces += 2;
//     }
// }
void print19(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == 0 || j == 0 || i == n - 1 || j == n - 1)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }
}
// void practice(int n)
// {
//     int stars = 1;
//     int spaces = 2 * n - 2;
//     for (int i = 1; i <= 2 * n - 1; i++)
//     {

//         for (int j = 1; j <= stars; j++)
//         {
//             cout << "*";
//         }

//         for (int j = 1; j <= spaces; j++)
//         {
//             cout << " ";
//         }

//         for (int j = 1; j <= stars; j++)
//         {
//             cout << "*";
//         }

//         cout << endl;

//         if (i >= n)
//         {
//             stars--;
//             spaces = spaces + 2;
//         }
//         else
//         {
//             stars++;
//             spaces = spaces - 2;
//         }
//     }
// }
// void print20(int n){
// int i,j,right,left,top,bottom;
// for(i=0;i<2*n - 1;i++){
// for(j=0;j<2*n - 1;j++){

//     // left = 

//     top = i;
//     bottom = j;
//     right = (2*n - 2) - j;
//     left = (2*n - 2) - i;

//     int num = (n - min(min(top,bottom),min(right,left)));
//     cout<<num;
// }
// cout<<endl;
// }
// }

int main()
{
    int n;
    cin >> n;
    print3(n);
    return 0;
}