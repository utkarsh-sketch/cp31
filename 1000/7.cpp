#include<iostream>
#include<vector>
#include <unordered_map>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n), b(n);
        unordered_map<int,int> map;
        for(int i = 0; i<n; i++){
            cin>>a[i];
            map[a[i]]++;
        }
        for(int i = 0; i<n; i++){
            cin>>b[i];
            map[b[i]]++;
        }
        int maxi = 0;
        for(auto &it:map){
            maxi = max(maxi,it.second);
        }
        cout<<maxi<<endl;
    }
    return 0;
}