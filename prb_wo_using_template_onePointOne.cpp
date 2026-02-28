#include<bits/stdc++.h>
using namespace std;

void absChecker(int n){
    cout<<((n<0)?"Not absolute":"Absolute")<<endl;
}

void absChecker(double n){
    cout<<((n<0)?"Not absolute":"Absolute")<<endl;
}

void absChecker(float n){
    cout<<((n<0)?"Not absolute":"Absolute")<<endl;
}

int main(){
    absChecker(-2);
    absChecker(1.3);
    absChecker(0.0);
    return 0;
}

//The issue: All three functions have the exact same logic ((n < 0) ? "Not Absolute" : "Absolute"), but we wrote it three times! If you need to fix a bug, you fix it in three places. If you add a new type like double, you write yet another version. This is tedious and error-prone.

//Solution: Templates!