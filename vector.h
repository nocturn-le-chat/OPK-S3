#include <stdlib.h>
#include <math.h>


typedef struct vector {int x; int y;} vector;

vector create(int x, int y);

vector add(vector a, vector b);

vector sub(vector a, vector b);

void mul(vector* vector, int scalar);

int dot(vector* a, vector* b);

int cross(vector* a, vector* b);

int length(vector* vector);

vector normalise(vector* vector);

char* to_str(vector* vector);