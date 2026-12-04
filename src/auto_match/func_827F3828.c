typedef struct Sub_827F3828 {
    unsigned char pad0[0xc];
    float weight;
    unsigned char pad10[0x10];
} Sub_827F3828;

typedef struct Obj_827F3828 {
    unsigned char pad0[0x34];
    Sub_827F3828 first;
    Sub_827F3828 second;
} Obj_827F3828;

typedef struct Source_827F3828 {
    unsigned char pad0[0x20];
    unsigned short f20;
    unsigned char pad22[0x2c];
    unsigned short f4e;
    unsigned char pad50[0x2];
    unsigned short f52;
} Source_827F3828;

extern void fn_827F6F58(Obj_827F3828 *o, void *desc);
extern void fn_827F6BA0(Obj_827F3828 *o, unsigned short v);
extern void fn_827F6AC0(Obj_827F3828 *o, unsigned short v);
extern void fn_827FA1F0(Obj_827F3828 *o, unsigned short v);
void *memset(void *dst, int c, unsigned int n);

static __forceinline void InitPair(Sub_827F3828 *first, Sub_827F3828 *second)
{
    memset(first, 0, sizeof(*first));
    memset(second, 0, sizeof(*second));
    second->weight = 1.0f;
    first->weight = 1.0f;
}

Obj_827F3828 *fn_827F3828(Obj_827F3828 *o, Source_827F3828 *src)
{
    unsigned short b;
    unsigned short c;

    fn_827F6F58(o, 0);
    b = src->f4e;
    c = src->f52;
    fn_827F6BA0(o, src->f20);
    fn_827F6AC0(o, b);
    fn_827FA1F0(o, c);
    InitPair(&o->first, &o->second);
    return o;
}
