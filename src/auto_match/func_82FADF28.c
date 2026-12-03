typedef struct Elem_82FADF28 {
    int a;
    int b;
} Elem_82FADF28;

typedef struct Vec_82FADF28 {
    Elem_82FADF28 *first;
    Elem_82FADF28 *last;
} Vec_82FADF28;

typedef struct Obj_82FADF28 {
    char pad[0xa0];
    Vec_82FADF28 points;
} Obj_82FADF28;

void fn_82FADF28(Obj_82FADF28 *self)
{
    Vec_82FADF28 *v = &self->points;
    while ((unsigned int)(v->last - v->first) > 2) {
        Elem_82FADF28 *end = v->last - 1;
        Elem_82FADF28 *dst;
        for (dst = v->first + 1; dst < end; dst++) {
            *dst = dst[1];
        }
        v->last--;
    }
}
