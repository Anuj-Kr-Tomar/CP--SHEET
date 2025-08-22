#include <bits/stdc++.h>
using namespace std;
using namespace std;

int main() {
	
    int n;
    cin >> n;
    vector<int>vec(n);
    for(int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    sort(vec.begin(), vec.end());
    int q;
    cin >> q;
    while(q--) {
        int n;
        cin >> n;
        int sum = 0;
        int idx = upper_bound(vec.begin(), vec.end(), n) - vec.begin();
        if(idx != 0){
            for(int i = 0; i < idx; i++){
                sum += vec[i];
            }
        }
        cout << idx<< " "<<sum << endl;
    }

}
