typedef struct Ctx_827AE8B0 {
    int owner;
    unsigned char kind;
} Ctx_827AE8B0;

typedef struct Ref_827AE8B0 {
    unsigned int first;
    unsigned int second;
    unsigned char flags;
} Ref_827AE8B0;

typedef struct Sub_827AE8B0 {
    int unk0;
    unsigned int first;
    unsigned int second;
    unsigned char flag;
} Sub_827AE8B0;

typedef struct Src_827AE8B0 {
    char pad[0x38];
    Sub_827AE8B0 sub;
} Src_827AE8B0;

typedef struct Buf_827AE8B0 {
    int v[4];
} Buf_827AE8B0;

struct Iface_827AE8B0;

typedef struct IfaceVt_827AE8B0 {
    void *slots[10];
    void (*fn)(struct Iface_827AE8B0 *self, Ctx_827AE8B0 *ctx, int arg, void *p, unsigned char *flag);
} IfaceVt_827AE8B0;

typedef struct Iface_827AE8B0 {
    IfaceVt_827AE8B0 *vt;
} Iface_827AE8B0;

extern unsigned int fn_8267B890(int heap, int size, int align);
extern void fn_826824B0(unsigned int p);
extern void *fn_82695750(Buf_827AE8B0 *buf, unsigned int *src);
extern void fn_82696330(Buf_827AE8B0 *buf);
extern void fn_826A5E30(int map, int *key, unsigned int *value);
extern unsigned int fn_826B14D8(int obj, int idx);
extern void fn_826C3378(Ref_827AE8B0 *ref, unsigned int p, int flag);
extern unsigned int fn_827AE7D0(unsigned int mem, Ctx_827AE8B0 *ctx, unsigned int a, unsigned int *b);
extern unsigned int fn_827AE860(unsigned int mem, Ctx_827AE8B0 *ctx);

static __forceinline void AddRef_827AE8B0(unsigned int *rc)
{
    *rc = *rc + 1;
    *rc = *rc & 0x8fffffff;
}

unsigned int *fn_827AE8B0(unsigned int *param_1, int param_2)
{
    Ctx_827AE8B0 ctx;
    unsigned int mem;
    unsigned int obj;
    unsigned int holder;
    int key;
    Src_827AE8B0 *src;
    Sub_827AE8B0 *s;
    Ref_827AE8B0 ref;
    unsigned char flag;
    Iface_827AE8B0 *iface;
    IfaceVt_827AE8B0 *vt;
    Buf_827AE8B0 buf;

    ctx.owner = param_2;
    ctx.kind = 8;
    mem = fn_8267B890(*(int *)(param_2 + 0x288), 0x34, 0);
    param_1[0] = mem ? fn_827AE860(mem, &ctx) : 0;
    *(unsigned char *)(param_1 + 2) = 0;
    param_1[1] = 0;

    mem = fn_8267B890(*(int *)(param_2 + 0x288), 0x60, 0);
    obj = mem ? fn_827AE7D0(mem, &ctx, fn_826B14D8(param_2, 1), param_1) : 0;
    if (obj != 0) {
        *(unsigned int *)(obj + 8) = (*(unsigned int *)(obj + 8) + 1) & 0x8fffffff;
    }
    key = 0x21;
    holder = obj;
    fn_826A5E30(param_2 + 0x278, &key, &holder);
    if (holder != 0) {
        fn_826824B0(holder);
    }

    src = (Src_827AE8B0 *)fn_826B14D8(param_2, 10);
    s = &src->sub;
    ref.flags = 0;
    ref.first = s->first;
    if (ref.first != 0) {
        AddRef_827AE8B0((unsigned int *)(ref.first + 8));
    }
    ref.second = 0;
    if (s->second != 0) {
        fn_826C3378(&ref, s->second, s->flag & 1);
    }

    flag = 0;
    iface = (Iface_827AE8B0 *)(ref.first + 0x10);
    vt = iface->vt;
    vt->fn(iface, &ctx, param_2 + 0x8c, fn_82695750(&buf, param_1), &flag);
    fn_82696330(&buf);

    if (!(ref.flags & 2)) {
        if (ref.first != 0) {
            fn_826824B0(ref.first);
        }
    }
    ref.first = 0;
    if (!(ref.flags & 1)) {
        if (ref.second != 0) {
            fn_826824B0(ref.second);
        }
    }
    ref.second = 0;
    if (obj != 0) {
        fn_826824B0(obj);
    }
    return param_1;
}
