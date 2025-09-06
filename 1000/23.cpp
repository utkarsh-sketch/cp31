#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;

        
        int mini = INT_MAX;
        int i = 0; 
        while(i<4){
            int cnt = 0;
            if(b==1) {
                b++;
                cnt++;
            }
            
            while(a!=0){
                a/=b;
                cnt++;
            }
            mini = min(mini,cnt);
            i++;
            b++;
        }
            
        
    }
    return 0;
}