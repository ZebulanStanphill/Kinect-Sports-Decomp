typedef struct Obj_8302D378 Obj_8302D378;

typedef struct ObjVt_8302D378 {
    void *f0;
    void *f4;
    void (*Release)(Obj_8302D378 *self);
} ObjVt_8302D378;

struct Obj_8302D378 {
    ObjVt_8302D378 *vt;
};

extern void *fn_82FA5060(void *heap, unsigned int size);
extern Obj_8302D378 *fn_8302D240(void *mem, void *a, void *b);
extern int fn_8302CCB0(Obj_8302D378 *self);
extern void *lbl_831BC768;

Obj_8302D378 *fn_8302D378(void *a, void *b)
{
    void *mem;
    Obj_8302D378 *obj;

    mem = fn_82FA5060(lbl_831BC768, 0x124);
    obj = mem ? fn_8302D240(mem, a, b) : 0;
    if (obj != 0) {
        if (fn_8302CCB0(obj) != 1) {
            obj->vt->Release(obj);
            obj = 0;
        }
    }
    return obj;
}
