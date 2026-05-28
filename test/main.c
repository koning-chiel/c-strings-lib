// #include <stdint.h>
#include "../strings.h"
#include <stdio.h>

int main(int argc, char const *argv[])
{
    String str;

    str.chars = "kaas";
    str.length = 4;

    char charArray[getStringAsArraySize(str)] = {};
    toCharArray(str, charArray);

    char *myPtr = findFirstOccurrence(str, 'a');

    printString(&str);
    printf("%c",*myPtr);

    return 0;
}
