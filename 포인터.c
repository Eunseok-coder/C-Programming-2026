#include <stdio.h>
void max_minNumber(int a, int b, int c, int d, int* max, int* min) {

    int temp;
    temp = a;
    if (b > temp) temp = b;
    if (c > temp) temp = c;
    if (d > temp) temp = d;
    *max = temp;

    temp = a;
    if (b < temp) temp = b;
    if (c < temp) temp = c;
    if (d < temp) temp = d;
    *min = temp;

}
int main() {
    int num1, num2, num3, num4;

    int max, min;
    scanf("%d %d %d %d", &num1, &num2, &num3, &num4);
    max_minNumber(num1, num2, num3, num4, &max, &min);
    printf("%d %d", max, min);
    return 0;
}