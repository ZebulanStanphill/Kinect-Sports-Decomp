/* Creates an instance for a descriptor in the first free slot of its list and returns it; the
 * handle (list << 8 | slot) is remembered as the current one. */
typedef struct Object_825FC178 {
    void *vt;           /* 0x0 */
    int type;           /* 0x4 */
    unsigned char list; /* 0x8 */
    char pad9;
    unsigned short kind; /* 0xa */
    char params[4];      /* 0xc */
} Object_825FC178;

typedef struct Variant_825FC178 {
    char pad0[0x14];
    int count; /* 0x14 */
} Variant_825FC178;

typedef struct List_825FC178 {
    int count;    /* 0x0 */
    void **items; /* 0x4 */
} List_825FC178;

typedef struct Self_825FC178 {
    List_825FC178 *lists[6]; /* 0x0 */
    int current;             /* 0x18 */
} Self_825FC178;

extern Variant_825FC178 *fn_825FCE80(Object_825FC178 *obj, int type);
extern void *fn_82624F40(Self_825FC178 *self, int owner, void *params, unsigned short kind, int a, int b);

void *fn_825FC178(Self_825FC178 *self, Object_825FC178 *desc, int owner, int a, int b)
{
    Variant_825FC178 *variant = fn_825FCE80(desc, 0x1f4f);
    int shared;
    int list;
    List_825FC178 *items;
    int slot;
    int handle;
    unsigned short kind;

    if (variant != 0) {
        shared = variant->count != 1;
    } else {
        shared = 1;
    }
    kind = desc->kind;
    list = desc->list;
    if (shared) {
        list += 3;
    }
    items = self->lists[list];
    for (slot = 0; slot < items->count; slot++) {
        if (items->items[slot] == 0) {
            goto found;
        }
    }
    slot = -1;
found:
    if (slot != -1) {
        items->items[slot] = fn_82624F40(self, owner, desc->params, kind, a, b);
        handle = (unsigned short)((unsigned char)slot | (unsigned short)(unsigned char)list << 8);
    } else {
        handle = -1;
    }
    self->current = handle;
    if (handle == -1) {
        return 0;
    }
    return self->lists[(unsigned char)(handle >> 8)]->items[(unsigned char)handle];
}
