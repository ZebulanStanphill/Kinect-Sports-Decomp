typedef struct Table_827249B8 {
    char pad0[0x4];
    unsigned int count;   /* 0x4 */
    char *entries;        /* 0x8 */
    char pad1[0x28 - 0xC];
    unsigned char ready;  /* 0x28 */
} Table_827249B8;

typedef struct Key_827249B8 {
    int kind;             /* 0x0 */
    unsigned int value;   /* 0x4 */
} Key_827249B8;

typedef struct Ref_827249B8 {
    unsigned int handle;  /* 0x0 */
    Table_827249B8 *owner; /* 0x4 */
} Ref_827249B8;

extern void fn_8267C4C8(unsigned int handle);
extern void fn_82687270(unsigned int handle);
extern void fn_82687F98(Ref_827249B8 *ref, void *entry);
extern void fn_826F30F0(Table_827249B8 *table, Ref_827249B8 *ref);

Ref_827249B8 *fn_827249B8(Ref_827249B8 *ref, Table_827249B8 *table, Key_827249B8 *key)
{
    unsigned int handle;

    handle = 0;
    ref->handle = 0;
    ref->owner = 0;
    if (key->kind == 1) {
        unsigned int index = key->value;
        if (table->ready != 0 && index < table->count) {
            fn_82687F98(ref, table->entries + index * 8);
        } else {
            fn_826F30F0(table, ref);
        }
    } else {
        ref->owner = table;
        handle = key->kind == 0 ? key->value : 0;
        if (handle != 0) {
            fn_8267C4C8(handle);
            if (ref->handle != 0) {
                fn_82687270(ref->handle);
            }
        }
        ref->handle = handle;
    }
    return ref;
}
