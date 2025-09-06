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
        int cnt = 0;
        for(int i = 1; i<n; i++){
            if((v[i]%2==0 && v[i-1]%2==0) || (v[i]%2!=0 && v[i-1]%2!=0)){
                cnt++;
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}