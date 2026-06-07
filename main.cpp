#include <iostream>
using namespace std;

int fibonacciIterative(int x)
{
    int a = 0;
    int b = 1;
    int next = 0;
    cout << a << ", " << b << ", ";
    for(int i = 2; i < x; i++){
        next = a + b;
        cout << next << ", ";
        a = b;
        b = next;
    }
    return next;

}

int main()
{
    int n;
    cin >> n;
    int result = fibonacciIterative(n);

    return 0;
}
