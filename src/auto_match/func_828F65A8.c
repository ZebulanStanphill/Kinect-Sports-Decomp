/* Preprocessor: removes the macro definition with the given name (#undef)
 * from its hash bucket, which is kept sorted by name. */
typedef struct Macro_828F6C70 {
    const char *name; /* 0x0 */
    char pad04[0x8];
    struct Macro_828F6C70 *next; /* 0xC */
} Macro_828F6C70;

typedef struct Preprocessor_828F6C70 {
    char pad000[0x18];
    char messages[0x60];           /* 0x018 */
    Macro_828F6C70 *buckets[0x82]; /* 0x078 */
    char location[0x10];           /* 0x280 */
} Preprocessor_828F6C70;

int strcmp(const char *a, const char *b);

extern unsigned int fn_828F5390(Preprocessor_828F6C70 *self, const char *name);
extern void fn_828F59D0(Macro_828F6C70 *macro, int free);

int fn_828F65A8(Preprocessor_828F6C70 *self, const char *name)
{
    Macro_828F6C70 **link;
    Macro_828F6C70 *old;
    int cmp;

    link = &self->buckets[fn_828F5390(self, name)];
    while (*link != 0) {
        cmp = strcmp(name, (*link)->name);
        if (cmp < 0) {
            break;
        }
        if (cmp == 0) {
            old = *link;
            *link = old->next;
            old->next = 0;
            fn_828F59D0(old, 1);
            break;
        }
        link = &(*link)->next;
    }
    return 0;
}
