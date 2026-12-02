#include <stdbool.h>

bool compare(char* prefix, char* suffix, int len);
int search(char symbol, char* string);
int bouyer_moor(char* needle, char* haystack, int needlen, int hayvolume);