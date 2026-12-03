typedef struct Table_83022038 {
    float f0;
    float scale;
    float x;
    float y;
    float z;
    float min;
    float max;
    int stride;
    unsigned int mask;
    unsigned char flag;
    unsigned char enabled;
    unsigned char pad26[2];
    void *entries;
    unsigned char mode;
    unsigned char dirty;
} Table_83022038;

extern void *fn_82FA5100(void *heap, unsigned int size, int zero);
extern void *XMemSet(void *dst, int value, unsigned int size);
extern void *lbl_831BC770;

int fn_83022038(Table_83022038 *t, unsigned int mask, unsigned char flag)
{
    unsigned int bits;
    unsigned int count;
    unsigned int size;

    bits = mask;
    count = 0;
    while (bits != 0) {
        count++;
        bits &= bits - 1;
    }
    switch (count) {
    case 1:
        t->mode = 0;
        break;
    case 2:
        t->mode = 1;
        break;
    default:
        t->mode = 2;
        break;
    }
    t->flag = flag;
    t->mask = mask;
    t->enabled = 1;
    t->stride = 8;
    t->dirty = 1;
    size = count * 16;
    t->min = 0.0f;
    t->max = 0.0f;
    t->entries = fn_82FA5100(lbl_831BC770, size, 1);
    if (t->entries == 0) {
        return 0x34;
    }
    XMemSet(t->entries, 0, size);
    t->x = 0.0f;
    t->y = 0.0f;
    t->z = 0.0f;
    t->scale = 1.0f;
    return 1;
}
