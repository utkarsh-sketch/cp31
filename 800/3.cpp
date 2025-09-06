#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count = 0;
        int a=0;
        for(int i=0; i<n; i++){

            if(s[i]=='.') {
                a++;
                count++;
            }
            if(s[i]=='#'){
                a=0;
            }
            if(a==3) {
                count = 2;
                break;
            }
        }

    cout << count << endl;


    }
    return 0;
}