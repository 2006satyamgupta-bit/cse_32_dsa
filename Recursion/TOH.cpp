#include <bits/stdc++.h>
using namespace std;

void TOH(int n, char A, char B, char C) {
    if(n==1) {
        cout << "Move disk from " << A << " to " << C << endl;
        return;
        }
        TOH(n-1, A, B, C);
        cout << "Move disk "<< n << "from "<< A << " to " << C << endl;
        TOH(n-1, B, A, C);
}

int main() {
	int n;
	cout << "Enter the number of disks: ";
	cin >> n;
	
	TOH(n, 'A', 'B', 'C');

}
