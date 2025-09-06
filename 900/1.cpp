#include<iostream>
#include <cstdlib> 
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        long long x,y,a,b,c,d;
        cin>>x>>y>>a>>b>>c>>d;
        vector<pair<int,int> > nums; 
        if((a==c &&  llabs(b-d)==2*y) || (b==d && llabs(a-c)==2*x)){
            cout<<2<<endl;
        }
        else if(llabs(a-c)==x+y && llabs(b-d)==x+y){
            if(x==y) cout<<1<<endl;
            else cout<<2<<endl;
        }
        else{
            cout<<0<<endl;
        }
    }
    return 0;
}