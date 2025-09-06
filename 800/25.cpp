#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;

        int i = 0, j = n - 1;
        while(i < j){
            if(s[i]==s[j]){
                cout<<j-i+1<<endl;
                break;
            }
            i++;
            j--;
        }

        if(i > j) {
            cout << 0 << endl;
        } 
        if(i==j){
            cout<< 1 << endl;
        }
    }
    return 0;
}