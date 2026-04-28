#include <unistd.h>

int ex_touper(int c){
    if (c >= 97 && c <= 122)
        return (c - 32);
    return (c);
}

int main (void){
    char str[] = "hello, world!";
    int i = 0;

    while (str[i]){
        str[i] = ex_touper(str[i]);
        write(1, &str[i], 1);
        i++;
    }
    return 0;
}