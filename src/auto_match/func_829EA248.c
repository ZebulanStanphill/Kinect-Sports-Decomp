typedef struct Array_829EA248 {
    int pad;
    unsigned int *first;
    unsigned int *last;
    unsigned int *end;
} Array_829EA248;

extern unsigned int *fn_829E9B18(Array_829EA248 *self, unsigned int *from, unsigned int *to);
extern unsigned char fn_829E9D38(Array_829EA248 *self, unsigned count);

#define GROW_829EA248(cap) ((cap) == 0 ? 4 : ((cap) + 7) >> 3)
#define MAX_829EA248(a, b) ((a) > (b) ? (a) : (b))

int fn_829EA248(Array_829EA248 *self, unsigned count)
{
    unsigned size = self->last - self->first;
    if (count > size) {
        unsigned cap = self->end - self->first;
        unsigned int *p;
        if (count > cap) {
            unsigned extra = MAX_829EA248(count - cap, GROW_829EA248(cap));
            if (!fn_829E9D38(self, extra)) {
                return 0x8007000e;
            }
        }
        for (p = self->last; p != self->first + count; p++) {
        }
        self->last = p;
    } else if (count < size) {
        fn_829E9B18(self, self->first + count, self->last);
    }
    return 0;
}
