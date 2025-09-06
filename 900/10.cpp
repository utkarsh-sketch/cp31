#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t; 
    cin>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        vector<long long> v(n+1), prefix(n + 1, 0);
        long long sum =0;
        for(int i=1; i<=n; i++){
            cin>>v[i];
            sum += v[i];
            prefix[i] = prefix[i - 1] + v[i];
        }
        while(q--){
            long long l,r,k;
            cin>>l>>r>>k;
            long long rangeSum = prefix[r] - prefix[l - 1];
            long long newSum = sum - rangeSum + (r-l+1)*k;
            if(newSum%2==0) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
    }
    return 0;
}