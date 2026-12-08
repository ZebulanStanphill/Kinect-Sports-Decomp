typedef struct State_82FB91C0 State_82FB91C0;
typedef struct Item_82FB91C0 Item_82FB91C0;

typedef struct EntryType_82FB91C0 {
    char padding[0x1c];
    unsigned int type;
} EntryType_82FB91C0;

typedef struct ItemVTable_82FB91C0 {
    void *unknown;
    unsigned char (*stop)(Item_82FB91C0 *item);
} ItemVTable_82FB91C0;

struct Item_82FB91C0 {
    const ItemVTable_82FB91C0 *vtable;
    EntryType_82FB91C0 *info;
    int value;
    unsigned short flags;
    int handle;
};

typedef struct Vector_82FB91C0 {
    Item_82FB91C0 **begin;
    Item_82FB91C0 **end;
    Item_82FB91C0 **limit;
} Vector_82FB91C0;

struct State_82FB91C0 {
    char *data;
    char padding[0xc];
    int handle;
    int value;
    unsigned char active;
    char padding19[0x11];
    unsigned short flags;
};

extern void fn_82FB7FD0(State_82FB91C0 *state);
extern void fn_82FB7F40(State_82FB91C0 *state);
extern int fn_82FB80D0(State_82FB91C0 *state, void *data, int arg, Vector_82FB91C0 *out,
                       unsigned char *found);
extern void fn_82FB8030(State_82FB91C0 *state);
extern unsigned int fn_82FB81B8(unsigned char *state, Item_82FB91C0 *item);
extern void fn_82FB8358(int state, int item);
extern void fn_82FB8A98(int state, int item);
extern void fn_82FB9020(int state);
extern void fn_8300EA70(unsigned int *vector);
extern int fn_82FA5190(int idx, void *p);
extern int lbl_831BC768;

int fn_82FB91C0(State_82FB91C0 *self, int arg)
{
    Vector_82FB91C0 entries;
    Item_82FB91C0 **cursor;
    Item_82FB91C0 **begin;
    Item_82FB91C0 *item;
    unsigned char found;
    int status;
    int result;

    fn_82FB7FD0(self);
    fn_82FB7F40(self);
    result = 1;
    self->handle = 0;
    entries.begin = 0;
    entries.end = 0;
    entries.limit = 0;
    found = 0;
    self->active = 1;
    status = fn_82FB80D0(self, self->data + 0xac, arg, &entries, &found);
    if (!found || status != 1) {
        result = 2;
    } else {
        begin = cursor = entries.begin;
        if (cursor != entries.end) {
            do {
                item = *cursor;
                if (item->vtable->stop(item))
                    break;
                if ((int)fn_82FB81B8((unsigned char *)self, item) != 1) {
                    fn_82FB8030(self);
                    result = 2;
                    goto cleanup;
                }
                ++cursor;
                if (cursor == entries.end) {
                    fn_82FB9020((int)self);
                    fn_8300EA70((unsigned int *)&entries);
                    return 1;
                }
                switch ((*cursor)->info->type) {
                case 2:
                case 3:
                    fn_82FB8A98((int)self, (int)*cursor);
                    break;
                case 0:
                case 1:
                    fn_82FB8358((int)self, (int)*cursor);
                    break;
                }
            } while (cursor != entries.end);

            self->handle = item->handle;
            self->active = self->handle != 0;
            self->value = item->value;
            self->flags = item->flags;
            goto cleanup;
        }
        goto empty;
    }

cleanup:
    cursor = entries.begin;
release:
    if (cursor != 0) {
        entries.end = entries.begin;
        fn_82FA5190(lbl_831BC768, entries.begin);
    }
    return result;

empty:
    result = 2;
    cursor = begin;
    goto release;
}
