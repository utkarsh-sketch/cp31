#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        long long a,b,c;
        cin>>a>>b>>c;
        vector<long long> v(c);
        for(int i=0; i<c; i++){
            cin>>v[i];
        }
        long long sum = b;
        for(int i=0; i<c; i++){
            if(v[i]>=a) sum += a-1;
            else sum += v[i];
        }
        cout<<sum<<endl;
    }
    return 0;
}