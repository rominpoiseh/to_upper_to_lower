#include <unistd.h>

int ex_tolower(int c){
    if (c >= 65 && c <= 90)
        return (c + 32);
    return (c);
}

int main (void){
    char str[] = "HELLO WORLD!";
    int i = 0;

    while (str[i]){
        str[i] = ex_tolower(str[i]);
        write(1, &str[i], 1);
        i++;
    }
    return 0;
}