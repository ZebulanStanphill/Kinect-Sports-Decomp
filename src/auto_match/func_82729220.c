typedef struct Object_82729220 {
    void *vt;
    int pad4;
    unsigned int refs; /* 0x08 */
} Object_82729220;

typedef struct Iface_82729220 Iface_82729220;

typedef struct IfaceVt_82729220 {
    void *slot0;
    void *slot4;
    int (*GetKind)(Iface_82729220 *self); /* 0x08 */
} IfaceVt_82729220;

struct Iface_82729220 {
    IfaceVt_82729220 *vt;
};

typedef struct Holder_82729220 {
    char pad0[0xe8];
    int target; /* 0xe8 */
} Holder_82729220;

typedef struct Rep_82729220 {
    int pad0;
    int pad4;
    int refs; /* 0x08 */
} Rep_82729220;

typedef struct Obj_82729220 {
    int pad0;
    unsigned char *buf;    /* 0x04 */
    Iface_82729220 *iface; /* 0x08 */
    char pad0c[0xc];
    int f18; /* 0x18 */
} Obj_82729220;

extern void fn_826959C8(unsigned char *buf);
extern int fn_826957D0(Obj_82729220 *self, int flags);
extern void fn_82696D38(Rep_82729220 **out, int a, int b, int c, int d);
extern int fn_82722540(Rep_82729220 **rep);
extern char *fn_82724448(Object_82729220 *obj);
extern void fn_82728DD0(Obj_82729220 *self, char *entry);
extern void fn_826944C8(Rep_82729220 *rep);
extern void fn_826824B0(Object_82729220 *obj);

static __forceinline void AddRef(Object_82729220 *obj)
{
    obj->refs = (obj->refs + 1) & 0x8fffffff;
}

static __forceinline void Release(Rep_82729220 *rep)
{
    if (--rep->refs == 0) {
        fn_826944C8(rep);
    }
}

void fn_82729220(Obj_82729220 *self)
{
    unsigned char *buf = self->buf;
    Object_82729220 *target;
    char *table;

    fn_826959C8(buf);
    *buf = 0;
    if (self->iface == 0) {
        return;
    }
    if (self->iface->vt->GetKind(self->iface) == 4) {
        Holder_82729220 *holder = self->iface != 0 ? (Holder_82729220 *)((char *)self->iface - 0x68) : 0;

        if (holder->target != 0) {
            AddRef((Object_82729220 *)holder->target);
        }
        target = (Object_82729220 *)holder->target;
    } else {
        Object_82729220 *object;

        if (self->iface->vt->GetKind(self->iface) != 0xd) {
            return;
        }
        object = self->iface != 0 ? (Object_82729220 *)((char *)self->iface - 0x10) : 0;

        if (object != 0) {
            AddRef(object);
        }
        target = object;
    }
    if (target == 0) {
        return;
    }
    table = fn_82724448(target);
    if (table != 0) {
        int f18 = self->f18;
        Rep_82729220 *rep;
        int index;
        int key = fn_826957D0(self, 0);

        fn_82696D38(&rep, key, f18, -1, 0);
        index = fn_82722540(&rep);
        if (index < 5) {
            fn_82728DD0(self, table + index * 0x10);
            Release(rep);
        } else {
            Release(rep);
        }
    }
    fn_826824B0(target);
}
