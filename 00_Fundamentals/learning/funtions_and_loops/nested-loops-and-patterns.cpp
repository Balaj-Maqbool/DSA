#include <iostream>
using namespace std;

int main()
{
   int n = 8;

   for (int i = 0; i < n; i++)
   {

      for (int j = 0; j <= i; j++)
      {
         cout << "*";
      }
      for (int s = 2 * (n - i - 1); s > 0; s--)
      {
         cout << " ";
      }
      for (int j = 0; j <= i; j++)
      {
         cout << "*";
      }
      cout << '\n';
   }

   for (int i = 0; i < n; i++)
   {

      for (int j = i; j < n; j++)
      {
         cout << "*";
      }
      if (i != 0)
      {
         for (int s = 0; s < 2*i; s++)
         {
            cout << " ";
         }
      }
      for (int j = i; j < n; j++)
      {
         cout << "*";
      }
      cout << '\n';
   }

   //   int row1 = 4;
   //   for (int i = 0; i < row1; i++)
   //   {
   //      for (int s1 = row1 - i - 1; s1 > 0; s1--)
   //      {
   //         cout << " ";
   //      }
   //      cout << "*";
   //      if (i != 0)
   //      {
   //         for (int s2 = 0; s2 < 2 * i - 1; s2++)
   //         {
   //            cout << " ";
   //         }

   //         cout << "*";
   //      }
   //      cout << endl;
   //   }
   //   for (int row2 = 0; row2 < row1 - 1; row2++)
   //   {
   //      for (int s1 = 0; s1 < row2 + 1; s1++)
   //      {
   //         cout << " ";
   //      }
   //      cout << "*";

   //      if (row2 != row1 - 2)
   //      {
   //         for (int s2 = 2 * (row1 - row2) - 5; s2 > 0; s2--)
   //         {
   //            cout << " ";
   //         }

   //         cout << "*";
   //      }
   //      cout << endl;
   //   }

   //  int row = 5;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int s = row-r-1; s > 0; s--)
   //     {
   //         cout << " ";
   //     }
   //     for (int c = 0; c < r+1; c++)
   //     {
   //         cout << c+1 ;
   //     }
   //     for (int d = r; d > 0; d--)
   //     {
   //         cout << d ;
   //     }
   //     cout << '\n';
   // }

   // int row = 5;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int s = row-(r+1); s > 0; s--)
   //     {
   //         cout << " ";
   //     }
   //     for (int c = 0; c < r+1; c++)
   //     {
   //         cout << "*" << " ";
   //     }
   //     cout << '\n';
   // }

   // int row = 5;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int s = 0; s < r; s++)
   //     {
   //         cout << " ";
   //     }
   //     for (int c = row - r; c > 0; c--)
   //     {
   //         cout << "*" <<" ";
   //     }
   //     cout << '\n';
   // }

   // int row = 5;
   // char ch='A';
   // for (int r = 0; r < row; r++)
   // {
   //     for (int s = 0; s < r; s++)
   //     {
   //         cout << " ";
   //     }
   //     for (int c = row - r; c > 0; c--)
   //     {
   //         cout << ch <<" ";
   //     }
   //     cout << '\n';
   //     ch++;
   // }

   // int row = 5;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int s = 0; s < r; s++)
   //     {
   //         cout << " ";
   //     }
   //     for (int c = row - r; c > 0; c--)
   //     {
   //         cout << r + 1 ;
   //     }
   //     cout << '\n';
   // }

   // int row = 5;
   // char ch = 'A';
   // for (int r = 0; r < row; r++)
   // {
   //     char innerCh = ch;
   //     for (int c = r + 1; c > 0; c--)
   //     {
   //         cout << innerCh-- << " ";
   //     }
   //     cout << '\n';
   //     ch++;
   // }

   // int row = 5;
   // char ch='A';
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = 0 ; c < r+1; c++)
   //     {
   //         cout << ch++ << " ";
   //     }
   //     cout << '\n';
   // }

   // int row = 5;
   // int num=1;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = 0 ; c < r+1; c++)
   //     {
   //         cout << num++ << " ";
   //     }
   //     cout << '\n';
   // }

   // int row = 10;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = r + 1; c > 0; c--)
   //     {
   //         cout << c << " ";
   //     }
   //     cout << '\n';
   // }

   // int row = 10;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = 0; c < r+1 ; c++)
   //     {
   //         cout << c+1 <<" ";
   //     }
   //     cout << '\n';
   // }

   // int row = 26;
   // char ch='A';
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = 0; c < r+1 ; c++)
   //     {
   //         cout << ch <<" ";
   //     }
   //     ch++;
   //     cout << '\n';
   // }

   // int row = 7;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = 0; c < r+1; c++)
   //     {
   //         cout <<"*";
   //     }
   //     cout << '\n';
   // }

   // int row = 1, col = 3;
   // int num = 1;
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = 0; c < col; c++)
   //     {
   //         cout << " " << num++;
   //     }
   //     cout << '\n';
   // }

   // int row = 5, col = 6;
   // char ch = 'A';
   // for (int r = 0; r < row; r++)
   // {
   //     for (int c = 0; c < col; c++)
   //     {
   //         cout << " " << ch;
   //         if (ch == 'Z'){
   //             r=row;
   //             break;
   //         }
   //         ch++;
   //     }
   //     cout << '\n';
   // }

   // int n = 10;
   // for (int r = 0; r <= n-1; r++)
   // {
   //     char ch='A';
   //     for (int c = 0; c <= n-1; c++)
   //     {

   //         cout << ch;
   //         ch++;
   //     }
   //     cout << '\n';
   // }
   return 0;
}