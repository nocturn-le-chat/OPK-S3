#include "bouyer-moor.h"
#include <assert.h>


int main()
{
    char needle[] = "mediocrity";
    char haystack[] = "In the age of super-boredom, hype and mediocrity, celebrate relentlessness, menace to society";
    char hay[] = "medio";
    char empty[] = "";

    int result;
    
// Стандарные тесты //
    result = bouyer_moor(needle, haystack, sizeof(needle)/sizeof*needle, sizeof(haystack)/sizeof*haystack);
    assert(result == 38);

    result = bouyer_moor(needle, needle, sizeof(needle)/sizeof*needle, sizeof(needle)/sizeof*needle);
    assert(result == 0);

// Тест на "иголку" длиннее "стога" //
    result = bouyer_moor(needle, hay, sizeof(needle)/sizeof*needle, sizeof(hay)/sizeof*hay);
    assert(result == -1);

// Тест на пустые "иголку" и "стог" //
    result = bouyer_moor(needle, empty, sizeof(needle)/sizeof*needle, sizeof(empty)/sizeof*empty);
    assert(result == -1);

    result = bouyer_moor(empty, haystack, sizeof(empty)/sizeof*empty, sizeof(haystack)/sizeof*haystack);
    assert(result == 0);

    result = bouyer_moor(empty, empty, sizeof(empty)/sizeof*empty, sizeof(empty)/sizeof*empty);
    assert(result = 0);

    return 0;
}