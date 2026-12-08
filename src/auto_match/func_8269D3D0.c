typedef struct Iface_8269D3D0 {
    void *vt;
} Iface_8269D3D0;

typedef struct Obj_8269D3D0 {
    void *vt;               /* 0x00 */
    int refCount;           /* 0x04 */
    int f8;                 /* 0x08 */
    Iface_8269D3D0 iface;   /* 0x0c */
    int f10;                /* 0x10 */
    int f14;                /* 0x14 */
    int f18;                /* 0x18 */
    float f1c;              /* 0x1c */
    int f20;                /* 0x20 */
    unsigned char a[0x20];  /* 0x24 */
    unsigned char b[0x20];  /* 0x44 */
    short f64;              /* 0x64 */
    unsigned char f66;      /* 0x66 */
} Obj_8269D3D0;

extern void fn_8268CC00(void *p);
extern void fn_8268D758(void *p);
extern char lbl_82005700[];
extern char lbl_82006850[];
extern char lbl_820069EC[];

static __forceinline void Iface_ctor_8269D3D0(Iface_8269D3D0 *i)
{
    i->vt = lbl_82005700;
}

Obj_8269D3D0 *fn_8269D3D0(Obj_8269D3D0 *p, int param_2, int *param_3)
{
    p->f8 = 0;
    p->refCount = 1;
    Iface_ctor_8269D3D0(&p->iface);
    p->vt = lbl_82006850;
    p->iface.vt = lbl_820069EC;
    p->f10 = *param_3;
    p->f1c = 0.0f;
    p->f14 = -1;
    p->f18 = 0;
    p->f20 = param_2;
    fn_8268D758(p->a);
    fn_8268CC00(p->b);
    p->f64 = 0;
    p->f66 = 0;
    return p;
}
