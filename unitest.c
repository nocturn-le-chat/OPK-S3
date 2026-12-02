#include "bouyer-moor.h"


int main()
{
    char needle[] = "abracadabra";
    char haystack[] = "In the age of super-boredom, hype and mediocrity, celebrate relentlessness, menace to society";

    bouyer_moor(needle, haystack, sizeof(needle)/sizeof*needle);

    return 0;
}