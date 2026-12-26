#include<bits/stdc++.h>
using namespace std ;
int cnt = 0 ;
void pc(){
    if (cnt==4)
    {
        return ;
    }
    else{
    cout<<cnt<<endl ;
    cnt++ ;
         pc() ;
}
}


int main(){
    pc();

     return 0 ;
}
