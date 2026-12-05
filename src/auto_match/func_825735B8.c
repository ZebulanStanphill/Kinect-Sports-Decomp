typedef struct Item_825735B8 {
    char pad0[0x110];
    char name[0x80]; /* 0x110 */
    char pad190[0x20];
    int result; /* 0x1b0 */
} Item_825735B8;

typedef struct List_825735B8 {
    char pad0[0x8];
    Item_825735B8 **items; /* 0x08 */
    int pad0c;
    unsigned int count; /* 0x10 */
} List_825735B8;

extern int fn_82F6B0C0(const char *a, const char *b, unsigned int n);

static __forceinline Item_825735B8 *FindItem(List_825735B8 *self, const char *name)
{
    unsigned int i;

    for (i = 0; i < self->count; i++) {
        if (self->items[i] != 0 && fn_82F6B0C0(self->items[i]->name, name, 0x80) == 0) {
            return self->items[i];
        }
    }
    return 0;
}

int fn_825735B8(List_825735B8 *self, const char *name)
{
    Item_825735B8 *found = FindItem(self, name);
    if (found != 0) {
        return found->result;
    }
    return 0;
}
