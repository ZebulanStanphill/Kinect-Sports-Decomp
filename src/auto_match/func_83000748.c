typedef struct Scope_83000748 {
    char pad0[0xc];
    int id;                        /* 0x0c */
    struct Scope_83000748 *parent; /* 0x10 */
    int table;                     /* 0x14 */
    char pad18[0x3d - 0x18];
    unsigned char flags; /* 0x3d */
} Scope_83000748;

extern unsigned char fn_83008D30(int table, int key);

static __forceinline Scope_83000748 *Parent_83000748(Scope_83000748 *s)
{
    return s->parent;
}

unsigned char fn_83000748(Scope_83000748 *s, int key, unsigned char searched, unsigned char skipSelf)
{
    unsigned char found = 0;

    if (!skipSelf)
        found = key == s->id;
    if (!found) {
        if (!searched && s->table != 0) {
            found = fn_83008D30(s->table, key);
            searched = 1;
        }
        if (!found && Parent_83000748(s) != 0) {
            if (s->flags & 0x20)
                skipSelf = 1;
            found = fn_83000748(Parent_83000748(s), key, searched, skipSelf);
        }
    }
    return found;
}
