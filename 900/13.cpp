#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }
        int cnt = 0;
        if(v[0]!=0){
            cnt++;
        }
        for(int i = 1; i<n; i++){
            if(v[i]!=0 && v[i-1]==0){
                cnt++;
            }
        }
        cout<< min(cnt, 2)<<endl;
    }
    return 0;
}