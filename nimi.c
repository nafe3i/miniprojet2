#include <stdio.h>
#include <string.h>
int main (){
    char mot[10] ="play",cache[10];
    int essai = 10;
    int i, j ;


    printf("---------hangaman!   --------\n");
    mot[10] = {"play"};

    for ( i = 0; i < strlen(mot); i++)
    {
        cache[i] = "_";
        
    }
    printf("%s\n",cache);

    while (essai > 0)
    {
        printf("vous avez %d essai\n",essai);

         for(i = 0; i < strlen(mot); i++){
         printf("entrer une lettre\n");
         scanf("%c",&cache[i]);

            for (j = 0; j < strlen(mot); j++)
            {
                  if (cache[j] == mot[i])
                {
                cache[j] = mot[j];
                printf("la lettre que vous entrer est correcte\n");
            }
            else
            {
            printf("la lettre que vous entrer est incorrecte\n");
            }
    
        essai--;
       if (mot == cache)
       {
        printf("vous avez gagner\n");
        break;
       }
       else
       {
        printf("vous avez perdu\n");
       }

    }  
    return 0;
}