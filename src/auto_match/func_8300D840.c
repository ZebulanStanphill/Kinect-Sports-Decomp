typedef struct Obj_8300D840 Obj_8300D840;

typedef struct {
    int pad[9];
    void (*f24)(Obj_8300D840 *);
} Vt_8300D840;

struct Obj_8300D840 {
    Vt_8300D840 *vt;
};

typedef struct {
    int key;
    Obj_8300D840 *obj;
} Elem_8300D840;

typedef struct {
    Elem_8300D840 *begin;
    Elem_8300D840 *end;
    int pad;
} Vec_8300D840;

typedef struct {
    char pad0[0xc];
    Vec_8300D840 vecs[1];
    char pad18[0x35];
    unsigned char n;
} Owner_8300D840;

void fn_8300D840(Owner_8300D840 *p)
{
    unsigned i, j;
    for (i = 0; i < p->n; i++) {
        Vec_8300D840 *v = &p->vecs[i];
        for (j = 0; j < (unsigned)(v->end - v->begin); j++) {
            Obj_8300D840 **q = &v->begin[j].obj;
            if (*q != 0)
                (*q)->vt->f24(*q);
        }
    }
}
