struct Owner_827AE8B0 {
    char pad00[0x8c];
    char arg[0x278 - 0x8c];
    char map[0x10];
    int heap;
};

struct Ctx_827AE8B0 {
    Owner_827AE8B0 *owner;
    unsigned char kind;
};

struct Ref_827AE8B0 {
    unsigned int first;
    unsigned int second;
    unsigned char flags;
};

struct Sub_827AE8B0 {
    int unk0;
    unsigned int first;
    unsigned int second;
    unsigned char flag;
};

struct Src_827AE8B0 {
    char pad[0x38];
    Sub_827AE8B0 sub;
};

struct Buf_827AE8B0 {
    int v[4];
};

struct Iface_827AE8B0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void Run(Ctx_827AE8B0 *ctx, void *arg, void *p, unsigned char *flag); /* 0x28 */
};

extern "C" unsigned int fn_8267B890(int heap, int size, int align);
extern "C" void fn_826824B0(unsigned int p);
extern "C" void *fn_82695750(Buf_827AE8B0 *buf, unsigned int *src);
extern "C" void fn_82696330(Buf_827AE8B0 *buf);
extern "C" void fn_826A5E30(void *map, int *key, unsigned int *value);
extern "C" unsigned int fn_826B14D8(Owner_827AE8B0 *obj, int idx);
extern "C" void fn_826C3378(Ref_827AE8B0 *ref, unsigned int p, int flag);
extern "C" unsigned int fn_827AE7D0(unsigned int mem, Ctx_827AE8B0 *ctx, unsigned int a, unsigned int *b);
extern "C" unsigned int fn_827AE860(unsigned int mem, Ctx_827AE8B0 *ctx);

extern "C" Ref_827AE8B0 *fn_827AE8B0(Ref_827AE8B0 *result, Owner_827AE8B0 *owner)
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
    Buf_827AE8B0 buf;

    ctx.owner = owner;
    ctx.kind = 8;
    mem = fn_8267B890(owner->heap, 0x34, 0);
    result->first = mem ? fn_827AE860(mem, &ctx) : 0;
    {
        unsigned char *flags = &result->flags;
        *flags = 0;
    }
    result->second = 0;

    mem = fn_8267B890(owner->heap, 0x60, 0);
    obj = mem ? fn_827AE7D0(mem, &ctx, fn_826B14D8(owner, 1), &result->first) : 0;
    if (obj != 0) {
        *(unsigned int *)(obj + 8) = (*(unsigned int *)(obj + 8) + 1) & 0x8fffffff;
    }
    key = 0x21;
    holder = obj;
    fn_826A5E30(owner->map, &key, &holder);
    if (holder != 0) {
        fn_826824B0(holder);
    }

    src = (Src_827AE8B0 *)fn_826B14D8(owner, 10);
    s = &src->sub;
    ref.flags = 0;
    ref.first = s->first;
    if (ref.first != 0) {
        unsigned int p = ref.first;
        (*(unsigned int *)(p + 8))++;
        *(unsigned int *)(p + 8) &= 0x8fffffff;
    }
    ref.second = 0;
    if (s->second != 0) {
        fn_826C3378(&ref, s->second, s->flag & 1);
    }

    flag = 0;
    Iface_827AE8B0 *iface = (Iface_827AE8B0 *)(ref.first + 0x10);
    iface->Run(&ctx, owner->arg, fn_82695750(&buf, &result->first), &flag);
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
    return result;
}
