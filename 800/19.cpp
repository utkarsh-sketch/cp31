#include<iostream>
#include<vector>
#include <unordered_map>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        unordered_map<int,int> map;
        for(int num: v){
            map[num]++;
        }
        if(map[-1]<=map[1]){
            if(map[-1]%2!=0 ) cout<<1<<endl;
            else cout<<0<<endl;
            
        }
        else{
            int  k = ((map[-1]-map[1])/2);
            if((map[-1]-map[1])%2==0) k=k;
            else k=k+1;
            map[-1]-=k;
            map[1]+=k;
            if(map[-1]%2!=0 ) cout<<k+1<<endl;
            else cout<<k<<endl;
        }


    }
    return 0;
}