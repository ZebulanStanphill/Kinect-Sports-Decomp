extern void *fn_8267B890(unsigned int heap, int size, int flags);
extern void fn_8267C4F0(void *p);
extern char lbl_82006020[];
extern char lbl_82005FD0[];
extern unsigned int lbl_831E7E64;

typedef struct Inner_826937E0 { void *vt; int a; } Inner_826937E0;
typedef struct Obj_826937E0 { void *vt; int a; Inner_826937E0 *p; } Obj_826937E0;

static Inner_826937E0 *Inner_Init(Inner_826937E0 *p)
{
    p->a = 1;
    p->vt = lbl_82005FD0;
    return p;
}

static void Obj_Set(Obj_826937E0 *o, Inner_826937E0 *p)
{
    if (o->p != 0) {
        fn_8267C4F0(o->p);
    }
    o->p = p;
}

Obj_826937E0 *fn_826937E0(Obj_826937E0 *o)
{
    Inner_826937E0 *mem;

    o->a = 1;
    o->p = 0;
    o->vt = lbl_82006020;
    mem = (Inner_826937E0 *)fn_8267B890(lbl_831E7E64, 8, 0);
    Obj_Set(o, mem ? Inner_Init(mem) : 0);
    return o;
}
