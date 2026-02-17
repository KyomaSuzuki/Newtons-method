#include <stdio.h>
#include <math.h>
#define EPS 1e-7

// f(x)の定義
double f(double x){
    return (x - 1) * (x - 2) * (x - 2);
}

// f'(x)の定義
double df(double x){
    return 3 * x * x - 8 * x + 5;
}

// ニュートン法：反復回数をポインタで返す
double newton(double x0, int *count){
    double x1;
    int n = 0;
    while(1){
        x1 = x0 - f(x0) / df(x0);
        n++;
        if(fabs(x1 - x0) < EPS) break;
        x0 = x1;
    }
    *count = n;   // 反復回数を返す
    return x1;    // 解を返す
}

int main(void){
    double x0, root;
    int iter;

    printf("初期値x0を入力してください: ");
    scanf("%lf", &x0);

    root = newton(x0, &iter);

    printf("f(x)=0 の解は %.6f です。\n", root);
    printf("f(%.6f)=%.6f\n", root, f(root));
    printf("反復回数は %d 回です。\n", iter);

    return 0;
}
