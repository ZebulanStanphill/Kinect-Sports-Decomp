extern char lbl_8202F1A0[];
extern void **fn_82934160(void);
extern void *fn_829301D0(void *heap, unsigned int size, unsigned int align);
extern void *memset(void *dst, int c, unsigned int n);
extern void *memcpy(void *dst, const void *src, unsigned int n);

typedef struct Iface_82933698 Iface_82933698;

typedef struct VT_82933698 {
    void *f0;
    Iface_82933698 *(*f4)(Iface_82933698 *self);
} VT_82933698;

struct Iface_82933698 {
    VT_82933698 *vt;
};

typedef union Variant_82933698 {
    unsigned __int64 raw[2];

    struct {
        int kind;
        int pad4;
        Iface_82933698 *impl;
        int padc;
    } fields;
} Variant_82933698;

typedef struct Payload_82933698 {
    unsigned __int64 q[4];
} Payload_82933698;

typedef struct Value_82933698 {
    void *vt;
    int type;
    int f8;
    int fc;
    Variant_82933698 variant;
    Payload_82933698 payload;
} Value_82933698;

static __forceinline Value_82933698 *Construct_82933698(Value_82933698 *p)
{
    p->vt = lbl_8202F1A0;
    p->type = 0xf;
    p->f8 = 0;
    p->fc = 0;
    memset(&p->variant, 0, sizeof(p->variant));
    memset(&p->payload, 0, sizeof(p->payload));
    p->variant.fields.kind = 3;
    return p;
}

Value_82933698 *fn_82933698(Value_82933698 *src)
{
    void *mem = fn_829301D0(*fn_82934160(), 0x40, 0x10);
    Value_82933698 *p = mem != 0 ? Construct_82933698((Value_82933698 *)mem) : 0;

    if (p == 0) {
        return 0;
    }
    memcpy(&p->variant, &src->variant, sizeof(p->variant));
    memcpy(&p->payload, &src->payload, sizeof(p->payload));
    if (src->variant.fields.kind == 4) {
        Iface_82933698 *o = src->variant.fields.impl;

        if (o != 0) {
            o = o->vt->f4(o);
            src->variant.fields.impl = o;
            if (o == 0) {
                return 0;
            }
        }
    }
    return p;
}
