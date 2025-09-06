#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(b>d) cout<<-1<<endl;
        else{
            int diff = d-b;
            a=a+diff;
            if(a<c){
                cout<<-1<<endl;
            }
            else{
                diff = diff + (a-c);
                cout<<diff<<endl;
            }
        }
    }
    return 0;
}   