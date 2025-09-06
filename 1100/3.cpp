#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<pair<long long,long long> > v(n);
        
        for(long long i = 0; i<n; i++){
            cin>>v[i].first; 
            v[i].second=i;
        }
        sort(v.begin(),v.end());
        vector<long long> nSum(n);
        nSum[0]=v[0].first; 
        for(long long i = 1; i<n; i++){
            nSum[i]=nSum[i-1] + v[i].first;
        }
        long long i = 0, j=0;
        vector<long long>s(n);
        while(j<n){
            if(j==n-1 || nSum[j]< v[j+1].first){
                while(i<=j){
                    s[v[i++].second]=j;
                }
            }
            j++;
        }
        for(long long i = 0; i<n;i++){
            cout<<s[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}