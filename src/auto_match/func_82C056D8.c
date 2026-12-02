typedef struct Item_82C056D8 Item_82C056D8;
typedef struct Owner_82C056D8 Owner_82C056D8;

typedef struct ItemVt_82C056D8 {
    int pad0[12];
    int (*handle)(Item_82C056D8 *);
    void (*cancelled)(Item_82C056D8 *, int);
    int (*status)(Item_82C056D8 *);
    int pad3c[2];
    void (*reset)(Item_82C056D8 *, int);
} ItemVt_82C056D8;

struct Item_82C056D8 {
    ItemVt_82C056D8 *vt;
    int pad4;
    Item_82C056D8 *next;
};

typedef struct OwnerVt_82C056D8 {
    int pad0[8];
    int (*report)(Owner_82C056D8 *);
} OwnerVt_82C056D8;

struct Owner_82C056D8 {
    OwnerVt_82C056D8 *vt;
    char pad4[0x28];
    int handle;
    char pad30[0x18];
    unsigned __int64 f48;
    unsigned __int64 f50;
    char pad58[0x14];
    unsigned int count;
    int f70;
    char pad74[0xc];
    int f80;
    Item_82C056D8 *head;
};

extern int fn_82A29AC0(int, int, void *, int);
extern unsigned int fn_82A1F470(void);

int fn_82C056D8(Owner_82C056D8 *self)
{
    Item_82C056D8 *item;
    unsigned int error;
    int result;
    unsigned int i;
    unsigned char output[16];

    result = 0;
    if (self->handle != -1) {
        i = 0;
        item = self->head;
        if (self->count > 0) {
            do {
                if (item->vt->status(item) == 0) {
                    error = fn_82A29AC0(self->handle, item->vt->handle(item), output, 1);
                    if ((int)error == 0 && (error = fn_82A1F470(), error != 0x26) && error != 0x3e3) {
                        result = self->vt->report(self);
                    }
                    item->vt->cancelled(item, 1);
                }
                item->vt->reset(item, 0);
                i++;
                item = item->next;
            } while (i < self->count);
        }
    }
    self->f70 = 0;
    self->f80 = 0;
    self->f50 = 0;
    self->f48 = 0;
    return result;
}
