
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;

        if(n % 2 == 0){
            cout << n/2 << " " << n/2 << endl;
        }
        else{
            long long maxi = 1;
            for(long long i = 2; i * i <= n; i++){
                if(n % i == 0){
                    
                    maxi = max(maxi, max(i, n/i));
                }
            }
            cout << n - maxi << " " << maxi << endl;
        }
    }
    return 0;
}