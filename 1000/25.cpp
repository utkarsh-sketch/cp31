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
        unordered_map<long long,long long> map;
        bool check = false;
        for(long long i = 0; i<n; i++){
            cin>>v[i];
            map[v[i]]++;
            if(map[v[i]]>1) {
                check=true;
            }
        }
        if(check) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        
    }
    return 0;
}