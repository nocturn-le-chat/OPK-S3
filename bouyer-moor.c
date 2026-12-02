#include <stdbool.h>


bool compare(char* prefix, char* suffix, int len) {
    bool flag = true;
    for (int index=len-1; index>=0; index--) {
        if (prefix[index] != suffix[index]) {flag = false;}
    }
    return flag;
}

int search(char symbol, char* string) {
    for (int index= sizeof(string)/sizeof(char)-1; index>=0; index--) {
        if (string[index]==symbol) {return index;}
    }
    return -1;
}

int bouyer_moor(char* needle, char* haystack, int needlen)
{
// Составление таблицы сдвигов //
    needlen = needlen-1;
    int* shift_table[needlen];
    shift_table[needlen] = 1;

    // Первый проход по шаблону //
    for (int sufflen= 2; sufflen<needlen-1; sufflen) {
        if (compare(needle[0], needle[needlen-1-sufflen], sufflen)) {
            shift_table[needlen-1-sufflen] = needlen - sufflen; 
        }
        else {shift_table[needlen-1-sufflen] = 0;}
    }
    // Второй проход по шаблону //
    for (int index = needlen-2; index>=0; index--) {
        if (shift_table[index]==0) {
            shift_table[index] = shift_table[index+1];
        }
    }
// Проход по тексту //
    int head_index = 0;
    for (int nd_char= needlen; nd_char>=0; nd_char--) {
        char hay = haystack[head_index+nd_char];
        char ned = needle[nd_char];
        //Первая эвристика//
        if (hay!=ned) {
            if (search(hay, ned)!=-1) {head_index += search(hay, ned);}
            else {head_index += nd_char;}
        }   
    }

    return -1;
}