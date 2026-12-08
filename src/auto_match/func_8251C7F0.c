typedef struct Ref_8251C7F0 {
    void *obj;
    int count;
} Ref_8251C7F0;

typedef struct Buf_8251C7F0 {
    Ref_8251C7F0 *begin;
    Ref_8251C7F0 *end;
} Buf_8251C7F0;

typedef struct Target_8251C7F0 {
    char pad0[0x40];
    int f40;
} Target_8251C7F0;

typedef struct List_8251C7F0 {
    Target_8251C7F0 *target;
    void *owner;
    Buf_8251C7F0 refs;
} List_8251C7F0;

typedef struct Set_8251C7F0 {
    int i;
    float f[5];
} Set_8251C7F0;

typedef struct Params_8251C7F0 {
    Set_8251C7F0 a;        /* 0x00 */
    Set_8251C7F0 b;        /* 0x18 */
    float f30;
    float f34;
    int useB;              /* 0x38 */
    char pad3c[0x20];
    int f5c;
    float f60[6];
} Params_8251C7F0;

typedef struct Inner_8251C7F0 {
    char pad0[0x10];
    int f10;
    char pad14[0xa4];
    List_8251C7F0 *list;   /* 0xb8 */
    char padbc[0xec];
    void *f1a8;
    Params_8251C7F0 *params; /* 0x1ac */
    char pad1b0[0x670];
    float f820;
    char pad824[0x14];
    float f838;
} Inner_8251C7F0;

typedef struct Slot_8251C7F0 {
    int pad0;
    Inner_8251C7F0 *inner;
    int pad8;
    int active;
    char pad10[0x20];
} Slot_8251C7F0;

typedef struct Globals_8251C7F0 {
    char pad0[0x28];
    Slot_8251C7F0 slots[4];      /* 0x28 */
    char padE8[4];
    Slot_8251C7F0 *cur;          /* 0xec */
    Slot_8251C7F0 *saved;        /* 0xf0 */
    char padF4[0x1c];
    void (*callback)(Inner_8251C7F0 *); /* 0x110 */
} Globals_8251C7F0;

typedef struct Out_8251C7F0 {
    float f0[5];
    float f14;
    float f18;
    int f1c;
    float f20[6];
    int f38;
} Out_8251C7F0;

extern Globals_8251C7F0 lbl_832960A0;
extern float lbl_8327F880[];
extern Out_8251C7F0 lbl_831C080C;

extern void fn_8251FA58(void *obj);
extern void fn_8251E5A0(Buf_8251C7F0 *b, Ref_8251C7F0 *it);
extern void fn_825D3468(void *owner, float f, int x);
extern void fn_825534C0(void *p);

static __forceinline void SetA(Out_8251C7F0 *o, float j, float h, float g, float e, float d, float c, float b, float a, int i1c)
{
    o->f1c = i1c;
    o->f14 = a;
    o->f18 = b;
    o->f20[0] = c;
    o->f20[1] = d;
    o->f20[2] = e;
    o->f20[3] = g;
    o->f20[4] = h;
    o->f20[5] = j;
}

static __forceinline void SetB(Out_8251C7F0 *o, float s4, float s3, float s2, float s1, float s0, int i38)
{
    o->f0[0] = s0;
    o->f38 = i38;
    o->f0[1] = s1;
    o->f0[2] = s2;
    o->f0[3] = s3;
    o->f0[4] = s4;
}

void fn_8251C7F0(void)
{
    int i;
    Slot_8251C7F0 *slot;
    Inner_8251C7F0 *inner;
    List_8251C7F0 *list;
    Ref_8251C7F0 *it;
    Ref_8251C7F0 *end;
    Params_8251C7F0 *p;
    float f;

    lbl_832960A0.saved = lbl_832960A0.cur;
    for (i = 3; i >= 0; i--) {
        slot = &lbl_832960A0.slots[i];
        if (slot->inner != 0) {
            lbl_832960A0.cur = slot;
            if (lbl_832960A0.saved == slot || slot->active != 0) {
                inner = slot->inner;
                f = 0.0f;
                if (inner->f10 == 1) {
                    f = inner->f838 > 0.0f ? 0.0f : inner->f820 * lbl_8327F880[5];
                }
                list = inner->list;
                if (list != 0) {
                    end = list->refs.end;
                    for (it = list->refs.begin; it < end; it++) {
                        if (it->count-- <= 1) {
                            fn_8251FA58(it->obj);
                            fn_8251E5A0(&list->refs, it);
                            it--;
                            end--;
                        }
                    }
                    fn_825D3468(list->owner, f, list->target->f40);
                }
            }
            if (lbl_832960A0.saved == slot) {
                inner = slot->inner;
                fn_825534C0(inner->f1a8);
                p = inner->params;
                if (p->useB != 0) {
                    SetA(&lbl_831C080C, p->f60[5], p->f60[4], p->f60[3], p->f60[2], p->f60[1], p->f60[0], p->f34, p->f30, p->f5c);
                    SetB(&lbl_831C080C, p->b.f[4], p->b.f[3], p->b.f[2], p->b.f[1], p->b.f[0], p->b.i);
                } else {
                    SetA(&lbl_831C080C, p->f60[5], p->f60[4], p->f60[3], p->f60[2], p->f60[1], p->f60[0], p->f34, p->f30, p->f5c);
                    SetB(&lbl_831C080C, p->a.f[4], p->a.f[3], p->a.f[2], p->a.f[1], p->a.f[0], p->a.i);
                }
            }
        }
    }
    lbl_832960A0.cur = lbl_832960A0.saved;
    if (lbl_832960A0.callback != 0) {
        lbl_832960A0.callback(lbl_832960A0.saved ? lbl_832960A0.saved->inner : 0);
    }
}
