#include <math.h>


typedef struct vector {int x; int y;} vector;

vector create(int x, int y) {
    vector vector;
    vector.x = x;
    vector.y = y;
    return vector;
}
vector add(vector* a, vector* b) {
    vector summary;
    summary.x = (*a).x + (*b).x;
    summary.y = (*a).y + (*b).y;
    return summary;
}

vector sub(vector* a, vector* b) {
    vector subbary;
    subbary.x = (*a).x - (*b).x;
    subbary.y = (*a).y - (*b).y;
    return subbary;
}

vector mul(vector* vect, int scalar) {
    vector scaled;
    scaled.x = (*vect).x*scalar;
    scaled.y = (*vect).y*scalar;
    return scaled;
}

int dot(vector* a, vector* b) {
    return (*a).x*(*b).x + (*a).y+(*b).y;
}

int cross(vector* a, vector* b) {
    return (*a).x*(*b).y - (*a).y+(*b).x;
}

int length(vector* vect) {
    return (int)pow((pow((double)(*vect).x, 2) + pow((double)(*vect).y, 2)), 0.5);
}

vector normalise(vector* vect) {
    vector normal;
    int len = length(vect);
    normal.x = (*vect).x/len;
    normal.y = (*vect).y/len;
    return normal;
}

char* to_str(vector* vector) {
    char* string = "(0, 0)";
    string[1] = (char)(*vector).x;
    string[4] = (char)(*vector).y;
    return string;
}