#include<iostream>
#include<vector>
using namespace std;

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long n,x;
        cin>>n>>x;
        vector<long long> v(n);
        long long sum =0;
        long long sumx = 0;
        for(long long i =0 ; i<n; i++){
            cin>>v[i];
            if(v[i]%x!=0) sum += v[i]/x+1;
            else sum += v[i]/x;
            sumx += v[i];
        }
        if(sumx%x!=0) sumx = sumx/x+1;
        else sumx = sumx/x;
        cout<<sumx<<" "<<sum<<endl;

    }
    return 0;
}