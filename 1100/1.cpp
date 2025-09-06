#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        unordered_map<char,int> mp;
        int cnt = 0;
        vector<int> v(n);
        for(int i =0; i<n; i++){
            mp[s[i]]++;
            if(mp[s[i]]==1){
                cnt++;
            }
            v[i]=cnt;
        }
        int sum = 0;
        for(int i = 0; i<n; i++){
            sum+=v[i];
        }
        cout<<sum<<endl;

    }
    return 0;
}