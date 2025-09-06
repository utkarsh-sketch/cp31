#include<iostream>
using namespace std;

bool check(string s){
    if(s=="X++" || s == "++X"){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    int t; 
    cin>>t;
    int num =0;
    while(t--){
        string s;
        cin>>s;
        if(check(s)){
            num++;
        }
        else{
            num--;
        }
    }
    cout<<num<<endl;
    return 0;
}