#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t; 
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }
        int maxC =0;
        int cnt1=0;
        for(int i=0; i<n; i++){
            if(v[i]==0){
                cnt1++;
                maxC = max(cnt1,maxC);
            }
            if(v[i]==1){
                cnt1=0;
            }
        }
        cout<<maxC<<endl;
    }
    return 0;
}