typedef struct Template_82817778 {
    int size;
    int pad4;
    unsigned int data;
    int relocate;
    int count;
    int base; /* 0x14 */
} Template_82817778;

typedef struct Entry_82817778 {
    Template_82817778 *tmpl;
    const char *name;
} Entry_82817778;

typedef struct Table_82817778 {
    Entry_82817778 *entries;
    unsigned int count;
} Table_82817778;

extern unsigned int fn_828176F0(Table_82817778 *table, const char *name, Template_82817778 **out);
extern void fn_82817930(Template_82817778 *t, void (*fill)(int dst, int value, int size),
                        void (*copy)(int dst, unsigned int src, int size), int base);

void fn_82817778(Table_82817778 *table, const char *name, void (*fill)(int dst, int value, int size),
                 void (*copy)(int dst, unsigned int src, int size), int base)
{
    Template_82817778 *tmpl;
    unsigned int i = fn_828176F0(table, name, &tmpl);
    table->entries[i].tmpl->base = base;
    fn_82817930(tmpl, fill, copy, base);
}
