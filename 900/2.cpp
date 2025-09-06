#include <iostream>     
#include <unordered_map> 
#include <string> 
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        unordered_map<char,int> map;
        for(int i =0; i<s.size(); i++){
            map[s[i]]++;
        }
        int cnt=0;
        int check = true;
        for(auto it:map){
            if(it.second%2!=0) cnt++;
            if(cnt>k+1) {
                check = false;
                break;
            }
        }
        if(check) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

    }
    return 0;
}