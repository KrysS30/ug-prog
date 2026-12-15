
int ft_cumulative(int number){
    int i = 0;
    int calcul = 0; 
    while (i<= number) {
        calcul = calcul + i;
        i = i + 1; 
    } 
    return calcul;
}
 
