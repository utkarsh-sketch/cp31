#include<iostream>
#include<vector>
#include<numeric>
#include <algorithm>
using namespace std;

int main(){
    int t; 
    cin>>t; 
    while(t--){
        long long n;
        cin>>n;
        vector<long long> v(n);
        for(int i =0; i<n; i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());

        bool isfind = true;
        for(int i=0; i<n && isfind; i++){
            for(int j=i+1; j<n; j++){
                long long hcf = gcd(v[i],v[j]);
                if(hcf<=2){
                    cout<<"YES"<<endl;
                    isfind = false;
                    break;
                }            
            }

        }
        if(isfind){
            cout<<"NO"<<endl;
        }
        
    }
    return 0;
}