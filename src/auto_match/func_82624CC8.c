typedef struct Entry_82624CC8 {
    unsigned int type;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int arg;
    unsigned int value;
    unsigned int mask;
} Entry_82624CC8;

extern unsigned int fn_828EA268(unsigned int a);

static __forceinline void Update(Entry_82624CC8 *e)
{
    unsigned int mask;
    unsigned int bit;
    unsigned int i;

    switch (e->type) {
    case 0:
        e->value = fn_828EA268(e->arg);
        break;
    case 1:
        e->value = fn_828EA268(e->arg);
        break;
    case 2:
        mask = 0;
        bit = 1;
        for (i = 0; i < e->value; i++) {
            mask |= bit;
            bit <<= 1;
        }
        e->mask = mask;
        break;
    }
}

void fn_82624CC8(Entry_82624CC8 *entries, unsigned int count)
{
    unsigned int i;

    Entry_82624CC8 *e = entries;
    for (i = 0; i < count; i++) {
        Update(e);
        e++;
    }
}
