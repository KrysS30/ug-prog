#include <stdio.h>
void ft_print_even_odd(int start, int end){
    for (int i = start; i <= end; i++) {
        if (i % 2 == 0) {
            printf("Even : %d\n", i);
        } else {
            printf("Odd : %d\n", i);
        }
    }
}
int main(void){
    int start = 5;
    int end = 5;
    ft_print_even_odd(start, end);
    return 0;
}