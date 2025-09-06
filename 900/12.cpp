#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>
using namespace std;

int main(){
    int t; 
    cin>>t;
    while(t--){
        long long n; 
        cin>>n;
        long long maxi = 0;
        long long mini = 1000;
        vector<long long> v(n);
        for(long long i=0 ; i<n; i++){
            cin>>v[i];
            maxi = max(maxi,v[i]);
            mini = min(mini,v[i]);
        }
        if(v[0] == mini || v[n-1]== maxi) cout<<maxi-mini<<endl;
        else{
            long long maximum = -2000;
            for(long long i =0; i<n; i++){
                long long diff = v[i]-v[(i+1)%n];
                maximum = max(maximum,diff);
            } 
            cout<<maximum<<endl;  
        }
        
        
    }
    return 0;
}