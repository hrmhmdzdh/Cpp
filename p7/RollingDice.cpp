#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    const short MinValue = 1;
    const short MaxValue = 6;
    srand(time(0));
    short first = (rand() % (MaxValue - MinValue + 1) + MinValue);
    short second = (rand() % (MaxValue - MinValue + 1) + MinValue);
    cout << first << " " << second;
    return 0;
}