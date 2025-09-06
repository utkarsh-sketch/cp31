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
        int check = 0;
        int cnt = 0;
        for(int i = 0; i<n; i++){
            
            if(s[i]=='('){
                check++;
            }
            else{
                if(check<=0){
                    check=0;
                    cnt++;
                }
                else{
                    check--;
                }
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}