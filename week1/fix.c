#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define Length 12

int main(void) {
    char name[Length];
    printf("Enter your name: ");
    //is not a good choise to scanf they can not read space bar 
    //scanf("%s",name); 

    //read form the stdin for user 
    //get size from the stdin and ovoid the newline character 
    fgets(name,sizeof(name),stdin); 
    name[strcspn(name,"\n")] = 0;            //ovoiding newline character 
    
    /*
    how about using gets  
    gets(name);
    */

    char upper[Length];
    for (int i = 0; i <= strlen(name); i++) {
        upper[i] = toupper(name[i]);
    }
    printf("Original: %s\n", name);
    printf("Uppercase: %s\n", upper);
    return 0;
}

