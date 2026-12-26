#include "havok/hkArray.h"

struct Pair_82DB6398 {
    unsigned char *a;
    unsigned char *b;
};

extern "C" {
void fn_83080BC0(void *a, float f, void *b);
void fn_83089E78(void *src, hkArray<Pair_82DB6398> *out);
}

extern "C" void fn_82DB6398(char *self, int level, float f, unsigned char **flags,
                            hkArray<unsigned char *> *out)
{
    hkArray<Pair_82DB6398> arr;

    fn_83089E78(self + 0x10, &arr);
    for (int i = 0; i < arr.getSize(); i++) {
        Pair_82DB6398 *pr = &arr[i];
        if (level <= pr->a[0xc]) {
            unsigned char *e = pr->b + *(signed char *)(pr->b + 0x10);
            if (e[0xe8] != 5) {
                if ((*flags)[*(unsigned short *)(e + 0xa8)] >= 8)
                    continue;
            }
            if (e[0xe8] != 5) {
                unsigned char *slot = &(*flags)[*(unsigned short *)(e + 0xa8)];
                if (*slot == 0) {
                    *slot = 1;
                    unsigned char *s = e + 0xf0;
                    fn_83080BC0(s + 0x40, f, s);
                }
            }
            out->pushBack(pr->a);
        }
    }
}
