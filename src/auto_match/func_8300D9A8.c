typedef struct Obj_8300D9A8 Obj_8300D9A8;

typedef struct {
    int pad[10];
    void (*f28)(Obj_8300D9A8 *);
} Vt_8300D9A8;

struct Obj_8300D9A8 {
    Vt_8300D9A8 *vt;
};

typedef struct {
    int key;
    Obj_8300D9A8 *obj;
} Elem_8300D9A8;

typedef struct {
    Elem_8300D9A8 *begin;
    Elem_8300D9A8 *end;
    int pad;
} Vec_8300D9A8;

typedef struct {
    char pad0[0xc];
    Vec_8300D9A8 vecs[1];
    char pad18[0x35];
    unsigned char n;
} Owner_8300D9A8;

void fn_8300D9A8(Owner_8300D9A8 *p)
{
    unsigned i, j;
    for (i = 0; i < p->n; i++) {
        Vec_8300D9A8 *v = &p->vecs[i];
        for (j = 0; j < (unsigned)(v->end - v->begin); j++) {
            Obj_8300D9A8 **q = &v->begin[j].obj;
            if (*q != 0)
                (*q)->vt->f28(*q);
        }
    }
}
