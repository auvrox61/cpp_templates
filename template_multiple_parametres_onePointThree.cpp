//n.b: multiple params havent been used here. we can push size as a parametre to make it multiple param-wala function.

#include<bits/stdc++.h>
using namespace std;

template<class khandaker>
khandaker findMin(const vector<khandaker>& musabbir){
    khandaker min=musabbir[0];
    for(int i=1;i<musabbir.size();i++){
        if(musabbir[i]<min){
            min=musabbir[i];
        }
    }
    return min;
}


int main(){
    vector<int>nums={1,2,3,4,5,0};
    vector<char>chars={'x','y','a','z'};
    vector<double>dNums={0.3,0.2,0.5,0.1};
    cout<<findMin(nums)<<endl;
    cout<<findMin(dNums)<<endl;
    cout<<findMin(chars)<<endl;
    return 0;
}