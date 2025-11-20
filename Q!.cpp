#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("demo.txt", "r");
    
    if (fp == NULL) {
        printf("Error: Could not open the file 'demo.txt'. Please ensure it exists.\n");
        return 1;
    }
    
    printf("File 'demo.txt' opened successfully.\n");

    int c;
    
    int vowel_count = 0;
    int consonant_count = 0;

    while ((c = getc(fp)) != EOF) {
        
     
        int lower_c = c;
       
        if (c >= 'A' && c <= 'Z') {
            lower_c = c + 32; 
        }

        
        if ((lower_c >= 'a' && lower_c <= 'z')) {
            
            if (lower_c == 'a' || lower_c == 'e' || lower_c == 'i' || lower_c == 'o' || lower_c == 'u') {
                vowel_count++;
            } else {
                consonant_count++;
            }
        } 
       
    }

    fclose(fp);

   
    printf("Vowels found:     %d\n", vowel_count);
    printf("Consonants found: %d\n", consonant_count);
    

    return 0;
}
