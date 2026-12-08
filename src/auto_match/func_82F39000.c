typedef struct Item_82F39000 Item_82F39000;

typedef struct ItemVtbl_82F39000 {
    void *m0;
    void *m4;
    unsigned int (*Release)(Item_82F39000 *self);
    void *mC;
    void *m10;
    int (*GetSize)(Item_82F39000 *self, int a, unsigned __int64 *size);
    void *m18;
    void *m1C;
    int (*GetFlag)(Item_82F39000 *self, int *flag);
} ItemVtbl_82F39000;

struct Item_82F39000 {
    ItemVtbl_82F39000 *vt;
};

typedef struct List_82F39000 {
    unsigned char pad0[0x68];
    unsigned int count;
} List_82F39000;

typedef struct Obj_82F39000 {
    unsigned char pad0[8];
    List_82F39000 list;
} Obj_82F39000;

typedef struct Coll_82F39000 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned char buf[0xd0];
    unsigned int d;
    unsigned int e;
    unsigned int f;
    unsigned int g;
} Coll_82F39000;

extern int fn_82E58CA8(Coll_82F39000 *c, unsigned int n, int z);
extern unsigned int fn_82E58AC8(Coll_82F39000 *c, Item_82F39000 *item);
extern int fn_82E58BE8(Coll_82F39000 *c, unsigned int *key);
extern void fn_82E58A90(Coll_82F39000 *c);
extern void fn_82E2D9C0(Coll_82F39000 *c);
extern void fn_82F377E8(List_82F39000 *l, unsigned int idx, Item_82F39000 ***out);
extern int fn_82F37AA8(List_82F39000 *l, unsigned int idx);
extern int fn_82F37D40(List_82F39000 *l, unsigned int idx, unsigned int key);
extern void fn_82F37718(List_82F39000 *l, unsigned int key, int z);
extern int fn_82F384C0(Obj_82F39000 *self, int *idx);
extern int fn_82F40450(Item_82F39000 *item, unsigned int total);

static __forceinline int RemoveAt_82F39000(List_82F39000 *l, unsigned int idx, unsigned int n)
{
    unsigned int k;
    int r;
    if (idx + n > l->count)
        return 0;
    for (k = 0; k < n; k++) {
        r = fn_82F37AA8(l, idx);
        if (r < 0)
            break;
        l->count--;
    }
    return r >= 0;
}

int fn_82F39000(Obj_82F39000 *self)
{
    Coll_82F39000 c;
    int has;
    Item_82F39000 **pp;
    unsigned int key;
    unsigned int key2;
    unsigned __int64 size;
    Item_82F39000 *item;
    unsigned int count;
    unsigned int total;
    unsigned int idx;
    int hr;
    int i;

    c.a = 0;
    c.b = 0;
    c.c = 0;
    count = 0;
    c.g = 0;
    total = 0;
    c.f = 0;
    c.e = 0;
    c.d = 0;
    hr = fn_82E58CA8(&c, self->list.count, 0);
    if (hr < 0)
        goto done;
    for (i = self->list.count - 1; i >= 0; i--) {
        fn_82F377E8(&self->list, i, &pp);
        item = *pp;
        has = 0;
        item->vt->GetFlag(item, &has);
        if (has != 0) {
            size = 0;
            hr = item->vt->GetSize(item, 0, &size);
            if (hr < 0)
                break;
            if ((unsigned __int64)total + size > 0xffffffffULL) {
                hr = 1;
                goto cleanup;
            }
            if (!RemoveAt_82F39000(&self->list, i, 1)) {
                hr = (int)0x8000FFFF;
                goto cleanup;
            }
            if (fn_82E58AC8(&c, item) == 0) {
                hr = (int)0x8007000E;
                item->vt->Release(item);
                break;
            }
            count++;
            total = (unsigned int)size + total;
        }
    }
    if (hr == 0) {
        if (count == 0) {
            hr = 0;
            goto done;
        }
        has = 0;
        hr = fn_82F384C0(self, &has);
        if (hr >= 0) {
            idx = has;
            fn_82F377E8(&self->list, idx, &pp);
            hr = fn_82F40450(*pp, total);
            if (hr >= 0) {
                key = 0;
                for (;;) {
                    idx++;
                    if (fn_82E58BE8(&c, &key) == 0)
                        break;
                    if (fn_82F37D40(&self->list, idx, key) == 0) {
                        hr = (int)0x8007000E;
                        break;
                    }
                    count--;
                }
            }
        }
    }
cleanup:
    if (count != 0) {
        key2 = 0;
        while (fn_82E58BE8(&c, &key2) != 0)
            fn_82F37718(&self->list, key2, 0);
    }
done:
    fn_82E58A90(&c);
    fn_82E2D9C0(&c);
    return hr;
}
