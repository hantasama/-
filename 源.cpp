#include<iostream>
#include<vector>
using namespace std;

typedef vector<int>vec;
vec A, B, C;

void add(vec& A, vec& B, vec& C) {
	int t = 0;
	for (int i = 0; i < max(A.size(), B.size()); i++) {
		if (i < A.size()) t += A[i];
		if (i < B.size()) t += B[i];
		C.push_back(t % 10);
		t /= 10;
	}
	if (t) C.push_back(t);
}

int main() {
	string a, b;
	cin >> a >> b;
	for (int i = a.size() - 1; ~i; i--) A.push_back(a[i] - '0');
	for (int i = b.size() - 1; ~i; i--) B.push_back(b[i] - '0');
	add(A, B, C);
	for (int i = C.size() - 1; ~i; i--)  cout << C[i];
	return 0;
}
