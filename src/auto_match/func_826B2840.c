#include <string.h>

typedef struct Str_826B2840 {
    int pad0;
    int pad4;
    int ref;
    int padc;
    unsigned int len;
} Str_826B2840;

typedef struct Obj_826B2840 {
    int pad0;
    int pad4;
    unsigned int f8;
    char padc[0x4c - 0xc];
    int f4c;
    char pad50[0x64 - 0x50];
    unsigned short f64;
    unsigned char f66;
    unsigned char f67;
} Obj_826B2840;

typedef struct Res_826B2840 {
    int pad0;
    Str_826B2840 *p4;
} Res_826B2840;

typedef struct Mgr_826B2840 {
    char pad0[0x254];
    char names[0x288 - 0x254];
    void *alloc;
} Mgr_826B2840;

typedef struct Iface_826B2840 Iface_826B2840;
typedef struct IfaceVt_826B2840 {
    void *slots[10];
    void (*f28)(Iface_826B2840 *self, Mgr_826B2840 **mgr, Str_826B2840 **str,
                void *buf, unsigned char *flag);
} IfaceVt_826B2840;
struct Iface_826B2840 {
    IfaceVt_826B2840 *vt;
};

typedef struct Sys_826B2840 {
    char pad0[0x68];
    Iface_826B2840 iface;
} Sys_826B2840;

typedef struct Stack_826B2840 {
    unsigned int cur;
    int pad4;
    unsigned int end;
} Stack_826B2840;

typedef struct Owner_826B2840 {
    int pad0;
    int pad4;
    Stack_826B2840 stack;
    char pad14[0x74 - 0x14];
    Sys_826B2840 *sys;
    Mgr_826B2840 *mgr;
    char pad7c[0xc8 - 0x7c];
    void **parents;
    unsigned int parentCount;
} Owner_826B2840;

typedef struct Ctx_826B2840 {
    Owner_826B2840 *owner;
    int pad4;
    unsigned char *data;
    int padc;
    int pad10;
    int pos14;
    int off18;
    int pad1c;
    int v20;
} Ctx_826B2840;

typedef union Flags_826B2840 {
    unsigned char all;
    struct {
        unsigned char pad : 6;
        unsigned char keepP : 1;
        unsigned char keepQ : 1;
    } b;
} Flags_826B2840;

typedef struct Ref_826B2840 {
    Obj_826B2840 *p;
    void *q;
    Flags_826B2840 flags;
} Ref_826B2840;

typedef struct Buf_826B2840 {
    int v[4];
} Buf_826B2840;

extern void *fn_8267B890(void *alloc, int size, int flags);
extern void fn_826824B0(void *p);
extern void fn_826826A8(Stack_826B2840 *s);
extern void fn_826944C8(Str_826B2840 *s);
extern Str_826B2840 *fn_82694610(void *names, const char *s, unsigned int len);
extern Str_826B2840 *fn_82694700(void *names, unsigned char *s);
extern void fn_82695750(Buf_826B2840 *buf, Ref_826B2840 *ref);
extern void fn_82695DA0(unsigned int cur, Buf_826B2840 *buf);
extern void fn_82696330(Buf_826B2840 *buf);
extern Res_826B2840 *fn_826ABDB8(Obj_826B2840 *obj, unsigned char idx, Str_826B2840 **s);
extern int fn_826B14D8(Mgr_826B2840 *mgr, int kind);
extern void fn_826C2D98(Obj_826B2840 *obj, Mgr_826B2840 **mgr, void *node);
extern void fn_826C3378(Ref_826B2840 *ref, void *parent, int z);
extern void fn_826C3490(Obj_826B2840 *obj, Mgr_826B2840 **mgr, int v);
extern void *fn_826C3C70(void *mem, Mgr_826B2840 **mgr, int v, Ref_826B2840 *ref, int z);
extern Obj_826B2840 *fn_826C40A8(void *mem, Owner_826B2840 *owner, int a, int pos,
                                 int z, int v20, int two);

void fn_826B2840(Ctx_826B2840 *ctx, int param_2)
{
    void *mem;
    Obj_826B2840 *obj;
    int pos;
    int count;
    int k;
    int v;
    unsigned char idx;
    char *name;
    Str_826B2840 *s;
    Str_826B2840 *last;
    Res_826B2840 *r;
    void *parent;
    unsigned int cnt;
    Sys_826B2840 *sys;
    Mgr_826B2840 **pp;
    void *node;
    Stack_826B2840 *st;
    unsigned char flag;
    Str_826B2840 *str;
    Str_826B2840 *tmp;
    Ref_826B2840 ref;
    Buf_826B2840 buf;

    mem = fn_8267B890(ctx->owner->mgr->alloc, 0x68, 0);
    if (mem != 0) {
        obj = fn_826C40A8(mem, ctx->owner, param_2, ctx->pos14, 0, ctx->v20, 2);
    } else {
        obj = 0;
    }
    pos = ctx->off18 + 3;
    str = fn_82694700(ctx->owner->mgr->names, ctx->data + pos);
    str->ref++;
    pos += str->len + 1;
    count = (ctx->data[pos + 1] << 8) | ctx->data[pos];
    pos += 2;
    obj->f67 = ctx->data[pos];
    pos += 1;
    obj->f64 = (unsigned short)((ctx->data[pos + 1] << 8) | ctx->data[pos]);
    pos += 2;
    for (k = 0; k < count; k++) {
        idx = ctx->data[pos];
        pos += 1;
        name = (char *)(ctx->data + pos);
        s = fn_82694610(ctx->owner->mgr->names, name, (unsigned int)strlen(name));
        tmp = s;
        s->ref++;
        r = fn_826ABDB8(obj, idx, &tmp);
        pos += r->p4->len + 1;
        if (--s->ref == 0) {
            fn_826944C8(s);
        }
    }
    v = (ctx->data[pos + 1] << 8) | ctx->data[pos];
    obj->f4c = v;
    ctx->pos14 = v + ctx->pos14;
    ref.flags.all = 0;
    ref.p = obj;
    obj->f8 = (obj->f8 + 1) & 0x8fffffff;
    ref.q = 0;
    cnt = ctx->owner->parentCount;
    if (cnt != 0) {
        parent = ctx->owner->parents[cnt - 1];
    } else {
        parent = 0;
    }
    if (parent != 0) {
        fn_826C3378(&ref, parent, 0);
    }
    fn_82695750(&buf, &ref);
    if (str->len != 0) {
        sys = ctx->owner->sys;
        flag = 0;
        sys->iface.vt->f28(&sys->iface, &ctx->owner->mgr, &str, &buf, &flag);
    }
    pp = &ctx->owner->mgr;
    mem = fn_8267B890((*pp)->alloc, 0x50, 0);
    if (mem != 0) {
        node = fn_826C3C70(mem, pp, fn_826B14D8(ctx->owner->mgr, 1), &ref, 0);
    } else {
        node = 0;
    }
    fn_826C3490(ref.p, pp, fn_826B14D8(ctx->owner->mgr, 7));
    fn_826C2D98(obj, pp, node);
    if (str->len == 0) {
        st = &ctx->owner->stack;
        st->cur += 0x10;
        if (st->cur >= st->end) {
            fn_826826A8(st);
        }
        if (st->cur != 0) {
            fn_82695DA0(st->cur, &buf);
        }
    }
    if (node != 0) {
        fn_826824B0(node);
    }
    fn_82696330(&buf);
    if (!ref.flags.b.keepP && ref.p != 0) {
        fn_826824B0(ref.p);
    }
    ref.p = 0;
    if (!ref.flags.b.keepQ && ref.q != 0) {
        fn_826824B0(ref.q);
    }
    ref.q = 0;
    last = str;
    if (--last->ref == 0) {
        fn_826944C8(last);
    }
    fn_826824B0(obj);
}
