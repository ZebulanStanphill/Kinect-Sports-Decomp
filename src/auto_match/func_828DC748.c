/* Builds a temporary key from the name at +0x60, looks it up in the table at +0x6C and, when the
   entry is found and ready, hands it to the manager (fn_828B2BF8) with the mode byte at +0x80 and
   the parameters at +0x88. Always returns 1. */
typedef struct Key_828DC748 {
    int words[4];
} Key_828DC748;

typedef struct Params_828DC748 {
    int words[4];
} Params_828DC748;

typedef struct Obj_828DC748 {
    char pad0[0x60];
    char name[0xc]; /* 0x60 */
    void *table;    /* 0x6c */
    char pad70[0x10];
    unsigned char mode; /* 0x80 */
    char pad81[7];
    Params_828DC748 params; /* 0x88 */
} Obj_828DC748;

extern void fn_828B5580(Key_828DC748 *key, void *name);
extern void fn_828B55B0(Key_828DC748 *key);
extern void *fn_8288F1E8(void *table, Key_828DC748 *key);
extern unsigned char fn_8288B760(void *entry);
extern void *fn_828B2BF8(void);
extern void fn_828B23E0(void *manager, void *entry, unsigned char mode, Params_828DC748 *params);

int fn_828DC748(Obj_828DC748 *o)
{
    Key_828DC748 key;
    void *entry;

    fn_828B5580(&key, o->name);
    entry = fn_8288F1E8(o->table, &key);
    fn_828B55B0(&key);
    if (entry != 0 && fn_8288B760(entry) != 0) {
        fn_828B23E0(fn_828B2BF8(), entry, o->mode, &o->params);
    }
    return 1;
}
