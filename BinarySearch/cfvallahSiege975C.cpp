#include <bits/stdc++.h>
using namespace std;

int main() {
	
    long long n, q;
    cin >> n>>q;
    vector<long long>a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    vector<long long>pref(n);
    pref[0] = a[0];
    for(int i = 1; i < n; i++) {
        pref[i] = pref[i-1] + a[i];
    }
    
    long long total = pref[n-1];
    long long arrows = 0;
    
    while(q--) {
        long long k;
        cin >> k;
        arrows += k;
        if(arrows >= total) {
            cout << n << endl;
            arrows = 0;
        }
        else{
            long long dead = upper_bound(pref.begin(), pref.end(), arrows) - pref.begin();
            cout << n - dead << endl;
        }
        
    }
        
    }
       
  

