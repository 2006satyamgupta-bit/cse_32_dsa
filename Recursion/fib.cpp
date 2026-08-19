// #include <iostream>
// using namespace std;

// int fib(int n){
//     if(n==1||n==2)
//         return n-1;

//         return fib(n-1) + fib(n-2);
// }


// int main() {
//     int n, i;
//     cin >> n;

//     for(int i = 1; i<=n; i++){
//         cout << fib(i) << " ";
//     }
// }


#include <iostream>
using namespace std;

int DAT[1000];

int fib(int n){
    if(n==1||n==2)
        return DAT[n]=n-1;
        else{
            if(DAT[n]==0){
                DAT[n] = fib(n-1) + fib(n-2);
            }
        }
    return DAT[n];
}


int main() {
    int n, i;
    cin >> n;

    for(int i = 1; i<=n; i++){
        cout << fib(i) << " ";
    }
}