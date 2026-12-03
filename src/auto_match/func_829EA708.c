typedef struct Array_829EA708 {
    int pad;
    unsigned short *first;
    unsigned short *last;
    unsigned short *end;
} Array_829EA708;

extern unsigned short *fn_829E9B90(Array_829EA708 *self, unsigned short *from, unsigned short *to);
extern unsigned char fn_829EA168(Array_829EA708 *self, unsigned count);

#define GROW_829EA708(cap) ((cap) == 0 ? 4 : ((cap) + 7) >> 3)
#define MAX_829EA708(a, b) ((a) > (b) ? (a) : (b))

int fn_829EA708(Array_829EA708 *self, unsigned count)
{
    unsigned size = self->last - self->first;
    if (count > size) {
        unsigned cap = self->end - self->first;
        unsigned short *p;
        if (count > cap) {
            unsigned extra = MAX_829EA708(count - cap, GROW_829EA708(cap));
            if (!fn_829EA168(self, extra)) {
                return 0x8007000e;
            }
        }
        for (p = self->last; p != self->first + count; p++) {
        }
        self->last = p;
    } else if (count < size) {
        fn_829E9B90(self, self->first + count, self->last);
    }
    return 0;
}
