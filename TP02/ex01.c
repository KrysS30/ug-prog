#include <unistd.h> 


void ft_print(void){
    write(1,"oui",3);
}


void ft_print_more(int number){
    int i = 0; 
    while (i< number) {
        ft_print();
        i++;
    }
}


 