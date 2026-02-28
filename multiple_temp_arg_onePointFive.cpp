//add two values

#include<bits/stdc++.h>
using namespace std;

template<class bruce,class lee>
auto addValues(bruce atherton,lee chan){
    return atherton+chan;
}

int main(){
    int i=10;
    float f=7.31;
    double d=-2.11;
    cout<<addValues(i,f)<<endl;
    cout<<addValues(i,d)<<endl;
    cout<<addValues(f,d)<<endl;
    return 0;
}