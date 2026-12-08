typedef struct Item_83031A78 Item_83031A78;

typedef struct ItemVtbl_83031A78 {
    void *slot0;
    void *slot4;
    void (*Release)(Item_83031A78 *self); /* 0x8 */
} ItemVtbl_83031A78;

struct Item_83031A78 {
    ItemVtbl_83031A78 *vt; /* 0x0 */
};

typedef struct Items_83031A78 {
    int unused;
} Items_83031A78;

typedef struct Owner_83031A78 {
    char pad0[0xa8];
    Items_83031A78 items; /* 0xa8 */
} Owner_83031A78;

extern int fn_83007AE8(Owner_83031A78 *self, unsigned short **data, unsigned int *size, unsigned char skip);
extern int fn_82FB04A0(Owner_83031A78 *self, unsigned short **data, unsigned int *size);
extern Item_83031A78 *fn_83035A40(unsigned int type);
extern void fn_83035CC0(Item_83031A78 *item, Owner_83031A78 *owner);
extern int fn_83035EC0(Item_83031A78 *item, unsigned short **data, unsigned int *size);
extern Item_83031A78 **fn_82FF5D28(Items_83031A78 *items);

int fn_83031A78(Owner_83031A78 *self, unsigned short *data, unsigned int size)
{
    int status;
    unsigned int count;
    unsigned int i;
    Item_83031A78 *item;
    Item_83031A78 **slot;

    data += 2;
    status = fn_83007AE8(self, &data, &size, 0);
    if (status == 1) {
        status = fn_82FB04A0(self, &data, &size);
        if (status == 1) {
            count = *(unsigned int *)data;
            data += 2;
            i = 0;
            if (i < count) { do {
                item = fn_83035A40(*(unsigned int *)data);
                if (item == 0) {
                    return 2;
                }
                fn_83035CC0(item, self);
                status = fn_83035EC0(item, &data, &size);
                if (status != 1) {
                    item->vt->Release(item);
                    return status;
                } else { }
                slot = fn_82FF5D28(&self->items);
                if (slot == 0) {
                    item->vt->Release(item);
                    return 2;
                }
                *slot = item;
                i++;
            } while (i < count); }
        }
        return status;
    } else {
        return status;
    }
}
