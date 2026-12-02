#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    double n = 1, m = 0.00001;
    while(m <= 8844)
    {
        ++n;
        m = m * 2;
        printf("%0.5f\n", m);
    }
    cout << n << endl;
    return 0;
}
