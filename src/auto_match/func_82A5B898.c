typedef struct Obj_82A5B898 Obj_82A5B898;

typedef struct Vtbl_82A5B898 {
    void *slot0;
    void *slot4;
    void (*lock)(Obj_82A5B898 *self);
    void *slotC;
    void *slot10;
    void (*unlock)(Obj_82A5B898 *self);
} Vtbl_82A5B898;

struct Obj_82A5B898 {
    Vtbl_82A5B898 *vt;
};

typedef struct Item_82A5B898 {
    unsigned int active;
    int param;
    int type;
    void *ctx;
    void *buf;
} Item_82A5B898;

typedef struct Self_82A5B898 {
    int f0;
    char sub4[8];
    Obj_82A5B898 *obj;
    int f10;
    int f14;
    int f18;
    char buf1c[0x24];
    int f40;
    Item_82A5B898 item44;
    char buf58[0x24];
    int f7c;
    Item_82A5B898 item80;
    int f94;
} Self_82A5B898;

extern char lbl_83219D50[];
extern int KeGetCurrentProcessType(void);
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int tag, int flags);
extern void fn_82A4F4E0(void *p);
extern int fn_82A5B680(void *sub, int param);
extern int fn_82A5C760(int q, Item_82A5B898 *item);
extern int fn_82A786C8(int q, void *buf);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82A5B898(Self_82A5B898 *self, void *src, int param)
{
    void *buf;
    Item_82A5B898 *item;
    int isStatic;
    int hr;
    void *sub;

    if (param != -2) {
        self->obj->vt->lock(self->obj);
    }
    item = 0;
    isStatic = 1;
    if (self->f40 == 0) {
        buf = self->buf1c;
        item = &self->item44;
    } else if (self->f7c == 0) {
        buf = self->buf58;
        item = &self->item80;
    } else {
        KeGetCurrentProcessType();
        buf = fn_82A3FF60(lbl_83219D50, 0x28, 0x20970006, 0);
        isStatic = 0;
    }
    if (buf == 0) {
        hr = 0x8007000E;
    } else {
        memcpy(buf, src, 0x28);
        if (isStatic) {
            *(int *)((char *)buf + 0x24) = 1;
        }
        sub = self->sub4;
        if (fn_82A5B680(sub, param) != 0) {
            hr = fn_82A786C8(self->f94, buf);
        } else if (isStatic) {
            {
                int *pParam = &item->param;
                *pParam = param;
            }
            item->ctx = sub;
            item->type = 5;
            item->active = (param != 0);
            hr = fn_82A5C760(self->f14, item);
        } else {
            item = (Item_82A5B898 *)fn_82A3FF60(lbl_83219D50, 0x14, 0x20970006, 0);
            if (item == 0) {
                hr = 0x8007000E;
            } else {
                item->param = param;
                item->ctx = sub;
                {
                    int *pType = &item->type;
                    *pType = 6;
                }
                item->active = (param != 0);
                item->buf = buf;
                hr = fn_82A5C760(self->f14, item);
                if (hr >= 0)
                    goto done;
                fn_82A4F4E0(item);
            }
            fn_82A4F4E0(buf);
        }
    }
done:
    if (param != -2) {
        self->obj->vt->unlock(self->obj);
    }
    return hr;
}
