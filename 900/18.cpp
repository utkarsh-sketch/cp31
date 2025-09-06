#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        if((b-a)+b%c==0){
            cout<<"YES"<<endl;
        }
        else if((b-c)+b%a==0){
            cout<<"YES"<<endl;
        }
    }
    return 0;
}