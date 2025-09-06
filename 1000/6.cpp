#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k,q;
        cin>>n>>k>>q;
        vector<long long> v(n);
        for(long long i=0; i<n; i++){
            cin>>v[i];
        }
        long long cnt = 0; 
        long long sum = 0;
        for(long long i=0; i<n; i++){
            if(v[i]<=q) cnt++;
            else{
                if(cnt>=k){
                    long long n = cnt-k+1;
                    sum+=(n*(n+1))/2; 
                    cnt = 0;
                }
                else{
                    cnt = 0;
                }
            }
            if(i==n-1 && cnt>=k){
                long long n = cnt-k+1;
                sum+=(n*(n+1))/2;
            }
            // if(v[i]>q && cnt>=k){
            //     int n = cnt-k+1;
            //     sum+=(n*(n+1))/2;
            // }
            // else if(v[i]>q && cnt<k) cnt=0;

        }
        cout<<sum<<endl;
    }
    return 0;
}