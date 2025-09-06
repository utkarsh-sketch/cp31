#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int> v(n);
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }
        int maxi = v[0];
        int mini = v[0];
        int cnt = 0;

        for(int i = 1; i<n; i++){
            maxi = max(maxi,v[i]);
            mini = min(mini,v[i]);

            if(maxi-mini>2*x){
                cnt++;
                maxi=mini=v[i];
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}