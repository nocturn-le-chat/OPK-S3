#include <stdbool.h>


bool compare(char* first, char* second, int len) {
    bool flag = true;
    for (int index=0; index<len; index++) {
        if (first[index]!=second[index]) {flag = false; break;}
    }
    return flag;
}

int search(char symbol, char* string, int str_len) {
    for (int index= str_len-1; index>=0; index--) {
        if (string[index]==symbol) {return index;}
    }
    return -1;
}

int bouyer_moor(char* needle, char* haystack, int needlen)
{
// Составление таблицы сдвигов //
    needlen = needlen-1;
    int shift_table[needlen];
    shift_table[needlen-1] = 1;

    // Первый проход по шаблону //
    for (int suff_len = 1; suff_len<needlen; suff_len++) {
        if (compare(&needle[0], &needle[needlen-suff_len], suff_len)) {
            shift_table[needlen-(suff_len+1)] = needlen - suff_len; 
        }
        else {shift_table[needlen-(suff_len+1)] = 0;}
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
            int shift = needlen - search(hay, needle, needlen);
            head_index += shift;
        }
        //Вторая эвристика//
        else {}
    }

    return -1;
}