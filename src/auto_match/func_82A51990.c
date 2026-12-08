typedef struct Sub_82A51990 {
    int f0;
    int f4;
} Sub_82A51990;

typedef struct Inner_82A51990 Inner_82A51990;

typedef struct InnerVt_82A51990 {
    void *pad00[21];
    int (*f54)(Inner_82A51990 *self);
} InnerVt_82A51990;

struct Inner_82A51990 {
    InnerVt_82A51990 *vt;
    char pad04[0x4c];
    char list50[0x28];
    Sub_82A51990 *f78;
};

typedef struct Outer_82A51990 {
    int f0;
    Inner_82A51990 inner;
} Outer_82A51990;

typedef struct Entry_82A51990 {
    int a;
    Outer_82A51990 *obj;
} Entry_82A51990;

typedef struct List_82A51990 {
    unsigned int count;
    Entry_82A51990 *entries;
} List_82A51990;

typedef struct Com_82A51990 Com_82A51990;

typedef struct ComVt_82A51990 {
    int (*f0)(Com_82A51990 *self, int arg);
} ComVt_82A51990;

struct Com_82A51990 {
    ComVt_82A51990 *vt;
};

typedef struct Node_82A51990 {
    int f0;
    int f4;
    Com_82A51990 **f8;
} Node_82A51990;

typedef struct First_82A51990 {
    Node_82A51990 *f0;
} First_82A51990;

typedef struct Desc_82A51990 {
    int f0;
    int f4;
    Sub_82A51990 *f8;
    unsigned int fc;
} Desc_82A51990;

typedef struct Self_82A51990 Self_82A51990;

typedef struct SelfVt_82A51990 {
    void *pad00[21];
    int (*f54)(Self_82A51990 *self);
    void *pad58[2];
    int (*f60)(Self_82A51990 *self, int a, int b, int c);
    void *pad64;
    unsigned int (*f68)(Self_82A51990 *self);
} SelfVt_82A51990;

struct Self_82A51990 {
    SelfVt_82A51990 *vt;
    int f4;
    char list8[0x1c];
    First_82A51990 *f24;
    int pad28[2];
    int f30;
    Desc_82A51990 *f34;
    int pad38;
    int f3c;
    int pad40[3];
    int f4c;
    int pad50[10];
    Sub_82A51990 *f78;
    Sub_82A51990 *f7c;
    unsigned int f80;
    unsigned int f84;
};

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *pool, int size, int tag, int flags);
extern void fn_82A403E8(int a, int b);
extern void *fn_82A484F8(void *list, void *item);
extern void fn_82A4F4E0(Node_82A51990 *node);
extern int fn_82A50828(Self_82A51990 *self, int a, int b, int c, unsigned int d, int e, int f, int *out);
extern void fn_82A50948(void *list);
extern int fn_82A511A0(Node_82A51990 *node, int a, Inner_82A51990 *in, int handle, int x);
extern void fn_82A51260(Node_82A51990 *node);
extern void fn_82A51860(Self_82A51990 *self);

int fn_82A51990(Self_82A51990 *p, List_82A51990 *list)
{
    int hr;
    unsigned int i;

    hr = 0;
    for (i = 0; i < list->count; i++) {
        Inner_82A51990 *in;
        Node_82A51990 *mem;
        Node_82A51990 *node;
        Node_82A51990 *first;
        Sub_82A51990 *x;
        unsigned int y;
        int a;
        int b;
        int handle;

        if (hr < 0)
            goto fail;
        in = &list->entries[i].obj->inner;
        if (p->vt->f54(p) == 3) {
            in->vt->f54(in);
        }
        handle = 0;
        a = in->f78->f4;
        x = p->f7c;
        if (x == 0) {
            if (p->f34 != 0)
                x = p->f34->f8;
            else
                x = p->f78;
        }
        b = x->f4;
        y = p->f80;
        if (y == 0) {
            if (p->f34 != 0) {
                y = p->f34->fc;
            } else {
                y = p->f84;
                if (y == 0)
                    y = p->vt->f68(p);
            }
        }
        hr = fn_82A50828(p, 1, 0, list->entries[i].a, y, b, a, &handle);
        if (hr < 0)
            continue;
        mem = (Node_82A51990 *)fn_82A3FF60(lbl_83219D50, 0xc, 0x20970002, 0);
        if (mem != 0) {
            mem->f0 = 0;
            mem->f4 = 0;
            mem->f8 = 0;
            node = mem;
        } else {
            node = 0;
        }
        if (node == 0) {
            hr = 0x8007000E;
            goto cleanup;
        }
        hr = fn_82A511A0(node, list->entries[i].a, in, handle,
                         p->f34 != 0 ? p->f34->f0 : p->f3c);
        if (hr < 0)
            goto cleanup;
        if (fn_82A484F8(p->list8, node) == 0) {
            hr = 0x8007000E;
            goto cleanup;
        }
        if (p->f4 != 1) {
            Com_82A51990 *c = *node->f8;
            hr = c->vt->f0(c, 0x1337f001);
            if (hr < 0)
                goto cleanup;
        }
        hr = fn_82A484F8(in->list50, p) ? 0 : 0x8007000E;
        if (hr >= 0)
            continue;
cleanup:
        first = p->f24 != 0 ? p->f24->f0 : 0;
        if (first == node)
            fn_82A50948(p->list8);
        if (node != 0) {
            fn_82A51260(node);
            fn_82A4F4E0(node);
        }
        fn_82A403E8(p->f30, handle);
    }
    if (hr < 0)
        goto fail;
    hr = p->vt->f60(p, p->f34 != 0 ? p->f34->f0 : p->f3c, p->f4c, 0x1337f001);
    if (hr >= 0)
        return hr;
fail:
    fn_82A51860(p);
    return hr;
}
