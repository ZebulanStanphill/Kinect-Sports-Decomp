typedef struct Obj_8304F938 Obj_8304F938;
typedef struct {
    unsigned int pad[5];
    unsigned int flags;
} Desc_8304F938;
typedef struct {
    void *f0;
    void *f4;
    void *f8;
    void *fc;
    int (*init)(Obj_8304F938 *, Desc_8304F938 *, int);
    void (*destroy)(Obj_8304F938 *);
} ObjVt_8304F938;
struct Obj_8304F938 { ObjVt_8304F938 *vt; };
typedef struct {
    Obj_8304F938 **first;
    Obj_8304F938 **last;
    unsigned int capacity;
} Vec_8304F938;
extern Vec_8304F938 lbl_8326504C;
extern void *lbl_831BC978;
extern unsigned char fn_8304FAF0(Vec_8304F938 *v, unsigned int extra);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern Obj_8304F938 *fn_83054FA0(void *mem, int arg);
extern Obj_8304F938 *fn_830532E0(void *mem, int arg);

static __forceinline int findFree_8304F938(Vec_8304F938 *v, unsigned int count)
{
    unsigned int i;
    for (i = 0; i < count; i++) {
        if (v->first[i] == 0) {
            return i;
        }
    }
    return -1;
}

static __forceinline Obj_8304F938 **expand_8304F938(Vec_8304F938 *v, unsigned int count)
{
    Obj_8304F938 **p;
    if (count < v->capacity || (fn_8304FAF0(v, 1) && count < v->capacity)) {
        p = v->last;
        v->last = p + 1;
        return p;
    }
    return 0;
}

int fn_8304F938(void *unused, Desc_8304F938 *desc, int arg)
{
    Vec_8304F938 *v = &lbl_8326504C;
    unsigned int count;
    int index;
    Obj_8304F938 **slot;
    void *mem;
    Obj_8304F938 *obj;

    count = v->last - v->first;
    index = findFree_8304F938(v, count);
    if (index == -1) {
        slot = expand_8304F938(v, count);
        if (slot == 0) {
            return -1;
        }
        *slot = 0;
        index = (v->last - v->first) - 1;
        v->last[-1] = 0;
    }
    if (desc->flags & 1) {
        mem = fn_82FA5060(lbl_831BC978, 0xa0);
        if (mem == 0) {
            return -1;
        }
        obj = fn_83054FA0(mem, arg);
    } else if (desc->flags & 2) {
        mem = fn_82FA5060(lbl_831BC978, 0xa8);
        if (mem == 0) {
            return -1;
        }
        obj = fn_830532E0(mem, arg);
    } else {
        return -1;
    }
    if (obj == 0) {
        return -1;
    }
    if (obj->vt->init(obj, desc, index) == 1) {
        v->first[index] = obj;
        return index;
    }
    obj->vt->destroy(obj);
    return -1;
}
