#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        vector<int> v1(n);
        vector<int> v2(n);
        for(int i = 0 ; i<n; i++){
            cin>>v1[i];
        }
        for(int i = 0; i<n; i++){
            cin>>v2[i];
        }
        int cnt = 0;
        int sum = 0;
        for(int i = 0; i<n; i++){
            if(v2[i]<p && cnt<n){
                cnt += v1[i];
                sum += v2[i]*v1[i];
            }
        }
    }
    return 0;
}