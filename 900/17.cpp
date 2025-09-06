#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }
        long long maxi = 0; 
        unordered_map<long long,long long> map;
        for(int i =0; i<n; i++){
            map[v[i]]++;
            maxi = max(maxi,map[v[i]]);
        }
        if(maxi<2){
            if(n==1) cout<<0<<endl;
            else if(n%2==0) cout<<((n-2)/2)*3 + 2<<endl;
            else cout<<((n-2)/2)*3 + 4<<endl;
        }
        else{
            long long num = n-maxi;
            if(num%2==0) cout<<(num/2)*3<<endl;
            else cout<<(num/2)*3 + 2<<endl;
        }
    }
    return 0;
}