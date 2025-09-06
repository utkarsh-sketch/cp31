#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

int main(){
    int n;
    cin>>n;
    while(n--){
        int t;
        cin>>t;
        vector<int> v;
        int cnt = 0;
        while(t!=0){
            int digit = t%10;
            if(digit != 0){
                int num = digit * pow(10, cnt);
                v.push_back(num);
            }
            cnt++;
            t/=10;
        }
        cout<<v.size()<<endl;
        for(int i=0; i<v.size(); i++){
            cout<<v[i]<<" ";
        }
    }
    return 0;
}