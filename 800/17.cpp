#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t; 
    cin>>t;
    while(t--){
        int n,k,x;
        cin>>n>>k>>x;
        vector<int> v;
        for(int i = k ; i>0; i--){
            if(i == x) continue;
            while(n>=i){
                v.push_back(i);
                n-=i;
            }
            if(n<=0) break;
        }
        if(n==0){
            cout<<"YES"<<endl;
            cout<<v.size()<<endl;
            for(int a:v){
                cout<<a<<" ";
            }
            cout<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}