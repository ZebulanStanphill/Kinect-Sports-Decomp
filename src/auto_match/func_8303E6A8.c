typedef struct {
    int unk0;
    unsigned int *first;
    unsigned int *last;
} Vec_8303E6A8;

int fn_8303E6A8(Vec_8303E6A8 *v, unsigned int x)
{
    unsigned int *it = v->first;
    while (it != v->last && *it != x) {
        it++;
    }
    return it != v->last;
}
