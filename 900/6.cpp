#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n; 
        cin>>n;
        long long cnt = 1;
        while(cnt<=n){
            if(n%cnt!=0){
                break;
            }
            cnt++; 
        }
        cout<<cnt-1<<endl;
    }
    return 0;
}