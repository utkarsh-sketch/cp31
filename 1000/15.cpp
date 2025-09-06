#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        long long cnt = 0;
        for(int i = 0; i<k; i++){
            if(s[i]=='W')cnt++;
        }
        long long mini = cnt;
        for(int i = 0; i<n-k; i++){
            if(s[i]=='W') cnt--;
            if(s[i+k]=='W')cnt++;
            mini = min(mini,cnt);
        }
        cout<<mini<<endl;
    }
    return 0;
}