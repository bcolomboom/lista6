#include <stdio.h>

#define PI 3.14f

void calc_sphere (float r, float *area, float *volume) {
    *area = 4.0f * PI * r * r;
    *volume = (4.0f/3.0f) * PI * r * r * r;
}
void Exercise01() {
    float r, area, volume;

    printf("Enter the sphere`s radius : ");
    scanf("%f", &r);

    calc_sphere(r, &area, &volume);

    printf("Area: %.2f\n", area);
    printf("Volume: %.2f\n", volume);
}

void average(float g1, float w1, float g2, float w2, float *average) {
    float sumWeights = w1 + w2;

    if (sumWeights > 0) {
        *average = (g1*w1 + g2*w2)/(w1+w2);
    } else {
        printf("the sum of the weights cant be zero");
    }

}

void Exercise02() {
    float g1, w1, g2, w2, result;

    printf("grade 1: "); scanf("%f", &g1);
    printf("weight 1: "); scanf("%f", &w1);
    printf("grade 2: "); scanf("%f", &g2);
    printf("weight 2: "); scanf("%f", &w2);

    average(g1, w1, g2, w2, &result);
    printf("ponderated media: %.2f\n", result);
}

void sumProd(int a, int b, int *sum, int *product) {
    *sum = a + b;
    *product = a * b;
}

void Exercise03() {
    int a, b, sum, product;
    printf("enter a value for A: ");
    scanf("%d", &a);
    printf("enter a value for B: ");
    scanf("%d", &b);

    sumProd(a,b,&sum, &product);
    printf("the sum of A and B is: %d\n", sum);
    printf("the product of A and B is: %d\n", product);
}

void average02(float a, float b, float c, float *media) {
    *media = (a + b + c) / 3.0f;
}

void Exercise04() {
    float a, b, c, result;

    printf("enter a value for A: ");
    scanf("%f", &a);
    printf("enter a value for B: ");
    scanf("%f", &b);
    printf("enter a value for C: ");
    scanf("%f", &c);

    average02(a, b, c, &result);

    printf("the average is: %.2f\n", result);
}

int main(void) {
    printf("Hello, World!\n");

    Exercise04();
    return 0;
}