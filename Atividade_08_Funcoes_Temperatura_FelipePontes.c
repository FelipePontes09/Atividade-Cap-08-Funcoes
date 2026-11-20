#include <stdio.h>

    float temperaturaF;
    float temperaturaC;
    
   
    

    int main(){
       
        printf("Qual a temperatura em ºF?");
        scanf("%f", &temperaturaF);
        
        temperaturaC = (temperaturaF - 32) * 5.0 /9.0;

        printf("A temperatura em ºC é:%.2f\n", temperaturaC);

        return 0;
        

        

    

    
}