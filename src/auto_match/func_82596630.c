typedef struct Releasable_82596630 Releasable_82596630;

typedef struct {
    void (*destroy)(Releasable_82596630 *self, int flags);
} ReleasableVtbl_82596630;

struct Releasable_82596630 {
    ReleasableVtbl_82596630 *vtbl;
};

typedef struct {
    char pad0[0x20];
    void *a;
    void *b;
    void *c;
} Handles_82596630;

typedef struct {
    char pad0[0x134];
    void *resource;
    int unk138;
    void *buffer;
    int unk140;
    char pad144[0x170 - 0x144];
    int unk170;
    char pad174[0x1c0 - 0x174];
    unsigned char released;
} Item_82596630;

typedef struct ItemNode_82596630 {
    Item_82596630 *item;
    char pad4[0xc];
    struct ItemNode_82596630 *next;
} ItemNode_82596630;

typedef struct {
    char pad0[0xe0];
    ItemNode_82596630 *head;
} ItemList_82596630;

typedef struct {
    char pad0[8];
    unsigned char released;
    char pad9[0x80 - 9];
    ItemList_82596630 *list;
} ItemOwner_82596630;

typedef struct Entry_82596630 {
    void *resource;
    int unk4;
    char pad8[0x2c - 8];
    void *buffer;
    char pad30[0x48 - 0x30];
    unsigned char released;
    char pad49[3];
    struct Entry_82596630 *next;
} Entry_82596630;

typedef struct {
    char pad0[0x78];
    char unk78[0x8ac - 0x78];
    Releasable_82596630 *object;
    char pad8b0[8];
    int unk8b8;
    int unk8bc;
    char pad8c0[0x92c - 0x8c0];
    void *unk92c;
    char pad930[4];
    Entry_82596630 **entries;
    char pad938[4];
    ItemOwner_82596630 *owner;
    char pad940[0x9c0 - 0x940];
    Handles_82596630 handles;
} Self_82596630;

typedef struct {
    char pad0[0x2a9c];
    void *current;
    char pad2aa0[0x10];
    void *saved;
} Globals_82596630;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    char keyc[4];
} Config_82596630;

typedef struct {
    int id;
    int value;
} Message_82596630;

extern Globals_82596630 *lbl_8320A898;
extern Config_82596630 lbl_83296D40;

extern void XMemSet(void *dst, int value, unsigned int size);
extern void fn_8257CB40(void *queue, Message_82596630 *msg, unsigned char flag);
extern void fn_8257C8F0(Self_82596630 *self, Message_82596630 *msg);
extern void fn_82545950(void **handle);
extern void fn_82545A90(void **handle);
extern void fn_82545810(void **handle);
extern void fn_82547650(void);
extern void fn_82645110(Globals_82596630 *globals);
extern void fn_82645740(void *p);
extern void fn_82544F40(void);
extern void fn_8256A938(void);
extern void fn_8256AA98(void);
extern void fn_82549610(void **out, char *key);
extern void fn_82A1BB18(void);
extern void fn_8259C738(void *p);
extern void fn_82549660(unsigned int size, int flag);
extern void fn_8262FEC8(void *p);
extern void fn_82522ED8(void *p);
extern void fn_825FA398(void *p);

typedef struct {
    Self_82596630 *owner;
    int unk4;
} Context_82596630;

void fn_82596630(Self_82596630 *self)
{
    Context_82596630 context;
    Message_82596630 msg;
    void *result;
    Handles_82596630 *handles;
    Releasable_82596630 *object;
    void *current;
    Globals_82596630 *globals;
    ItemOwner_82596630 *owner;

    XMemSet(&context, 0, 4);
    msg.id = 0x52;
    msg.value = 0xc;
    context.owner = self;
    fn_8257CB40(self->unk78, &msg, 1);
    fn_8257C8F0(self, &msg);
    handles = &self->handles;
    if (handles->a != 0) {
        fn_82545950(&handles->a);
    }
    if (handles->b != 0) {
        fn_82545A90(&handles->b);
    }
    if (handles->c != 0) {
        fn_82545810(&handles->c);
    }
    fn_82547650();
    object = self->object;
    if (object != 0) {
        object->vtbl->destroy(object, 1);
        self->object = 0;
    }
    globals = lbl_8320A898;
    current = globals->current;
    globals->saved = current;
    fn_82645110(globals);
    fn_82645740(current);
    fn_82544F40();
    fn_8256A938();
    fn_8256AA98();
    fn_82549610(&result, lbl_83296D40.keyc);
    self->unk8b8 = lbl_83296D40.unk4;
    self->unk8bc = lbl_83296D40.unk8;
    fn_82A1BB18();
    fn_8259C738(result);
    fn_82549660(0x200000, 1);
    owner = self->owner;
    if (owner != 0 && owner->released == 0) {
        if (owner->list != 0) {
            ItemNode_82596630 *node;
            for (node = owner->list->head; node != 0; node = node->next) {
                Item_82596630 *item = node->item;
                if (item->released == 0) {
                    item->released = 1;
                    if (item->resource != 0) {
                        fn_8262FEC8(item->resource);
                        item->resource = 0;
                    }
                    item->unk138 = 0;
                    if (item->buffer != 0) {
                        fn_82522ED8(item->buffer);
                        item->buffer = 0;
                    }
                    item->unk140 = 0;
                    item->unk170 = 0;
                }
            }
        }
        owner->released = 1;
    }
    if (self->unk92c != 0) {
        fn_825FA398(self->unk92c);
    }
    if (self->entries != 0) {
        Entry_82596630 *entry;
        for (entry = *self->entries; entry != 0; entry = entry->next) {
            if (entry->released == 0) {
                if (entry->buffer != 0) {
                    fn_82522ED8(entry->buffer);
                    entry->buffer = 0;
                }
                if (entry->resource != 0) {
                    fn_8262FEC8(entry->resource);
                    entry->resource = 0;
                    entry->unk4 = 0;
                }
                entry->released = 1;
            }
        }
    }
}
