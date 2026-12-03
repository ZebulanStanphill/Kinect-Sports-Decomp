typedef struct Iface_82FEF940 Iface_82FEF940;

typedef struct IfaceVtbl_82FEF940 {
    void *s0;
    void *s1;
    void *(*QueryIface)(Iface_82FEF940 *self, void *iid);
} IfaceVtbl_82FEF940;

struct Iface_82FEF940 {
    IfaceVtbl_82FEF940 *vt;
};

typedef struct Out_82FEF940 {
    int id;
    Iface_82FEF940 *obj;
    int val;
    unsigned char b;
    int extra;
} Out_82FEF940;

typedef struct Mgr_82FEF940 Mgr_82FEF940;

typedef struct MgrVt_82FEF940 {
    void *pad[58];
    void (*GetEntry)(Mgr_82FEF940 *self, unsigned int idx, Out_82FEF940 *out, int ctx);
    int (*GetFlag)(Mgr_82FEF940 *self, int ctx);
} MgrVt_82FEF940;

struct Mgr_82FEF940 {
    MgrVt_82FEF940 *vt;
};

typedef struct Sub_82FEF940 {
    int pad[4];
    unsigned int flags;
    Iface_82FEF940 *obj;
    int val;
} Sub_82FEF940;

typedef struct Outer_82FEF940 {
    int a;
    Sub_82FEF940 sub;
} Outer_82FEF940;

typedef struct Entry_82FEF940 {
    int id;
    void *ptr;
    int val;
    unsigned char b;
} Entry_82FEF940;

typedef struct Self_82FEF940 {
    char pad0[0x68];
    Mgr_82FEF940 *mgr;
    Outer_82FEF940 *outer;
    int ctx;
    char pad1[0xda - 0x74];
    unsigned char bits : 7;
    unsigned char flag : 1;
    char pad2[0xe8 - 0xdb];
    Entry_82FEF940 entries[4];
    int val;
    void *iface;
} Self_82FEF940;

extern char lbl_831BC7F4[];
extern int fn_82FF3568(Iface_82FEF940 *obj, void *iface);

int fn_82FEF940(Self_82FEF940 *self)
{
    Sub_82FEF940 *s;
    Iface_82FEF940 *obj;
    void *r;
    unsigned int i;
    Out_82FEF940 out;

    s = &self->outer->sub;
    if (s != 0 && (s->flags & 0x3e000000) == 0x4000000) {
        obj = s->obj;
        r = obj != 0 ? obj->vt->QueryIface(obj, lbl_831BC7F4) : 0;
        if (r == 0) {
            return 2;
        }
        self->val = s->val;
        self->iface = r;
        fn_82FF3568(obj, r);
    }
    for (i = 0; i < 4; i++) {
        self->mgr->vt->GetEntry(self->mgr, i, &out, self->ctx);
        if (out.id != -1) {
            r = out.obj->vt->QueryIface(out.obj, lbl_831BC7F4);
            if (out.obj != 0 && r != 0) {
                self->entries[i].val = out.val;
                self->entries[i].ptr = r;
                self->entries[i].id = out.id;
                self->entries[i].b = out.b;
                fn_82FF3568(out.obj, r);
            }
        }
    }
    self->flag = self->mgr->vt->GetFlag(self->mgr, self->ctx);
    return 1;
}
