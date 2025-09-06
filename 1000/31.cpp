#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    pair<char,int> maxi;
    maxi = make_pair(s[0],0);
    bool check = true;

    for(int i = 1; i<n; i++){
        if(maxi.first <= s[i]){
            maxi.first = s[i];
            maxi.second = i;
        }
        else {
            check = false;
            cout<<"YES"<<endl;
            cout<<maxi.second + 1<<" "<<i+1<<endl;
            break;
        }
    }
    if(check) cout<<"NO"<<endl;

    return 0;
}