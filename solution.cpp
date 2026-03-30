#include <cstdio>
using namespace std;

#define MAX_LEN (2 << 20)

// global variables
bool nodes[MAX_LEN];

int main()
{
    int d, n;
    int cur;

    // read input
    scanf("%d%d", &d, &n);

    // simulate balls in the last incomplete period
    n %= 2 << d;
    cur = (2 << (d - 1)) - 1;
    for (int i = 0; i < n; ++i) {
        cur = 1;
        for (int j = 0; j < d; ++j) {
            nodes[cur] = !nodes[cur];
            cur *= 2;
            if ((i >> j) % 2 == 1)
                ++cur;
        }
    }

    // print output
    printf("%d\n", cur / 2);
    for (int i = (2 << (d - 2)); i < 2 << (d - 1); ++i)
        printf("%d ", (int)nodes[i]);
    printf("\n");

    return 0;
}
