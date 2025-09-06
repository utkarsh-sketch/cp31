#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b,c;
        cin>>a>>b>>c;

        long long maxi = b * (a + (a - b + 1)) / 2;
        long long mini = b * (b + 1) / 2;
        
        if(c<=maxi && c>=mini) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}