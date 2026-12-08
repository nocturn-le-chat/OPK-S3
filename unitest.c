#include "vector.c"
#include <stdlib.h>
#include <assert.h>

int one_vec_test(vector* vect) {
    vector output;
    int parameter; 
    vector expect;
    int desirable;

    output = mul(vect, 2);
    expect = create((*vect).x*2, (*vect).y*2);
    assert((output.x == expect.x)&&(output.y == expect.y));

    parameter = length(vect);
    desirable = (int)pow((pow((double)(*vect).x, 2) + pow((double)(*vect).y, 2)), 0.5);
    assert(parameter == desirable);

    output = normalise(vect);
    expect = create((*vect).x/length(vect), (*vect).y/length(vect));
    assert((output.x == expect.x)&&(output.y == expect.y));

    char* template = to_str(vect);
    assert((template[1]==(char)(*vect).x)&&(template[4]==(char)(*vect).y));

    return 0;
}

int two_vec_test(vector* first, vector* second) {
    vector output;
    int parameter;
    
    output = add(first, second);
    assert((output.x == (*first).x+(*second).x)&&(output.y == (*first).y+(*second).y));

    output = sub(first, second);
    assert((output.x == (*first).x-(*second).x)&&(output.y == (*first).y-(*second).y));

    parameter = dot(first, second);
    assert(parameter == (*first).x*(*second).x+(*first).y*(*second).y);

    parameter = cross(first, second);
    assert(parameter == (*first).x*(*second).y-(*first).y*(*second).x);

    return 0;
}

int main()
{
    vector* vec_1 = malloc(sizeof*vec_1); *vec_1 = create(2, 5);
    vector* vec_2 = malloc(sizeof*vec_2); *vec_2 = create(3, 7);

    one_vec_test(vec_1);
    one_vec_test(vec_2);
    two_vec_test(vec_1, vec_2);

    return 0;
}