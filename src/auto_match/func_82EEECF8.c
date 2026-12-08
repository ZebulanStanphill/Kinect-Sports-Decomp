typedef struct Item_82EEECF8 {
    int index;              /* 0x00 */
    unsigned short sub;     /* 0x04 */
    short pad06;            /* 0x06 */
    int flag;               /* 0x08 */
    int pad0C[12];          /* 0x0C */
    int type;               /* 0x3C */
    unsigned short count40; /* 0x40 */
    short pad42;            /* 0x42 */
    int pad44[3];           /* 0x44 */
    int f50;                /* 0x50 */
    int pad54[5];           /* 0x54 .. 0x68 */
} Item_82EEECF8;

struct Obj_82EEECF8;

typedef struct Vtbl_82EEECF8 {
    void *slot00;
    int (*Finish)(struct Obj_82EEECF8 *self);                                   /* 0x04 */
    void *slot08;
    void *slot0C;
    void *slot10;
    void *slot14;
    void *slot18;
    void *slot1C;
    int (*GetCount)(struct Obj_82EEECF8 *self, int *count);                     /* 0x20 */
    int (*Create)(struct Obj_82EEECF8 *self, int kind, Item_82EEECF8 *item);    /* 0x24 */
} Vtbl_82EEECF8;

typedef struct Obj_82EEECF8 {
    Vtbl_82EEECF8 *vt;  /* 0x00 */
    int pad04;          /* 0x04 */
    int list08[27];     /* 0x08 */
    int f74;            /* 0x74 */
} Obj_82EEECF8;

extern void fn_82EEDEA0(Obj_82EEECF8 *self);
extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern Item_82EEECF8 *fn_82F41938(void *mem);
extern void fn_82F41B20(Item_82EEECF8 *item);
extern void fn_82E4FE40(void *p);
extern void fn_82F41920(Item_82EEECF8 *item);
extern int fn_82EED968(void *list, Item_82EEECF8 *item, int flags);
extern int fn_82EEDF48(Obj_82EEECF8 *self, int flags);

int fn_82EEECF8(Obj_82EEECF8 *self)
{
    Item_82EEECF8 *item = 0;
    int hr;
    int count;
    int i;
    unsigned short sub;
    void *mem;

    fn_82EEDEA0(self);
    count = 0;
    hr = self->vt->GetCount(self, &count);
    if (hr < 0)
        goto done;

    for (i = 0; i < count; i++) {
        mem = fn_82E50BE8(0x68, 0, 0, 0, 0);
        if (mem != 0)
            item = fn_82F41938(mem);
        else
            item = 0;
        if (item == 0) {
            hr = (int)0x8007000E;
            break;
        }
        item->index = i;
        item->sub = 0;
        hr = self->vt->Create(self, 0x20100, item);
        if (hr < 0)
            break;
        fn_82F41B20(item);
        fn_82E4FE40(item);
        item = 0;
    }

    for (i = 0; i < count; i++) {
        sub = 0;
        while (hr == 0) {
            mem = fn_82E50BE8(0x68, 0, 0, 0, 0);
            if (mem != 0)
                item = fn_82F41938(mem);
            else
                item = 0;
            if (item == 0) {
                hr = (int)0x8007000E;
                goto done;
            }
            item->sub = sub;
            item->index = i;
            hr = self->vt->Create(self, 0x30200, item);
            if (hr == (int)0xC00D3E8C) {
                fn_82F41B20(item);
                fn_82E4FE40(item);
                hr = 0;
                sub++;
            } else if (hr < 0) {
                goto done;
            } else if (item->f50 != 0) {
                fn_82F41B20(item);
                fn_82E4FE40(item);
                sub++;
            } else {
                fn_82F41920(item);
                if (hr == 0) {
                    if (item->type == 6 || item->count40 != 0)
                        item->flag = 1;
                    if (fn_82EED968(&self->list08, item, 0) == 0) {
                        hr = (int)0x8007000E;
                        break;
                    }
                    sub++;
                } else {
                    fn_82F41B20(item);
                    fn_82E4FE40(item);
                }
            }
            item = 0;
        }
        if (hr < 0)
            goto done;
        hr = 0;
    }

    if (hr >= 0) {
        hr = fn_82EEDF48(self, 0);
        if (hr >= 0) {
            self->f74 = 1;
            hr = self->vt->Finish(self);
        }
    }

done:
    if (item != 0) {
        fn_82F41B20(item);
        fn_82E4FE40(item);
    }
    return hr;
}
