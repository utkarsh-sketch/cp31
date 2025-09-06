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
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int cnt1=0;
        for(int num:v){
            if(num%2==0) cnt1++;
        }
        if(n%2!=0){
            if(cnt1%2!=0) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else{
            if(cnt1%2!=0) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
    }
    return 0;
}