#include <unistd.h> 

void ft_print(void){
    write(1,"oui",3);
}

int main(){
    ft_print();
    return 0;
}