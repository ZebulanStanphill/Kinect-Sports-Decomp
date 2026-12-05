typedef struct Obj_823985A8 {
    char pad0[8];
    unsigned int count;
} Obj_823985A8;

typedef struct Elem_823985A8 {
    Obj_823985A8 **arr;
    int pad4[3];
    int idx;
} Elem_823985A8;

typedef struct Vec_823985A8 {
    Elem_823985A8 **begin;
    Elem_823985A8 **end;
} Vec_823985A8;

typedef struct Owner_823985A8 {
    int pad0[2];
    Vec_823985A8 *vec;
} Owner_823985A8;

typedef struct Res_823985A8 {
    char pad0[0x110];
    int field110;
} Res_823985A8;

extern Res_823985A8 *fn_822ABA88(Obj_823985A8 *obj, unsigned int index);

typedef struct Event_823985A8 {
    int id;
} Event_823985A8;

extern void fn_822AF138(int target, Event_823985A8 event);

void fn_823985A8(Owner_823985A8 *self)
{
    int i;
    unsigned int j;
    Vec_823985A8 *vec;
    Elem_823985A8 *e;
    Event_823985A8 event;

    i = 0;
    vec = self->vec;
    if (0 < vec->end - vec->begin) {
        do {
            e = vec->begin[i];
            j = 0;
            if (e->arr[e->idx]->count > 0) {
                do {
                    event.id = 3;
                    fn_822AF138(fn_822ABA88(e->arr[e->idx], j)->field110, event);
                    j++;
                } while (j < e->arr[e->idx]->count);
            }
            vec = self->vec;
            i++;
        } while (i < vec->end - vec->begin);
    }
}
