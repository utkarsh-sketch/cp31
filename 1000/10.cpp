#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        char c;
        cin>>c;
        string s;
        cin>>s;
        if(c=='g')cout<<0<<endl;
        else{
            int maxi = 0;
            s+=s;
            for(int i=0; i<n; i++){
                if(s[i]==c){
                    int j = i;
                    if(j+1==2*n) break;
                    while(s[j]!='g') j++;
                    maxi = max(maxi,j-i);
                    i=j;
                }
            }
            cout<<maxi<<endl;
        }
    }
    
    return 0;
}