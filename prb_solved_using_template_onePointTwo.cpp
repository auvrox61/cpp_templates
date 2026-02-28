#include<bits/stdc++.h>
using namespace std;

template<class khandaker>
khandaker absChecker(khandaker n){
    return ((n<0)?-n:n);
}

int main(){
    int i=2;
    double j=0.0;
    float f=0.1;
    cout<<absChecker(i)<<endl;
    cout<<absChecker(j)<<endl;
    cout<<absChecker(f)<<endl;
    return 0;
}