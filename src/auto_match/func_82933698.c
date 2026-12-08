extern char lbl_8202F1A0[];
extern void **fn_82934160(void);
extern void *fn_829301D0(void *heap, unsigned int size, unsigned int align);
typedef struct Iface_82933698 { struct VT_82933698 *vt; } Iface_82933698;
typedef struct VT_82933698 { void *f0; Iface_82933698 *(*f4)(Iface_82933698 *); } VT_82933698;
typedef struct { unsigned __int64 v[2]; } A_82933698;
typedef struct { unsigned __int64 v[4]; } B_82933698;
typedef struct { void *vt; int f4; int f8; int fc; A_82933698 a; B_82933698 b; } Value_82933698;
static __forceinline void VarInit(A_82933698 *a, B_82933698 *b)
{
    a->v[0] = 0; b->v[0] = 0;
    a->v[1] = 0; b->v[1] = 0; b->v[2] = 0; b->v[3] = 0;
    *(int *)a = 3;
}
static __forceinline Value_82933698 *Construct(Value_82933698 *p)
{
    p->f4 = 0xf;
    p->f8 = 0;
    p->fc = 0;
    p->vt = lbl_8202F1A0;
    VarInit(&p->a, &p->b);
    return p;
}
static __forceinline int CopyFrom(Value_82933698 *d, Value_82933698 *s)
{
    d->b = s->b;
    d->a = s->a;
    if (*(int *)&s->a == 4) {
        Iface_82933698 *o = *(Iface_82933698 **)((char *)s + 0x18);
        if (o != 0) {
            o = o->vt->f4(o);
            *(Iface_82933698 **)((char *)s + 0x18) = o;
            if (o == 0) return 0;
        }
    }
    return 1;
}
Value_82933698 *fn_82933698(Value_82933698 *src)
{
    void *mem = fn_829301D0(*fn_82934160(), 0x40, 0x10);
    Value_82933698 *p = mem != 0 ? Construct((Value_82933698 *)mem) : 0;
    if (p == 0) return 0;
    if (!CopyFrom(p, src)) return 0;
    return p;
}
