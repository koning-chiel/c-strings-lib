#ifndef STRINGS_H
#define STRINGS_H

typedef struct  {
    char* chars; // pointer naar eerste character
    int length; // exclusief null character
} String;

void printString(const String* string);
void toCharArray(const String string, char* emptyArray);
char* findFirstOccurrence(const String string, char item);
int getStringAsArraySize(const String string);

#endif
