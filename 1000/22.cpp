#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int mini = INT_MAX;
        for(int i = 0; i<30; i++){
            int steps = i;               // cost for increasing b by i
            int k = a;
            int bb = b + i; 
            if(bb == 1) continue;
            while(k!=0){
                k=k/bb;
                steps++;
            }
            mini = min(mini,steps);
        }
        cout<<mini<<endl;
    }
    return 0;
}