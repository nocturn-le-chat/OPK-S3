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
        if (string[index]==symbol) {return str_len-index;}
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
    int start = 0; int shift;
    for (int index= needlen-1; index>=0; index--) {
        if (haystack[start+index] != needle[index]) {
            if (index==needlen-1) {
                shift = (needlen-1) - search(haystack[start+index], needle, needlen);
                start += shift;
                break;
            }
            else {
                shift = shift_table[index];
                start += shift;
                break;
            }
        }
    return -1;
}