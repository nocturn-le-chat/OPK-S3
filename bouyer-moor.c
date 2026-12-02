#include <stdbool.h>


bool compare(char* first, char* second, int len) {
    bool flag = true;
    for (int index=len-1; index>=0; index--) {
        if (first[index]!=second[index]) {flag = false; break;}
    }
    return flag;
}

int search(char symbol, char* string, int len) {
    for (int index= len-1; index>=0; index--) {
        if (string[index]==symbol) {return index;}
    }
    return -1;
}

int bouyer_moor(char* needle, char* haystack, int needlen)
{
// Составление таблицы сдвигов //
    needlen = needlen-1;
    int shift_table[needlen];
    shift_table[needlen] = 1;

    // Первый проход по шаблону //
    for (int sufflen= 2; sufflen<needlen-1; sufflen) {
        if (compare(&needle[0], &needle[needlen-1-sufflen], sufflen)) {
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
            if (search(hay, ned, nd_char)!=-1) {head_index += search(hay, ned, nd_char);}
            else {head_index += nd_char;}
        }   
    }

    return -1;
}