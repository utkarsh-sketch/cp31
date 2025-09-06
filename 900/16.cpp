#include<iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        string t;
        cin>>t;
        unordered_map<char,int> map1;
        unordered_map<char,int> map2;
        string result ="";
        for(char ch:s){
            map1[ch]++;
        }
        for(char ch:t){
            map2[ch]++;
        }
        for(char ch:s){
            if(map1[ch]==map2[ch]){
                result +=ch;
                map1[ch]--;
                map2[ch]--;
            }
            else{
                map1[ch]--;
            }
        }
        if(result==t){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
