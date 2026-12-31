#include <stdio.h>

int main() {
    char cumle[80], s[80];
    int yas;
    double ort;

    printf("Cumle yaz: ");
    if (fgets(cumle, 80, stdin) != NULL) {
        puts(cumle);
        putchar(cumle[0]);                 // ilk harf
        putchar('\n');
    }

    sprintf(s, "%d %.2f", 20, 87.375);     // sayılar yazı oldu
    sscanf(s, "%d%lf", &yas, &ort);        // yazı tekrar sayı oldu
    printf("%d %.2f\n", yas, ort);
    return 0;
}