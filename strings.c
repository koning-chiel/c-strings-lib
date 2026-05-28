#include "strings.h"
#include <stdint.h>
#include <stdio.h>

void printString(const String* string) {
    for (int i = 0; i < string->length; i++) {
        printf("%c", string->chars[i]); // chars[1] == *(chars + 1)
    }
}

void toCharArray(const String string, char* emptyArray) {
    for(int i = 0; i < string.length; i++) {
        emptyArray[i] = *(string.chars + i);
    }
    emptyArray[string.length] = '\0';
}

char* findFirstOccurrence(const String string, char item) {
    for(int i = 0; i < string.length; i++) {
        if(*(string.chars + i) == item) {
            return string.chars + i;
        }
    }
    return NULL;
}

int getStringAsArraySize(const String string) {
    return string.length + 1; // +1 vanwege \0 character
}
