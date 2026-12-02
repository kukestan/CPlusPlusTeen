#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    int x, n = 1, min, max, s;
    scanf("%d", &s);
    min = s;
    max = s;
    while(scanf("%d", &x) == 1)
    {
        min = x < min ? x : min;
        max = x > max ? x : max;
        s += x;
        ++n;
    }
    printf("%d, %d, %0.3f\n", min, max, s * 1.0 / n);
    return 0;
}
