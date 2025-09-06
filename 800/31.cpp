#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t; 
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        if(n-(a+b)>1 || n-(a+b)==-n){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}