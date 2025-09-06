#include<iostream>
#include <unordered_map>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }
        unordered_map<int,int> map;
        for(int val : v){ 
            map[val]++;
        }
        if(map.size()==1) cout<<"YES"<<endl;
        else if(map.size()==2){
            bool check = false;
            for(auto& it:map){
                if(it.second==n/2) check = true;
            }
            if(check) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}