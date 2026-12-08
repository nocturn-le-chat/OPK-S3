#include <math.h>


typedef struct vector {int x; int y;} vector;

vector create(int x, int y);

vector add(vector* a, vector* b);

vector sub(vector* a, vector* b);

vector mul(vector* vect, int scalar);

vector normalise(vector* vect);

char* to_str(vector* vect);

int dot(vector* a, vector* b);

int cross(vector* a, vector* b);

int length(vector* vect);