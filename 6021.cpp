#include <bits/stdc++.h>
using namespace std;

int searchRotated(const vector<int>& A, int x) {
    int left = 0, right = (int)A.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (A[mid] == x) return mid; 
        if (A[left] <= A[mid]) {
            if (A[left] <= x && x < A[mid])
                right = mid - 1;  
            else
                left = mid + 1;  
        } else {
            if (A[mid] < x && x <= A[right])
                left = mid + 1;       
            else
                right = mid - 1;   
        }
    }
    return -1;
}

int main() {
	int te;cin>>te;
	while(te--) {
	int n;cin>>n;
    vector<int> A(n) ;
    int x;cin>>x;
    for(auto &x :A) cin>>x;
    int pos = searchRotated(A, x);
    if (pos != -1) cout << pos+1 << "\n";
    }
    return 0;
}
