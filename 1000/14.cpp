#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        unordered_map<int,int> map;
        bool check = true;
        for(int i = 0;i<n;i++){
            cin>>v[i];
            map[v[i]]++;
        }
        for(auto it:map){
            if(it.second==1){
                check = false;
                break;
            }
        }

        if(check){
            int i = 0;
            int j = 1;
            int k = 0;
            vector<int> ans(n);
            while(i<n-1){
                if(j==n-1 || v[j]!=v[j+1]){
                    ans[k++]=j+1;
                    
                }else{
                    j++;
                }
            }
            for(int i = 0; i<n; i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }    
        else{
            cout<<-1<<endl;
        }
    }
    return 0;
}