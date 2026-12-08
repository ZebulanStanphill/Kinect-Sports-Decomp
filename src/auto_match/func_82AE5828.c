typedef struct Alloc_82AE5828 {
    int unk0;
    unsigned int smallMap;
    unsigned int largeMap[1];
} Alloc_82AE5828;

extern int fn_82AD0020(void *map, int start, unsigned int *type);
extern int fn_82AE5188(void *map, int start, unsigned int *type);

/* size class of each 3-bit field, indexed by type */
#define TYPE_SIZE(t) ((unsigned int)(0x4A2932934DCULL >> (t) >> (t) >> (t)) & 7)

int fn_82AE5828(Alloc_82AE5828 *self, int start, unsigned int count, int step)
{
    unsigned int type;
    int index;

    for (;;) {
        if (step > 0) {
            index = fn_82AD0020(self->largeMap, start, &type);
        } else {
            index = fn_82AE5188(self->largeMap, start, &type);
        }
        if (index == -1) {
            return -1;
        }
        if (count == 1) {
            /* original: slwi + ori; `| 1` gives li + rlwimi (98.6%) */
            return (index << 4) + 1;
        }
        if (TYPE_SIZE(type) >= count) {
            return (~type & 1) | (index << 4);
        }
        start = index + step;
        if ((unsigned int)(start + count) > 0x100) {
            return -1;
        }
    }
}
