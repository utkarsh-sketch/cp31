#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        int cnt1 = 0, cnt0 = 0;
        for (int i = 0; i < n; i++) {
            cin >> v[i];
            if (v[i] == 0) cnt0++;
            if (v[i] == 1) cnt1++;
        }
        long long result = pow(2,cnt0) * cnt1; 
        cout << result << endl;
    }
    return 0;
}