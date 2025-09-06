#include<iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<vector<int> > v(n, vector<int>(m));

        int sum = 0;
        int mini = INT_MAX;
        int cnt = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                cin>>v[i][j];
                if(v[i][j]<0) {
                    cnt++;
                    v[i][j] = -v[i][j];
                }
                sum += v[i][j];
                mini = min(mini,v[i][j]);
                
            }
        }
        if(cnt%2==0) cout<<sum<<endl;
        else cout<<sum-2*mini<<endl;
    }
    return 0;
}