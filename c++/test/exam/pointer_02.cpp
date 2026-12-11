#include <bits/stdc++.h>

using namespace std;


// int main () {
//     string a = "kokomong";
//     string *b = &a;
//     cout << b << '\n';
//     cout << *b << '\n';
//     return 0;
// }

int a[3] = {1, 2, 3};
int main () {
    int *c = a;
    cout << c << "\n";
    cout << &a[0] << "\n";
    cout << c + 1 << "\n";
    cout << &a[1] << "\n";
    return 0;
}

/*
 역참조
*/