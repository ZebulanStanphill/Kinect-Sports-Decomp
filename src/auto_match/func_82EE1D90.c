typedef struct Item_82EE1D90 {
    unsigned __int64 a;
    unsigned __int64 b;
    unsigned __int64 c;
} Item_82EE1D90;

typedef struct Obj_82EE1D90 Obj_82EE1D90;

typedef struct ObjVtbl_82EE1D90 {
    void *slots0[11];
    unsigned __int64 (*getSize)(Obj_82EE1D90 *self);                                    /* +0x2c */
    void *slots30[1];
    int (*readItem)(Obj_82EE1D90 *self, Item_82EE1D90 *item, void *reader, unsigned int *consumed); /* +0x34 */
    void *slots38[2];
    int (*checkItem)(Obj_82EE1D90 *self, Item_82EE1D90 *item);                          /* +0x40 */
} ObjVtbl_82EE1D90;

struct Obj_82EE1D90 {
    ObjVtbl_82EE1D90 *vt;
    int f4;
    int f8;
    void *fc;
    char f10[0x10];
    char f20[0x8];
    char reader[0x18];
    unsigned int remaining;   /* +0x40 */
    int f44;
    char items[0x8];          /* +0x48 */
};

extern void *memset(void *, int, unsigned int);
extern void fn_82E57620(void *a, void *reader);
extern void fn_82E576A8(void *a, void *reader);
extern int fn_82E57738(unsigned short *out, void *reader);
extern int fn_82EE1940(Obj_82EE1D90 *self);
extern int fn_82EE0FD0(void *list, Item_82EE1D90 item, int flags);

int fn_82EE1D90(Obj_82EE1D90 *self, unsigned int *pSize)
{
    unsigned int total;
    unsigned int before;
    unsigned int consumed;
    unsigned short count;
    unsigned short i;
    unsigned short n;
    int hr;

    if (self->fc == 0) {
        return 0xC00D36B6;
    }
    if (pSize == 0) {
        return 0x80070057;
    }
    *pSize = 0;
    total = self->remaining;
    if (total < 0x1a) {
        *pSize = 0x1a;
        hr = 0xC00D36B1;
    } else {
        fn_82E57620(self->f10, self->reader);
        fn_82E576A8(self->f20, self->reader);
        count = 0;
        hr = fn_82E57738(&count, self->reader);
        if (hr >= 0) {
            hr = fn_82EE1940(self);
            if (hr >= 0) {
                n = count;
                consumed = 0;
                for (i = 0; i < n; i++) {
                    Item_82EE1D90 item;
                    memset(&item, 0, sizeof(item));
                    before = total - self->remaining;
                    hr = self->vt->readItem(self, &item, self->reader, &consumed);
                    if (hr < 0) {
                        if (hr == (int)0xC00D36B1) {
                            *pSize = before + consumed;
                        }
                        break;
                    }
                    hr = self->vt->checkItem(self, &item);
                    if (hr < 0) {
                        break;
                    }
                    if (fn_82EE0FD0(self->items, item, 0) == 0) {
                        hr = 0x80004005;
                        break;
                    }
                }
            }
        }
        if (hr != (int)0xC00D36B1) {
            *pSize = total - self->remaining;
            if (hr >= 0 && self->vt->getSize(self) != *pSize) {
                hr = 0xC00D3A9A;
            }
        }
    }
    if (hr < 0) {
        fn_82EE1940(self);
    }
    return hr;
}
