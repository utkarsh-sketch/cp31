#include<iostream>
#include<vector>
#include <climits>
#include <algorithm>
using namespace std;

int main(){
    int t; 
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<vector<int> > v(n);
        for (int i = 0; i < n; i++) {
            int m;
            cin >> m;
            v[i].resize(m);
            for (int j = 0; j < m; j++) {
                cin >> v[i][j];
            }
        }
        int mini1 = INT_MAX; 
        int mini2 = INT_MAX; 
        long long sum = 0; 
        for(int i = 0; i<n; i++){
            sort(v[i].begin(), v[i].end());
            sum += v[i][1];
            mini1 = min(mini1,v[i][0]);
            mini2 = min(mini2,v[i][1]);
        }
        
        sum = sum-mini2+mini1;
        cout<<sum<<endl;
    }
    return 0;
}