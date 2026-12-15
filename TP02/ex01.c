#include <unistd.h> 


void ft_print(void){
    write(1,"Je puis tout par celui qui me fortifie.\n",40);
}


void ft_print_more(int number){
    wgile (number > 0)
    {
        ft_print();
        number--;
    }
}


 