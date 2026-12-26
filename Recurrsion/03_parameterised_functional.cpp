//sum of first n numbers ;

#include<bits/stdc++.h>

using namespace std ;

//Using parameterised way
void sump(int i , int sum){
    if(i<1){
        cout<<sum ;
        return ;
    }
    sump(i-1,sum+i) ;
}

//functional ;
int sumf(int n){
    if(n<1) return 0 ;
    else
    return n + sumf(n-1);
}

int main(){
    // sump(5,0) ;

    auto  a = sumf(5);
     cout<<a ;

     return 0 ;
}
