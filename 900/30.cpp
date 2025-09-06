#include <iostream>
#include <string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int i =1;
        int cnt = 0;
        while(i<s.size()){
            if(s[i]!=s[i-1]){ 
                cnt++;
                i+=2;
            }
            else i+=1;
        }
        if (s.find("0011") != string::npos || s.find("1100") != string::npos) cnt++;
        if(cnt%2==0) cout<<"NET"<<endl;
        else cout<<"DA"<<endl;
    }
    return 0;
}