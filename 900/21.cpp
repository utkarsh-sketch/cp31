#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int cnt = 0;
        vector<pair<int,int> > v;
        while(n!=0){
            cnt++;
            int num = n%10;
            n/=10;
            v.push_back({num,cnt});
        }
    }
    return 0;
}