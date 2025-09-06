#include <iostream>
#include <set>
#include <string>
#include<math.h>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s; 
        cin>>s;
        int maxi = 0;

        for(int i = 1 ;i<n; i++){
            set<char> st1(s.begin(),s.begin()+i);
            set<char> st2(s.begin()+i, s.end());
            maxi = max(maxi,st1.size()+st2.size());
        }
        cout<<maxi<<endl;

    }
    return 0;
}