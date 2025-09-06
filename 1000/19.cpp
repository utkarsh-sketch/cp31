#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n; 
        cin>>n;
        vector<pair<long long,long long> > v(n);
        for(long long i = 0; i<n; i++){
            cin>>v[i].first;
            v[i].second=i+1;
        }
        sort(v.begin(), v.end());      // ascending
        reverse(v.begin(), v.end());   
        long long i = 0; 
        long long k = 1;
        vector<long long> ans(n+1,0);
        long long sum = 0;
        while(i<n){
            sum+=2*k*v[i].first;
            ans[v[i++].second]=k;
            if(i<n){
                sum+=2*k*v[i].first;
                ans[v[i++].second]=-k;
            }
            
            k++;
        }
        cout<<sum<<endl;
        for(long long i=0; i<=n; i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}