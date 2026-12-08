typedef struct Iface Iface;
typedef struct {
    void *slots[15];
    int (*get)(Iface *);            /* +0x3c */
} IfaceVt;
struct Iface { IfaceVt *vt; };

typedef struct BIface BIface;
typedef struct {
    void *slots[15];
    unsigned char (*get)(BIface *); /* +0x3c */
} BIfaceVt;
struct BIface { BIfaceVt *vt; };

typedef struct Owner Owner;
typedef struct {
    void *slots[2];
    char *(*getData)(Owner *);      /* +0x08 */
} OwnerVt;
struct Owner {
    OwnerVt *vt;
    int pad[3];
    int key;                        /* +0x10 */
};

typedef struct { int pad[4]; int state; } Obj_825AA8D8;
typedef struct { int pad; int id; } Entry_825AA8D8;
typedef struct { Entry_825AA8D8 *entry; void *ref; } Handle_825AA8D8;
typedef struct { char pad[9]; unsigned char enabled; } Settings_825AA8D8;

extern Settings_825AA8D8 *lbl_83297800;
extern void *lbl_83297810;

extern Settings_825AA8D8 *fn_825117D8(void);
extern void *fn_82511928(void);
extern void fn_82513A80(Handle_825AA8D8 *h, void *mgr, int key);
extern Obj_825AA8D8 *fn_8255BCC0(int id);
extern void fn_825AD9E8(void *dst, void *src);
extern void fn_822CB020(void *dst, void *src);
extern int fn_825290F0(Obj_825AA8D8 *obj, int *a, Owner *self, void *b70, void *b60,
                       int v, unsigned char u);
extern void fn_822315A0(void *ref);

static __forceinline Settings_825AA8D8 *getSettings_825AA8D8(void)
{
    Settings_825AA8D8 *s = lbl_83297800;
    if (s == 0) {
        s = fn_825117D8();
    }
    return s;
}

static __forceinline void *getMgr_825AA8D8(void)
{
    void *m = lbl_83297810;
    if (m == 0) {
        m = fn_82511928();
    }
    return m;
}

int fn_825AA8D8(Owner *self)
{
    Obj_825AA8D8 *obj;
    int key;
    int result;
    int a;
    Handle_825AA8D8 h;
    unsigned char b60[16];
    unsigned char b70[32];
    Iface *i;
    BIface *p1;
    Iface *p2;
    unsigned char u;
    int v;

    if (getSettings_825AA8D8()->enabled == 0) {
        result = 0;
    } else {
        key = self->key;
        result = 0;
        fn_82513A80(&h, getMgr_825AA8D8(), key);
        obj = h.entry != 0 ? fn_8255BCC0(h.entry->id) : 0;
        if (obj != 0 && obj->state != 2) {
            i = (Iface *)(self->vt->getData(self) + 0x48);
            a = i->vt->get(i);
            fn_825AD9E8(b70, self->vt->getData(self) + 0x248);
            fn_822CB020(b60, self->vt->getData(self) + 0x29c);
            p1 = (BIface *)(self->vt->getData(self) + 0x198);
            p2 = (Iface *)(self->vt->getData(self) + 0x144);
            u = p1->vt->get(p1);
            v = p2->vt->get(p2);
            result = fn_825290F0(obj, &a, self, b70, b60, v, u) != 0;
        }
        if (h.ref != 0) {
            fn_822315A0(h.ref);
        }
    }
    return result;
}
