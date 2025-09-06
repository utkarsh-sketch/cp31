#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int cnt0 = 0;
        int cnt1 = 0;
        for(int i = 0; i<s.size(); i++){
            if(s[i]=='0') cnt0++;
            else cnt1++;
        }
        if(cnt0==cnt1) cout<<0<<endl;
        else if(cnt0>cnt1) {
            int cnt = 0;
            for(int i = 0; i<s.size(); i++){
                if(s[i]=='0') cnt++;
                if(cnt>cnt1){
                    cout<<s.size()-i<<endl;
                    break;
                }
            }
        }
        else{
            int cnt = 0;
            for(int i = 0; i<s.size(); i++){
                if(s[i]=='1') cnt++;
                if(cnt>cnt0){
                    cout<<s.size()-i<<endl;
                    break;
                }
            }
        }
    }
    return 0;
}