#include<iostream>
#include<cmath>
#include<algorithm> // for max
using namespace std;

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;

        if(a == b){
            cout << 0 <<" "<<0<< endl;  // difference is 0
            continue;
        }

        long long  num = abs(a-b);
        long long n = a % num;
        long long maxi = min(n, num - n);  // ✅ minimal moves to make divisible
        cout << num << " " << maxi << endl;
    }
    return 0;
}
