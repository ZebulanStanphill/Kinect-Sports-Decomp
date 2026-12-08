typedef struct Value_82897FE8 Value_82897FE8;

typedef struct ValueVtbl_82897FE8 {
    void *pad[5];
    void (*destroy)(Value_82897FE8 *self, int flags); /* 0x14 */
} ValueVtbl_82897FE8;

struct Value_82897FE8 {
    ValueVtbl_82897FE8 *vt;
    unsigned int refs;
};

typedef struct Table_82897FE8 {
    int pad[2];
    Value_82897FE8 *slots[1]; /* 0x08 */
} Table_82897FE8;

typedef struct Source_82897FE8 Source_82897FE8;

typedef struct SourceVtbl_82897FE8 {
    void *pad0;
    unsigned int (*isSingle)(Source_82897FE8 *self);         /* 0x04 */
    void *pad8;
    unsigned int (*isShared)(Source_82897FE8 *self);         /* 0x0c */
    Table_82897FE8 *(*getTable)(Source_82897FE8 *self);     /* 0x10 */
} SourceVtbl_82897FE8;

struct Source_82897FE8 {
    SourceVtbl_82897FE8 *vt;
};

typedef struct Node_82897FE8 {
    int pad0;
    Table_82897FE8 table; /* 0x04; slots[0] at 0x0c */
    int pad10[2];
    int f18;
    int pad1c;
    Source_82897FE8 *source; /* 0x20 */
    int pad24;
    int f28;
} Node_82897FE8;

extern void fn_82240E68(Value_82897FE8 **slots, int index, Value_82897FE8 *value);
extern void fn_82240EC0(Table_82897FE8 *table, Value_82897FE8 *value);
extern int fn_8240D928(void);
extern unsigned char fn_82897BA8(int f18);
extern void fn_82897F68(Value_82897FE8 **slot, Value_82897FE8 *value);
extern void fn_828996C8(Node_82897FE8 *self, int index);
extern void fn_8289AC08(Node_82897FE8 *self, int a, int b, int c, int d);
extern void fn_8289D8D0(int f28);
extern void fn_828A1318(int f28, Node_82897FE8 *self);
extern void fn_82BA02A8(Node_82897FE8 *self);

void fn_82897FE8(Node_82897FE8 *self, Value_82897FE8 *value)
{
    Table_82897FE8 *table;
    int index;

    if (self->source == 0 || self->source->vt->isSingle(self->source) == 0) {
        if (self->source == 0 || self->source->vt->isShared(self->source) == 0) {
            if (self->source == 0 || self->source->vt->getTable(self->source) == 0)
                goto done;
            if (self->source != 0)
                table = self->source->vt->getTable(self->source);
            else
                table = 0;
            fn_8289D8D0(self->f28);
            index = fn_8240D928();
            if (value == table->slots[index + 2])
                goto done;
            fn_8289AC08(self, 1, 0, 1, 0);
            fn_82BA02A8(self);
            fn_82240E68(table->slots, index, value);
        } else {
            if (value == self->table.slots[0])
                goto done;
            fn_8289AC08(self, 1, 0, 1, 0);
            fn_82BA02A8(self);
            fn_82240EC0(&self->table, value);
        }
        fn_8289AC08(self, 1, 1, 1, 0);
        if (fn_82897BA8(self->f18) != 0)
            goto done;
    } else {
        if (value == self->table.slots[0])
            goto done;
        fn_8289AC08(self, 1, 0, 1, 0);
        fn_82BA02A8(self);
        table = &self->table;
        fn_82897F68(table->slots, 0);
        fn_82897F68(table->slots, value);
        fn_8289AC08(self, 1, 1, 1, 0);
        if (fn_82897BA8(self->f18) != 0) {
            fn_828996C8(self, -1);
            goto done;
        }
    }
    fn_828A1318(self->f28, self);
done:
    value->refs--;
    if (value->refs == 0)
        value->vt->destroy(value, 1);
}
