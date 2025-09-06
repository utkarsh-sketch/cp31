#include<iostream>
#include<vector>
#include<climits>
#include<cmath> 
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
    int mDiff = INT_MAX;
    for(int num : v){
        int diff = abs(num-0);
        mDiff = min(mDiff,diff);
    }
    cout<<mDiff<<endl;
    return 0;
}