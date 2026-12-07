/* Writes a <constant> element: its register name and count, then the constant's value range. */
typedef struct Constant_82A9BFE8 {
    unsigned int offset;     /* 0x00 */
    unsigned short regClass; /* 0x04 */
    unsigned short regIndex; /* 0x06 */
    unsigned short count;    /* 0x08 */
    unsigned short pad0A;
    unsigned int size; /* 0x0c */
} Constant_82A9BFE8;

typedef struct Writer_82A9BFE8 Writer_82A9BFE8;

extern char lbl_820D2AD8[]; /* "bics": the register class letters */
extern char lbl_8204EE44[]; /* "register" (the tail of a longer string in the original) */
extern int sprintf(char *buffer, const char *format, ...);
extern void fn_82A99BC8(Writer_82A9BFE8 *w);
extern void fn_82A99B70(Writer_82A9BFE8 *w, const char *fmt, ...);
extern void fn_82A99D88(Writer_82A9BFE8 *w, const char *name, const char *value);
extern void fn_82A9A860(Writer_82A9BFE8 *w);
extern void fn_82A9BE60(void *pdb, Writer_82A9BFE8 *w, int base, int end, int start);
extern void fn_82A99C28(Writer_82A9BFE8 *w, const char *name);

void fn_82A9BFE8(void *pdb, Writer_82A9BFE8 *w, int base, Constant_82A9BFE8 *constant)
{
    const char *name;
    char text[16];

    fn_82A99BC8(w);
    name = "constant";
    fn_82A99B70(w, "<%s", name);
    if (constant->count != 0) {
        sprintf(text, "%c%d", lbl_820D2AD8[constant->regClass], constant->regIndex);
        fn_82A99D88(w, lbl_8204EE44, text);
        if (constant->count != 1) {
            fn_82A99B70(w, " %s=\"%d\"", "count", constant->count);
        }
    }
    fn_82A9A860(w);
    fn_82A9BE60(pdb, w, base, constant->size + base, constant->offset + base);
    fn_82A99C28(w, name);
}
