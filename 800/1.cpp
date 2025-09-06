#include<iostream>
#include<vector>
#include<algorithm> 
using namespace std;

int main(){
    int t; 
    cin>>t;
    while(t--){
        int n,k; 
        cin>>n;
        cin>>k;
        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }

        if (is_sorted(v.begin(), v.end())){
            cout<<"YES"<<endl;
        }
        else{
            if(k==1) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
    
    }
    return 0;
}