typedef struct Item_82573530 {
    char pad0[0x110];
    char name[0x80]; /* 0x110 */
} Item_82573530;

typedef struct List_82573530 {
    char pad0[0x8];
    Item_82573530 **items; /* 0x08 */
    int pad0c;
    unsigned int count; /* 0x10 */
} List_82573530;

extern int fn_82F6B0C0(const char *a, const char *b, unsigned int n);

/* Returns the first item whose name matches (up to 0x80 characters), or 0. */
Item_82573530 *fn_82573530(List_82573530 *self, const char *name)
{
    unsigned int i;

    for (i = 0; i < self->count; i++) {
        if (self->items[i] != 0 && fn_82F6B0C0(self->items[i]->name, name, 0x80) == 0)
            return self->items[i];
    }
    return 0;
}
