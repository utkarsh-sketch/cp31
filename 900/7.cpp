#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        int cnt=1;
        int mcnt = 0;
        for(int i=1; i<n; i++){
            
            if(v[i]-v[i-1]<=k){
                cnt++;
                mcnt = max(mcnt,cnt);
            }
            else{
                cnt = 1;
            }
        }
        if(mcnt==0) cout<<n-1<<endl;
        else cout<<n-mcnt<<endl;
        
    }
    return 0;
}