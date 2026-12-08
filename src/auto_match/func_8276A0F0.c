/* Returns element `index` of a table of 0x28-byte elements, or a shared
 * default element (built on first use, destroyed at exit) when the index is
 * out of range. */
typedef struct Element_8276A0F0 {
    void *vtable;    /* 0x00 */
    int references;  /* 0x04 */
    void *owner;     /* 0x08 */
    int flags;       /* 0x0C */
    float values[4]; /* 0x10 */
    int unused[2];   /* 0x20 */
} Element_8276A0F0;

typedef struct Table_8276A0F0 {
    char pad00[0x18];
    Element_8276A0F0 *elements; /* 0x18 */
    unsigned int count;         /* 0x1C */
} Table_8276A0F0;

extern int atexit(void (*function)(void));
extern void fn_8313FF58(void);
extern char lbl_8200C93C[];
extern Element_8276A0F0 lbl_831F134C;
extern unsigned int lbl_831F1374;

Element_8276A0F0 *fn_8276A0F0(Table_8276A0F0 *table, unsigned int index)
{
    if (index >= table->count) {
        if ((lbl_831F1374 & 1) == 0) {
            lbl_831F134C.owner = 0;
            lbl_831F1374 |= 1;
            lbl_831F134C.flags = 0;
            lbl_831F134C.references = 1;
            lbl_831F134C.values[0] = 0.0f;
            lbl_831F134C.values[1] = 0.0f;
            lbl_831F134C.values[2] = 0.0f;
            lbl_831F134C.values[3] = 0.0f;
            lbl_831F134C.vtable = lbl_8200C93C;
            atexit(fn_8313FF58);
        }
        return &lbl_831F134C;
    }
    return &table->elements[index];
}
