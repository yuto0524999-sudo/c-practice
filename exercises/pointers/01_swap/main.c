#include <stdio.h>

/* TODO: a が指す値と b が指す値を入れ替える */
void swap(int *a, int *b)
{
    (void)a; /* 実装したらこの 2 行は消してください */
    (void)b;
}

static void check(int x, int y, int want_x, int want_y)
{
    if (x == want_x && y == want_y) {
        printf("OK: x=%d, y=%d\n", x, y);
    } else {
        printf("NG: x=%d, y=%d (期待値: x=%d, y=%d)\n", x, y, want_x, want_y);
    }
}

int main(void)
{
    int x = 3, y = 7;
    swap(&x, &y);
    check(x, y, 7, 3);

    int p = -5, q = 100;
    swap(&p, &q);
    check(p, q, 100, -5);

    int same = 42;
    swap(&same, &same); /* 同じ変数を渡しても壊れないこと */
    check(same, same, 42, 42);

    return 0;
}
