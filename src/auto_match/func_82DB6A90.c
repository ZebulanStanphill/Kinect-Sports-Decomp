typedef struct ProfEntry_82DB6A90 {
    const char *name;
    unsigned int time;
    int pad;
} ProfEntry_82DB6A90;

typedef struct ProfCtx_82DB6A90 {
    int pad0;
    ProfEntry_82DB6A90 *cur;
    int pad8;
    ProfEntry_82DB6A90 *end;
} ProfCtx_82DB6A90;

struct Buf_82DB6A90;
struct Ctx_82DB6A90;
struct Obj_82DB6A90;

typedef struct Vtbl_82DB6A90 {
    void *slot0[6];
    void (*f18)(struct Obj_82DB6A90 *self, int a, int b, struct Ctx_82DB6A90 *ctx,
                struct Buf_82DB6A90 *buf);
} Vtbl_82DB6A90;

typedef struct Obj_82DB6A90 {
    Vtbl_82DB6A90 *vt;
} Obj_82DB6A90;

typedef struct Rec_82DB6A90 {
    unsigned char pad0[3];
    unsigned char size;
    int pad4;
    Obj_82DB6A90 *obj;
    signed char idx;
    unsigned char padd[3];
    int a;
    int b;
} Rec_82DB6A90;

typedef struct Sub_82DB6A90 {
    unsigned int lastSize;
    unsigned char **blocks;
    int count;
} Sub_82DB6A90;

typedef struct Owner_82DB6A90 {
    unsigned char pad[0x58];
    Sub_82DB6A90 sub;
} Owner_82DB6A90;

typedef struct Ctx_82DB6A90 {
    char *base;
    int pad4[4];
    int f14;
    int pad18[18];
    char *f60;
} Ctx_82DB6A90;

typedef struct Buf_82DB6A90 {
    unsigned char *cur;
    Owner_82DB6A90 *owner;
    int pad8[2];
    unsigned char data[0x3020];
    float f;
    int pad1[7];
    float g0;
    float g1;
    int pad2[10];
    int z;
    int pad3[3];
} Buf_82DB6A90;

extern void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);
void __dcbt(int offset, void const *base);

extern unsigned int lbl_8323B4A0;
extern int lbl_8323B520;
extern float lbl_82134508;

extern void fn_82D7D528(unsigned char *rec, Ctx_82DB6A90 *ctx, Buf_82DB6A90 *buf,
                        Obj_82DB6A90 *obj);
extern void fn_82DB61C8(void *self, Buf_82DB6A90 *buf, unsigned char *rec);

static __forceinline char changed_82DB6A90(Buf_82DB6A90 *b, float v)
{
    return b->f != v;
}

void fn_82DB6A90(void *param_1, Owner_82DB6A90 *owner, Ctx_82DB6A90 *ctx)
{
    ProfCtx_82DB6A90 *pc;
    ProfEntry_82DB6A90 *pe;
    Sub_82DB6A90 *s;
    Buf_82DB6A90 buf;
    float init;
    int i;
    unsigned char *p;
    unsigned char *end;

    pc = (ProfCtx_82DB6A90 *)KeTlsGetValue(lbl_8323B4A0);
    pe = pc->cur;
    if (pe < pc->end) {
        pe->name = "TtNarrowPhase";
        pe->time = (unsigned int)__mftb();
        pc->cur = pe + 1;
    }

    s = &owner->sub;
    init = lbl_82134508;
    buf.f = init;
    buf.g0 = 0.0f;
    buf.g1 = 0.0f;
    buf.owner = owner;

    for (i = 0; i < s->count; ) {
        p = s->blocks[i];
        i++;
        if (i == s->count) {
            end = p + s->lastSize;
        } else {
            end = p + 0x200;
        }
        while (p < end) {
            Rec_82DB6A90 *r = (Rec_82DB6A90 *)p;
            int a = r->a;
            int b = r->b;
            char *e;
            __dcbt(0, r->obj);
            __dcbt(0, p + 0x80);
            e = ctx->base + r->idx * 0x40;
            ctx->f60 = e + 0x1c20;
            buf.f = init;
            buf.cur = buf.data;
            ctx->f14 = *(int *)(e + 0x1c30);
            buf.z = 0;
            fn_82D7D528(p, ctx, &buf, r->obj);
            if (lbl_8323B520 == 1) goto done;
            if (buf.cur != buf.data) {
                r->obj->vt->f18(r->obj, a, b, ctx, &buf);
            }
            if (changed_82DB6A90(&buf, init)) {
                fn_82DB61C8(param_1, &buf, p);
            }
            p = p + r->size;
        }
    }
done:
    pc = (ProfCtx_82DB6A90 *)KeTlsGetValue(lbl_8323B4A0);
    pe = pc->cur;
    if (pe < pc->end) {
        pe->name = "Et";
        pe->time = (unsigned int)__mftb();
        pc->cur = pe + 1;
    }
}
