#include <vector>
#include <cstdio>

using namespace std;

void solve() {
    int n;
    scanf("%d", &n);
    vector<int> s(n);
    for (int i = 0; i < n; ++i) {
        scanf("%d", &s[i]);
    }

    int max1 = -1, max2 = -1;
    int count_max1 = 0;

    // Find the first and second maximum values
    for (int num : s) {
        if (num > max1) {
            max2 = max1;
            max1 = num;
            count_max1 = 1;
        } else if (num == max1) {
            count_max1++;
        } else if (num > max2) {
            max2 = num;
        }
    }

    vector<int> result(n);
    for (int i = 0; i < n; ++i) {
        if (s[i] == max1) {
            if (count_max1 > 1) {
                result[i] = s[i] - max1;
            } else {
                result[i] = s[i] - max2;
            }
        } else {
            result[i] = s[i] - max1;
        }
    }

    for (int i = 0; i < n; ++i) {
        printf("%d ", result[i]);
    }
    printf("\n");
}

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        solve();
    }

    return 0;
}