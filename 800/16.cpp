#include<iostream>
#include<vector>
#include <algorithm>
#include <climits> 
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        vector<int> v(n);

        for(int i=0;i<n; i++){

            cin>>v[i];
        }
        if (is_sorted(v.begin(), v.end())) {

            int mDiff = INT_MAX;

            for(int i=1; i<n; i++){
                int diff = v[i]-v[i-1];
                mDiff = min(mDiff,diff);
            }
        
            int cnt = mDiff / 2 + 1 ;
            cout<<cnt<<endl;
        }
        else cout<<0<<endl;
    }

        // if (is_sorted(v.begin(), v.end())) {
        //     int mDiff = INT_MAX;
        //     int index = -1;
        //     for(int i=1; i<n; i++){
        //         int diff = v[i]-v[i-1];
            
        //         if(diff<mDiff){
        //             mDiff = diff;
        //             index = i;
        //         }
        //     }
        //     int cnt = (v[index] - v[index - 1]) / 2 + 1 ;
        //     cout<<cnt<<endl;
        // }

        
        

    
    return 0;
}