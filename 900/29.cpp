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
        bool check = false;
        bool check1 = true;
        for(int i = 1; i<n; i++){
            if(v[i]>v[i-1]) check = true;
            if(v[i]<v[i-1] && check){
                cout<<"YES"<<endl;
                cout<<i-1<<" "<<i<<" "<<i+1<<endl;
                check1 = false;
                break;
            }
        }
        if(check1) cout<<"NO"<<endl;
    }
    return 0;
}