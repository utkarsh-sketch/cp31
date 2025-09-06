#include<iostream>
using namespace std;

int check(long long a, long long b){
    long long cnt = 0;
    if(a==b){
            return cnt;
    }
    while(a<b){
        cnt++;
        for(int i = 0; i<3; i++){
            if(a>b){
                return -1;
            }
            else if(a==b){
                return cnt;
            }
            else{
                a <<= 1;
            }
        }
        if(a==b){
            return cnt;
        }
        
    }
    return -1;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a<b){
            cout<<check(a,b)<<endl;
        }
        else{
            cout<<check(b,a)<<endl;
        }
    }
    return 0;
}