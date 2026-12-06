#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter a and b: ";
    cin >> a >> b;

    int max_val;
    if (a > b)
    {
        max_val = a;
    }
    else
    {
        max_val = b;
    }

    cout << "Max = " << max_val << endl;
    return 0;
}
