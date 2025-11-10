#include <stdio.h>

// Hàm tìm Ước chung lớn nhất (UCLN)
int timUCLN(int a, int b) {
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a; // hoặc return b; đều được
}

int main() {
    int x = 24, y = 36; // có thể thay bằng số bất kỳ

    printf("Hai so: %d va %d\n", x, y);
    printf("Uoc chung lon nhat la: %d\n", timUCLN(x, y));

    return 0;
}