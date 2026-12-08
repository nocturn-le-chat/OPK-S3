#include <stdlib.h>
#include <math.h>


typedef struct vector {int x; int y;} vector;

vector create(int x, int y) {
    vector vector;
    vector.x = x;
    vector.y = y;
    return vector;
}
vector add(vector a, vector b) {
    vector vector;
    vector.x = a.x + b.x;
    vector.y = a.y + b.y;
    return vector;
}

vector sub(vector a, vector b) {
    vector vector;
    vector.x = a.x - b.x;
    vector.y = a.y - b.y;
    return vector;
}

void mul(vector* vector, int scalar) {
    (*vector).x *= scalar;
    (*vector).y *= scalar;
}

int dot(vector* a, vector* b) {
    return (*a).x*(*b).x + (*a).y+(*b).y;
}

int cross(vector* a, vector* b) {
    return (*a).x*(*b).y - (*a).y+(*b).x;
}

int length(vector* vector) {
    return (int)pow((pow((double)(*vector).x, 2) + pow((double)(*vector).x, 2)), 0.5);
}

vector normalise(vector* vector) {
    int len = length(vector);
    (*vector).x = (*vector).x/len;
    (*vector).y = (*vector).y/len; 
}

char* to_str(vector* vector) {
    char* template = "(0, 0)";
    template[1] = (*vector).x;
    template[4] = (*vector).y;
    return template;
}