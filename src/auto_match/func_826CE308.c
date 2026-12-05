typedef struct Child_826CE308 Child_826CE308;

typedef struct ChildVtbl_826CE308 {
    void *slots[3];
    void (*close)(Child_826CE308 *self);
} ChildVtbl_826CE308;

struct Child_826CE308 {
    ChildVtbl_826CE308 *vtbl;
};

typedef struct Owner_826CE308 {
    int pad0[2];
    void *table;
    void *tableEnd;
    int pad10;
    void **items;
    unsigned int itemCount;
    int pad1C;
    Child_826CE308 *child;
} Owner_826CE308;

extern void fn_8267BE38(void *p);
extern void fn_8267C4F0(void *p);
extern void fn_826DF960(void *begin, void *end);
extern void fn_8275C2C0(void *item);

void fn_826CE308(Owner_826CE308 *self)
{
    unsigned int i;
    Child_826CE308 **child;

    i = 0;
    child = &self->child;
    if ((int)*child != 0) {
        Child_826CE308 **slot = child;

        (*slot)->vtbl->close(*slot);
        if (*slot != 0) {
            fn_8267C4F0(*slot);
        }
        *slot = 0;
    }
    if (self->itemCount > 0) {
        int offset = 0;

        do {
            fn_8275C2C0(*(void **)(offset + (char *)self->items));
            offset += 4;
            i++;
        } while (i < self->itemCount);
    }
    if (*child != 0) {
        fn_8267C4F0(*child);
    }
    fn_8267BE38(self->items);
    fn_826DF960(self->table, self->tableEnd);
    fn_8267BE38(self->table);
}
