#include<iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,x;
        cin>>n>>x;

        vector<int> a(n);

        for(int i=0; i<n; i++){
            cin>>a[i];
        }

        a.push_back(x);

        int mFuel = a[0]; 
        for(int i=1; i<=n; i++){
            int fuel = a[i]-a[i-1];
            if(i==n) fuel*=2;
            mFuel = max(mFuel,fuel);
        }


        cout << mFuel << endl;
    }

    return 0;
}