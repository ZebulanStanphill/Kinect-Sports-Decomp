typedef struct Obj_82FF59A8 Obj_82FF59A8;

typedef struct ObjVtbl_82FF59A8 {
    void (*dtor)(Obj_82FF59A8 *self, int flags);
} ObjVtbl_82FF59A8;

struct Obj_82FF59A8 {
    ObjVtbl_82FF59A8 *vt;   /* 0x00 */
    int pad04[6];           /* 0x04 */
    float f1c;              /* 0x1c */
    float f20;              /* 0x20 */
    int pad24[4];           /* 0x24 */
    int f34;                /* 0x34 */
    int pad38;              /* 0x38 */
};

typedef struct Vec_82FF59A8 {
    Obj_82FF59A8 **begin;   /* 0x0 */
    Obj_82FF59A8 **end;     /* 0x4 */
    unsigned int cap;       /* 0x8 */
} Vec_82FF59A8;

typedef struct Owner_82FF59A8 {
    int pad00;              /* 0x00 */
    unsigned int max;       /* 0x04 */
    Vec_82FF59A8 b;         /* 0x08 */
    Vec_82FF59A8 a;         /* 0x14 */
} Owner_82FF59A8;

typedef struct Globals_82FF59A8 {
    char pad[0x90];
    int f90;
} Globals_82FF59A8;

extern void *fn_82FA5060(int heap, int size);
extern void fn_82FA5190(int heap, void *p);
extern void fn_82FF5CB8(Vec_82FF59A8 *v, Obj_82FF59A8 *o);
extern Obj_82FF59A8 *fn_8302A9F8(void *mem);
extern void fn_8302AA50(Obj_82FF59A8 *o, int a);
extern void fn_8302AB88(Obj_82FF59A8 *o);
extern void fn_8302ABC0(Obj_82FF59A8 *o);
extern int fn_8302AC18(Obj_82FF59A8 *o, int a, int b);
extern int lbl_831BC768;
extern Globals_82FF59A8 *lbl_832642E4;

Obj_82FF59A8 *fn_82FF59A8(Owner_82FF59A8 *self, int arg, unsigned char flag, int which)
{
    Vec_82FF59A8 *v;
    Obj_82FF59A8 *obj;
    Obj_82FF59A8 **it;
    Obj_82FF59A8 **p;
    void *mem;
    float best;
    int heap;

    v = (which == 1) ? &self->a : &self->b;
    obj = 0;
    if ((unsigned int)(v->end - v->begin) < self->max) {
        mem = fn_82FA5060(lbl_831BC768, 0x3c);
        obj = mem ? fn_8302A9F8(mem) : 0;
    }
    if (obj == 0) {
        best = 0.0f;
        for (it = v->begin; it != v->end; it++) {
            if ((*it)->f20 > best) {
                obj = *it;
                best = (*it)->f20;
            }
        }
        if (obj == 0)
            return 0;
        obj->f1c = 0.0f;
        fn_8302AA50(obj, 0);
        fn_8302AB88(obj);
        fn_82FF5CB8(v, obj);
    }
    if (fn_8302AC18(obj, arg, lbl_832642E4->f90) != 2 &&
        (unsigned int)(v->end - v->begin) < v->cap) {
        p = v->end;
        v->end = p + 1;
        if (p != 0) {
            *p = obj;
            if (flag)
                obj->f34 = 1;
            return obj;
        }
    }
    fn_8302ABC0(obj);
    heap = lbl_831BC768;
    if (obj != 0) {
        obj->vt->dtor(obj, 0);
        fn_82FA5190(heap, obj);
    }
    return 0;
}
