#include<iostream>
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
        if(v[0]==1){
            v[0]++;
        }
        cout<<v[0]<<" ";
        for(int i=1; i<n; i++){
            if(v[i]==1){
                v[i]++;
            }
            if(v[i]%v[i-1]==0){
                v[i]++;
            }
            cout<<v[i]<<" ";
        }
        cout<<endl;
        
    }
    return 0;
}