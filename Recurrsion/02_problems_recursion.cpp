// Basic Recurssion problems ;
#include <bits/stdc++.h>
using namespace std;
// Priut name 5 times
// print linearly from 1 to N
// print from n to 1.
// print linearly from 1 to N(using backtrack)
// print from n to 1(using backtrack)
//
int cnt = 0;

void pname(string s)
{
    if (cnt == 5)
        return;
    else
    {
        cout << s << endl;
        cnt++;
        pname(s);
    }
}

void pint1_n(int n)
{
    cnt++;
    if (cnt == n + 1)
        return;
    else
    {
        cout << cnt << endl ; pint1_n(n);
    }
}

int pintn_1( int n){
    cout<<n<<endl;
    n -- ;
    if(n==0) return 0 ;
    else return pintn_1(n) ;

}

//using Backtrack
void pint1_nB(int  i ,int n){
    if(i<1) return ;
    pint1_nB(i-1,n) ;
    cout<<i ; 
}


int main()
{
    // string s ;
    // cin>>s ;
    // pname(s) ;
    int n;
    cin >> n;
    // pint1_n(n);
    pintn_1(n) ;
        return 0;
}
