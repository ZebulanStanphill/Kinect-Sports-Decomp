typedef struct {
    unsigned int *data;
    unsigned int size;
    unsigned int cap;
} Arr_82637238;

extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

void fn_82637238(Arr_82637238 *a, unsigned int *v, int *hr)
{
    unsigned int need = a->size + 1;
    if (need > a->cap) {
        unsigned int ncap = a->cap * 2;
        unsigned int *nd;
        if (ncap < need) {
            ncap = need;
        }
        nd = (unsigned int *)fn_8265C940(ncap * 4, 0x64800000);
        if (nd == 0) {
            *hr = 0x80070000 | 0xe;
            return;
        }
        a->cap = ncap;
        if (a->data != 0) {
            memcpy(nd, a->data, a->size * 4);
            fn_8265C990(a->data, 0x24800000);
        }
        a->data = nd;
    }
    if (*hr >= 0) {
        a->data[a->size] = *v;
        {
            unsigned int *pSize = &a->size;
            *pSize = a->size + 1;
        }
    }
}
