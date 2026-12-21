#include <iostream>
using namespace std;
int main()
{
    int file_size = 0, counter = 0, a = 1, b = 2, temp = a;
    double sales = 9.99, x = 10, y = 5, z = (x + 10) / (3 * y);
    const double pi = 3.14;    
    a = b;
    b = temp;
    cout << "Hello world!" << endl
         << "file size = " << file_size << endl
         << "a = " << a << endl
         << "z = " << z << endl
         << "x = " << x << endl;
    return 0;
}