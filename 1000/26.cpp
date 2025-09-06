#include<iostream>
using namespace std;

int main(){
    long long t; 
    cin>>t;
    while(t--){
        long long x,y,k;
        cin>>x>>y>>k;
        long long numS = (y+1)*k;
        long long m = (numS-1)/(x-1);
        if((numS-1)%(x-1)==0){
            cout<<m+k<<endl;
        }
        else{
            cout<<m+k+1<<endl;
        }
    }
    return 0;
}