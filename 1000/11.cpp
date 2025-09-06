#include<iostream>
#include<vector>
#include <algorithm> 
using namespace std;

int main(){
    int n,d;
    cin>>n>>d;
    vector<int> v(n);
    for(int i = 0; i<n; i++){
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    int i = n-1;
    int cnt = n;
    int win = 0;
    while(cnt>0 && v[i]!=0){
        int l = (d+1)/v[i];
        int m = (d+1)%v[i];
        if(m!=0) l++;
        cnt-=l;
        if(cnt>=0) win++;
        i--;
    }
    cout<<win<<endl;
    return 0;
}