#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>> v[i];
        }
        int maxVal = *max_element(v.begin(), v.end());
        v.erase(remove(v.begin(), v.end(), maxVal), v.end());
        int size = v.size();
        int size2 = n-v.size();
        if(size == 0) {
            cout<<-1<<endl;
            continue;
        }
        else{
            vector<int> a(size2,maxVal);
            cout<<size<<" "<<size2<<endl;
            for(int num : v){
                cout<<num<<" ";
            }
            cout<<endl;
            for(int num : a){
                cout<<num<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}