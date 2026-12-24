struct Obj_825339A0;
struct Mgr_825339A0;
struct Sub_825339A0;

typedef struct Obj_825339A0 {
    struct ObjVt_825339A0 *vt;
} Obj_825339A0;

typedef struct Item_825339A0 {
    int pad0;
    Obj_825339A0 *obj;
    unsigned id;
} Item_825339A0;

struct ObjVt_825339A0 {
    void *s[8];
    int (*f20)(Obj_825339A0 *);
    void *s2[11];
    void (*f50)(Obj_825339A0 *, int *);
};

typedef struct Sub_825339A0 {
    struct SubVt_825339A0 *vt;
} Sub_825339A0;

struct SubVt_825339A0 {
    void *s[14];
    unsigned char (*f38)(Sub_825339A0 *, Obj_825339A0 *);
    void (*f3c)(Sub_825339A0 *, Item_825339A0 *);
};

typedef struct Mgr_825339A0 {
    struct MgrVt_825339A0 *vt;
} Mgr_825339A0;

struct MgrVt_825339A0 {
    void *s[7];
    Sub_825339A0 *(*f1c)(Mgr_825339A0 *);
};

typedef struct {
    Item_825339A0 **first;
    Item_825339A0 **last;
} Vec_825339A0;

extern Mgr_825339A0 *fn_82864E90();
extern void fn_8265CA20(void *);
extern void *memmove(void *, const void *, unsigned);
extern Vec_825339A0 *lbl_8327F86C;

static __forceinline void Clear_825339A0(Obj_825339A0 *o)
{
    int tag = 0;
    o->vt->f50(o, &tag);
}

int fn_825339A0(unsigned param_1)
{
    Vec_825339A0 *v = lbl_8327F86C;
    unsigned char failed = 0;
    int tag;
    Item_825339A0 **cur = v->first;
    Item_825339A0 **next;
    if (cur != v->last) {
        next = cur + 1;
        do {
            Item_825339A0 *it = *cur;
            if (it->id == param_1) {
                Mgr_825339A0 *m = fn_82864E90();
                Sub_825339A0 *s = m->vt->f1c(m);
                if (s->vt->f38(s, it->obj)) {
                    if (it->obj->vt->f20(it->obj) < 0)
                        failed = 1;
                    Clear_825339A0(it->obj);
                }
                memmove(cur, next, (v->last - next) * 4);
                v->last--;
                m = fn_82864E90();
                s = m->vt->f1c(m);
                s->vt->f3c(s, it);
                fn_8265CA20(it);
            } else {
                cur++;
                next++;
            }
        } while (cur != v->last);
    }
    return failed ? 0x80004005 : 0;
}
