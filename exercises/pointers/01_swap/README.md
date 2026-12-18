# ポインタ 01: 2 つの値を入れ替える（swap）

## 問題

`main.c` の関数 `swap` を完成させてください。

```c
void swap(int *a, int *b);
```

呼び出し元の 2 つの `int` 変数の値を入れ替える関数です。

```c
int x = 3, y = 7;
swap(&x, &y);
/* ここで x == 7, y == 3 になっていること */
```

## 考えてみよう

1. なぜ `void swap(int a, int b)` ではうまくいかないのでしょう？
2. `a` と `*a` はそれぞれ何を表していますか？

## 確認方法

```bash
gcc -Wall -Wextra -std=c11 -g main.c -o main && ./main
```

すべて `OK` と表示されれば正解です。

## ヒント（詰まったら 1 つずつ開く）

<details><summary>ヒント 1</summary>

`a` には `x` の **アドレス** が入っています。`*a` と書くと、そのアドレスにある **中身（x そのもの）** を読み書きできます。

</details>

<details><summary>ヒント 2</summary>

コップ 2 つの水を入れ替えるには、空のコップがもう 1 つ必要ですね。

</details>
