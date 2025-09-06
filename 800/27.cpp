#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }
        unordered_map<int,int> map;
        for(int num : v){
            map[num]++;
        }
        int m = map[2];
        if(m%2==0){
            int cnt =0;
            for(int i =0; i<n; i++){
                if(v[i]==2){
                    cnt++;
                }
                if(cnt==m/2){
                    cout<<i+1<<endl;
                    break;
                }
            }
        }
        else{
            cout<<-1<<endl;
        }
    }
    return 0;
}