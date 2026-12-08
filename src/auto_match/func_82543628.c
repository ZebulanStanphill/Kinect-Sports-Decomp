typedef struct Entry_82543628 {
    unsigned int offset;
    unsigned int value;
    unsigned int size;
} Entry_82543628;

typedef struct EntryP_82543628 {
    unsigned int offset;
    unsigned int *value;
    unsigned int size;
} EntryP_82543628;

typedef struct Params_82543628 {
    unsigned int count[4];
    Entry_82543628 a[8];
    EntryP_82543628 b[8];
    Entry_82543628 c[8];
    EntryP_82543628 d[8];
} Params_82543628;

typedef struct Base_82543628 {
    unsigned int unk0;
    unsigned int base;
} Base_82543628;

extern void fn_826310E0(void *ctx, unsigned int offset, unsigned int value,
                        unsigned int size, unsigned __int64 mask);
extern void fn_826311B8(void *ctx, unsigned int offset, unsigned int value,
                        unsigned int size, unsigned __int64 mask);

void fn_82543628(void **param_1, Base_82543628 *param_2, Params_82543628 *param_3)
{
    unsigned int i;

    for (i = 0; i < param_3->count[0]; i++) {
        Entry_82543628 *e = &param_3->a[i];
        unsigned int first = e->offset >> 2;
        unsigned int last = (e->offset + e->size - 1) >> 2;
        fn_826310E0(*param_1, e->offset, e->value, e->size,
                    (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first);
    }
    for (i = 0; i < param_3->count[1]; i++) {
        EntryP_82543628 *e = &param_3->b[i];
        unsigned int first = e->offset >> 2;
        unsigned int last = (e->offset + e->size - 1) >> 2;
        fn_826310E0(*param_1, e->offset, *e->value + param_2->base, e->size,
                    (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first);
    }
    for (i = 0; i < param_3->count[2]; i++) {
        Entry_82543628 *e = &param_3->c[i];
        unsigned int first = e->offset >> 2;
        unsigned int last = (e->offset + e->size - 1) >> 2;
        fn_826311B8(*param_1, e->offset, e->value, e->size,
                    (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first);
    }
    for (i = 0; i < param_3->count[3]; i++) {
        EntryP_82543628 *e = &param_3->d[i];
        unsigned int first = e->offset >> 2;
        unsigned int last = (e->offset + e->size - 1) >> 2;
        fn_826311B8(*param_1, e->offset, *e->value + param_2->base, e->size,
                    (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first);
    }
}
