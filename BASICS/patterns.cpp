#include <bits/stdc++.h>
// outer loop -->rows
// inner loop -->columns
// connect columns + rows
// print inside inner loop , observe symmetry

using namespace std;

void pattern1()
{
    /*pattern
     ****
     ****
     ****
     */
    long i, j, n;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= 4; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    // time complexity O(n)
    // space complexity O(3)
}

void pattern2()
{
    /*
     *
     **
     ***
     */
    int n, i, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    // time comp = O(n^2)
    // space comp = O(1)
}

void pattern3()
{
    /*
    1
    12
    123
    1234
    */
    int n, i, j;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }

    // TC = O(n^2)
    // SC = O(1)
}

void pattern4()
{
    /*
    1
    22
    333
    4444
    55555
    */
    int n, i, j;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        for (j = 0; j < i; j++)
        {
            cout << i;
        }
        cout << endl;
    }

    // TC = O(n^2)
    // SC = O(1)
}

void pattern5()
{
    /*
    *****
    ****
    ***
    **
    *
    */
    int n, i, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n - i; j++)
        {
            cout << "* ";
        }
        cout << "\n";
    }
    // TC = O(n^2)
    // SC = O(1)
}

void pattern6()
{
    /*



    */
    int n, i, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (j = 1; j < n - i + 1; j++)
        {
            cout << j;
        }
        cout << "\n";
    }
    // TC = O(n^2)
    // SC = O(1)
}

void pattern7()
{
    /*
     *
     ***
     *****
     */
    int n, i, k, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (k = 1; k < n - i; k++)
        {
            cout << " ";
        }
        for (j = 0; j < (2 * i + 1); j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void pattern8()
{

    int n, i, j, k;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        // space
        for (k = 0; k < i; k++)
        {
            cout << " ";
        }
        // star
        for (j = 0; j < ((2 * n - 1) - 2 * i); j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void pattern9()
{
    int n, i, k, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (k = 1; k < n - i; k++)
        {
            cout << " ";
        }
        for (j = 0; j < (2 * i + 1); j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (i = 0; i < n; i++)
    {
        // space
        for (k = 0; k < i; k++)
        {
            cout << " ";
        }
        // star
        for (j = 0; j < ((2 * n - 1) - 2 * i); j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void pattern10()
{

    int n, i, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void pattern11()
{
    int n, i, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            // if((i%2==0)&&(j%2==0)){
            //     cout<<"1 ";
            // }
            // else if(j==i)
            // cout<<"1 " ;
            // else
            // cout<<"0 " ;
            if (abs(j - i) % 2 == 0)
                cout << "1 ";
            else
                cout << "0 ";
        }
        cout << endl;
    }
}

void pattern12()
{

    int n, i, j, k;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        // print j
        for (j = 1; j <= i; j++)
        {
            cout << j;
        }
        // space
        for (k = 0; k < 2 * (n - i); k++)
        {
            cout << " ";
        }
        // print
        for (j = i; j > 0; j--)
        {
            cout << j;
        }
        cout << endl;
    }
}

void pattern13()
{
    int n, i, j, k;
    cin >> n;
    k = 1;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            cout << k << " ";
            k = k + 1;
        }
        cout << endl;
    }
}

void pattern14()
{
    int n, i;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (char ch = 'A'; ch <= 'A' + i; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void pattern15()
{
    int n, i;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (char ch = 'A'; ch <= 'A' + (n - i - 1); ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void pattern16()
{
    int n;
    cin >> n;
    char ch = 'A';
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j <= i; j++)
        {
            cout << ch;
        }
        ch++;
        cout << endl;
    }
}

void pattern17()
{
    int n, i, j, k;
    cin >> n;
    char c1;
    for (i = 0; i < n; i++)
    {
        // space
        for (k = 0; k < n - i - 1; k++)
        {
            cout << " ";
        }
        // print
        for (char ch = 'A'; ch <= 'A' + i; ch++)
        {
            cout << ch;
            c1 = ch;
            c1 = c1 - 1;
        }
        for (j = 0; j < i; j++)
        {
            cout << c1;
            c1 = c1 - 1;
        }
        cout << endl;
    }
}

void pattern18()
{

    int n, i, j;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        for (char ch = 'A' + (n - 1 - i); ch <= 'A' + (n - 1); ch++)
        {
            cout << ch;
        }
        cout << endl;
    }
}

void pattern19()
{
    int n, i, j, k;
    cin >> n;

    // Upper half
    for (i = 0; i < n; i++)
    {

        // Stars
        for (j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        // Spaces
        for (k = 0; k < 2 * i; k++)
        {
            cout << " ";
        }

        // Stars
        for (j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    // Lower half
    for (i = 0; i < n; i++)
    {

        // Stars
        for (j = 0; j <= i; j++)
        {
            cout << "*";
        }

        // Spaces
        for (k = 0; k < 2 * (n - i - 1); k++)
        {
            cout << " ";
        }

        // Stars
        for (j = 0; j <= i; j++)
        {
            cout << "*";
        }

        cout << endl;
    }
}

void pattern20()
{
    int n, i, j, k;
    cin >> n;

    for ( i = 0; i < n; i++)
    {
        /*-------UPPER----------*/
        //star
        for(j=0 ; j<=i ; j++){
            cout<<"*" ;
        }
        //space
         // Spaces
        for (k = 0; k < 2 * (n - i - 1); k++)
        {
            cout << " ";
        }
        //star
        for(j=0 ; j<=i ; j++){
            cout<<"*" ;
        }
        cout<<endl;
    }
        for(i = 1 ; i<n ; i++){
        /*-----------LOWER-----------------*/
        //star
        for(j=0 ; j < n -i; j++){
            cout<<"*" ;
        }
        //space
        for(k=0;k<2*i ;k++){
            cout<<" ";
        }
        //star
        for(j=0 ; j < n -i; j++){
            cout<<"*" ;


        }
        cout<<endl;
}
}

void pattern21(){
//square
/*    * * * *
      *     *
      *     *
      * * * *
*/
int n , i , j , k ;
cin>>n;

for(j=0 ; j<n ; j++){
cout<<"* " ;
}
cout<<endl;
for(i = 0 ; i<n-2 ; i++){
    cout<<"* " ;
    //space
    for(k=0;k<n-2;k++){
        cout<<"  ";
    }
    cout<<"* "<<endl; ;

}

for(j=0 ; j<n ; j++){
cout<<"* " ;
}



}

void pattern22(){

int n , i , j , k ;
cin>>n ;


}

int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        // pattern1();

        // pattern2();

        // pattern3();

        // pattern4();

        // pattern5();

        // pattern6();

        // pattern7();

        // pattern8();

        // pattern9();

        // pattern10();

        // pattern11();

        // pattern12();

        // pattern13();

        // pattern14();

        // pattern15();

        // pattern16();

        // pattern17();

        // pattern18();

        // pattern19();

        // pattern20();

        pattern21();






    }
    return 0;
}
