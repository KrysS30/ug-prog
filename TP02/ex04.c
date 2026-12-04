#include <stdio.h>
void ft_print_number_len(int number){
    int len = 0;
    int temp = number;

    if (number == 0)
        len = 1;
    else {
        while (temp != 0) {
            temp /= 10;
            len++;
        }
    }

    printf("%d", len);
}
int main(void){
    int number = 12345;
    ft_print_number_len(number);
    return 0;
}