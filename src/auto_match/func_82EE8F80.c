typedef long HRESULT_82EE8F80;

typedef struct Link_82EE8F80 {
    struct Link_82EE8F80 *next;
} Link_82EE8F80;

typedef struct List_82EE8F80 {
    int unk0;
    Link_82EE8F80 head;
} List_82EE8F80;

typedef struct Item_82EE8F80 {
    void *vt;
    Link_82EE8F80 link;
    char pad8[0xc];
    unsigned int id;
} Item_82EE8F80;

struct Ref_82EE8F80;

typedef struct RefVt_82EE8F80 {
    void *s0;
    void *s4;
    unsigned int (*Release)(struct Ref_82EE8F80 *self);
} RefVt_82EE8F80;

typedef struct Ref_82EE8F80 {
    RefVt_82EE8F80 *vt;
    char pad4[0x34];
    int f38;
} Ref_82EE8F80;

struct Src_82EE8F80;

typedef struct SrcVt_82EE8F80 {
    void *s0;
    void *s4;
    void *s8;
    HRESULT_82EE8F80 (*Get)(struct Src_82EE8F80 *self, Ref_82EE8F80 **out);
    void *s10;
    HRESULT_82EE8F80 (*Set)(struct Src_82EE8F80 *self, HRESULT_82EE8F80 hr);
} SrcVt_82EE8F80;

typedef struct Src_82EE8F80 {
    SrcVt_82EE8F80 *vt;
} Src_82EE8F80;

typedef struct Self_82EE8F80 {
    char pad0[0x50];
    List_82EE8F80 list;
    char pad58[0x4];
    char lock[0x54];
    int b0;
} Self_82EE8F80;

extern unsigned int fn_82A1BB18(void);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern HRESULT_82EE8F80 fn_82EE8420(Item_82EE8F80 *item, int value, Ref_82EE8F80 *ref);

static __forceinline Link_82EE8F80 *ListFirst_82EE8F80(List_82EE8F80 *l)
{
    Link_82EE8F80 *n = l->head.next;
    return n != &l->head ? n : 0;
}

static __forceinline Link_82EE8F80 *ListNext_82EE8F80(List_82EE8F80 *l, Link_82EE8F80 *n)
{
    Link_82EE8F80 *x = n->next;
    return x != &l->head ? x : 0;
}

#define ITEM_82EE8F80(n) ((Item_82EE8F80 *)((char *)(n) - 4))

void fn_82EE8F80(Self_82EE8F80 *self, Src_82EE8F80 *src)
{
    Ref_82EE8F80 *out = 0;
    Ref_82EE8F80 *ref;
    int *pv;
    HRESULT_82EE8F80 hr;
    Link_82EE8F80 *n;
    Link_82EE8F80 *m;
    Item_82EE8F80 *it;
    unsigned int id;

    if (src == 0)
        return;
    hr = src->vt->Get(src, &out);
    if (hr < 0)
        return;
    ref = out;
    if (ref == 0)
        return;
    pv = &ref->f38;
    if (*pv != 0 || self->b0 != 0) {
        fn_82E50CB8(self->lock);
        id = fn_82A1BB18();
        n = ListFirst_82EE8F80(&self->list);
        while (n != 0) {
            it = ITEM_82EE8F80(n);
            n = ListNext_82EE8F80(&self->list, n);
            if (it != 0 && it->id == id) {
                if (fn_82EE8420(it, *pv, ref) < 0) {
                    fn_82E50F10(self->lock);
                    goto done;
                }
            }
        }
        n = ListFirst_82EE8F80(&self->list);
        while (n != 0) {
            it = ITEM_82EE8F80(n);
            n = ListNext_82EE8F80(&self->list, n);
            if (it != 0 && it->id != id) {
                if (fn_82EE8420(it, *pv, ref) < 0) {
                    m = ListFirst_82EE8F80(&self->list);
                    while (m != 0 && m != n) {
                        it = ITEM_82EE8F80(m);
                        m = ListNext_82EE8F80(&self->list, m);
                        fn_82EE8420(it, 0, 0);
                    }
                    hr = (HRESULT_82EE8F80)0xC00D36CF;
                    goto unlock;
                }
            }
        }
        hr = 0;
        self->b0 = *pv;
unlock:
        fn_82E50F10(self->lock);
    }
    src->vt->Set(src, hr);
done:
    ref->vt->Release(ref);
}
