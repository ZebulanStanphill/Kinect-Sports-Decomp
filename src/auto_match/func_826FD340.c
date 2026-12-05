typedef struct Node_826FD340 Node_826FD340;

typedef struct NodeVt_826FD340 {
    void *pad[0xcc / 4];
    void (*fcc)(Node_826FD340 *self);
    unsigned char (*fd0)(Node_826FD340 *self, Node_826FD340 *other, int mode);
} NodeVt_826FD340;

struct Node_826FD340 {
    NodeVt_826FD340 *vt;
    int refs;
    char pad8[0x18];
    int m20;
};

typedef struct Tmp_826FD340 {
    Node_826FD340 *p;
    int pad4;
} Tmp_826FD340;

typedef struct Iface_826FD340 Iface_826FD340;

typedef struct IfaceVt_826FD340 {
    void *pad[3];
    void *(*query)(Iface_826FD340 *self, int id);
} IfaceVt_826FD340;

struct Iface_826FD340 {
    IfaceVt_826FD340 *vt;
};

typedef struct Mgr_826FD340 Mgr_826FD340;

typedef struct MgrVt_826FD340 {
    void *pad[0x5c / 4];
    int (*f5c)(Mgr_826FD340 *self);
} MgrVt_826FD340;

struct Mgr_826FD340 {
    MgrVt_826FD340 *vt;
};

typedef struct Obj_826FD340 {
    char pad0[8];
    Iface_826FD340 iface;
    char padc[0xad8 - 0xc];
    char mad8[8];
} Obj_826FD340;

extern void fn_8267C498(void *p);
extern void fn_8267C4F0(void *p);
extern void fn_8269CEE0(void *out, void *src);
extern Mgr_826FD340 *fn_826F6FA8(Obj_826FD340 *self, int arg);
extern Node_826FD340 *fn_82711A18(void *lock, Obj_826FD340 *self, Node_826FD340 *cur, Node_826FD340 *node,
                                  int arg);
extern void fn_8271F828(int a, Node_826FD340 *p, int b);

void fn_826FD340(Obj_826FD340 *self, Node_826FD340 *requested, int arg, int mode)
{
    Node_826FD340 *target = requested;
    Tmp_826FD340 t;
    Node_826FD340 *cur;
    void *lock;

    fn_8269CEE0(&t, self->mad8);
    cur = t.p;
    if (cur != 0) {
        cur->refs = cur->refs + 1;
        fn_8267C498(cur);
    }
    if (cur != target) {
        lock = self->iface.vt->query(&self->iface, 0x1b);
        if (lock != 0) {
            target = fn_82711A18(lock, self, cur, target, arg);
            if (cur == target) {
                fn_8267C4F0(lock);
                goto done;
            }
        }
        if (cur != 0 && cur->m20 != 0 && cur->vt->fd0(cur, target, mode) == 0) {
            if (lock != 0) {
                fn_8267C4F0(lock);
            }
            fn_8267C498(cur);
            return;
        }
        if (target != 0) {
            target->vt->fcc(target);
        }
        {
            Mgr_826FD340 *mgr = fn_826F6FA8(self, 0);
            fn_8271F828(mgr->vt->f5c(mgr), target, mode);
        }
        if (lock != 0) {
            fn_8267C4F0(lock);
        }
    }
done:
    if (cur != 0) {
        fn_8267C498(cur);
    }
}
