typedef struct Item_8227E428 {
    char pad0[0x14];
    int id; /* 0x14 */
} Item_8227E428;

typedef struct Entry_8227E428 {
    int kind;
    int value;
} Entry_8227E428;

typedef struct Obj_8227E428 {
    char pad0[0xc];
    Item_8227E428 **itemsBegin; /* 0x0c */
    Item_8227E428 **itemsEnd;   /* 0x10 */
    char pad14[8];
    Entry_8227E428 *entriesBegin; /* 0x1c */
    Entry_8227E428 *entriesEnd;   /* 0x20 */
} Obj_8227E428;

extern void fn_8227E4B0(Obj_8227E428 *self, int id, void *context, int flag);
extern void fn_8227F7B8(int value, void *context);

void fn_8227E428(Obj_8227E428 *self, void *context, int flag)
{
    Item_8227E428 **it;
    Item_8227E428 **end;
    Entry_8227E428 *entry;

    it = self->itemsBegin;
    end = self->itemsEnd;
    for (; it != end; it++) {
        fn_8227E4B0(self, (*it)->id, context, flag);
    }
    if (flag != 0) {
        for (entry = self->entriesBegin; entry != self->entriesEnd; entry++) {
            if (entry->kind == 0)
                fn_8227F7B8(entry->value, context);
        }
    }
}
