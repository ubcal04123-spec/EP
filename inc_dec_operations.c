#include <stdio.h>
#include <string.h>
int main() {
    char str[100]; printf("Enter string: "); gets(str);
    int count=0;
    for(int i=0;str[i]!='\0';i++){
        if(str[i]==' ') continue;
        if(strchr("aeiouAEIOU",str[i])) count++;
    }
    printf("Vowels = %d",count);
    return 0;
}

