
#include<iostream>
using namespace std;

int solve(string a, string b){
    string smaller,bigger;
    if(a.size()<=b.size()){
        smaller = b;
        bigger = a;
    }
    else{
        smaller = a; 
        bigger = b;
    }
    for(int l = smaller.size(); l>0; l--){
        for(int i = 0; i+l<=(int)smaller.size(); i++){
            string sub = smaller.substr(i,l);
            if(bigger.find(sub) != string::npos){
                return (int)(a.length()-l)+(b.length()-l);
            }
        }
    }
    return a.length()+b.length();
}

int main(){
    int t;
    cin>>t;
    while(t--){
        string a,b;
        cin>>a>>b;
        cout<<solve(a,b)<<endl;
    }
    return 0;
}