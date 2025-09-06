#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<long long> v(n*k);
        for(int i =0 ; i<n*k; i++){
            cin>>v[i];
        }

        long long i = n*k - 1 -(n/2);
        long long sum = 0;
        int cnt = k;

        while(cnt--){
            sum+=v[i];
            // i -= (n == 2) ? 2 : (n - 1);
            i -= (n/2 + 1);   
        }
        cout<<sum<<endl;
    }
    return 0;
}