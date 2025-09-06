#include<iostream>
#include<vector>
#include <algorithm> 
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i =0 ; i<n; i++){
            cin>>v[i];
        }
        sort(v.begin(), v.end(), greater<int>());
        int cnt = 1;
        for(int i =1; i<n; i++){
            if(v[i]==v[0]){
                cnt++;
            }
        }
        if(cnt == n) cout<<"NO"<<endl;
        else{
            cout<<"YES"<<endl;
            if(cnt>1) swap(v[1],v[n-1]);
            for(int i = 0 ; i<n ; i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}