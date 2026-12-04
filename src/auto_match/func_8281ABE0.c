typedef struct Entry_8281ABE0 {
    char pad0[0x24];
    unsigned int f24;
    unsigned int len;
    char pad2c[0x10];
    unsigned int id;
} Entry_8281ABE0;

typedef struct Obj_8281ABE0 {
    char pad0[0xc];
    unsigned int flags;
    char pad10[0x68];
    unsigned int offset;
    char pad7c[0xc];
    char sub[4];
} Obj_8281ABE0;

extern void fn_828192C8(void);
extern void fn_828233A8(void *sub, Entry_8281ABE0 **out, void *fn, unsigned int key);
extern void fn_8281BA78(Obj_8281ABE0 *obj, unsigned int pos, unsigned int len, int arg);

int fn_8281ABE0(Obj_8281ABE0 *obj, unsigned int key)
{
    void *sub = obj->sub;
    Entry_8281ABE0 *first;
    Entry_8281ABE0 *e;
    unsigned int len;
    unsigned int pos;
    int invalid;

    fn_828233A8(sub, &first, (void *)fn_828192C8, key);
    if (first == 0) {
        return 0;
    }
    fn_828233A8(sub, &e, (void *)fn_828192C8, key);
    len = e->len;
    invalid = len == 0 || e->f24 == 0 || key != e->id;
    if (invalid) {
        return 0;
    }
    pos = key;
    if ((obj->flags & 4) != 0) {
        unsigned int off = obj->offset;
        pos = off + key;
        len = len - off * 2;
    }
    fn_8281BA78(obj, pos, len, 0);
    return 1;
}
