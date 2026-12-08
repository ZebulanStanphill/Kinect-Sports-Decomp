typedef struct Elem_8258BC60 {
    int w[7];
} Elem_8258BC60;

typedef struct Vec_8258BC60 {
    Elem_8258BC60 *first;
    Elem_8258BC60 *last;
    Elem_8258BC60 *end;
} Vec_8258BC60;

typedef struct List_8258BC60 {
    int pad0;
    unsigned int count;
    char *data;
} List_8258BC60;

struct Listener_8258BC60;

typedef struct ListenerVt_8258BC60 {
    void (*onCreated)(struct Listener_8258BC60 *self, Vec_8258BC60 *v);
    void (*onFound)(struct Listener_8258BC60 *self, int p);
} ListenerVt_8258BC60;

typedef struct Listener_8258BC60 {
    ListenerVt_8258BC60 *vt;
} Listener_8258BC60;

typedef struct Obj_8258BC60 {
    char pad0[0x20c];
    List_8258BC60 *list;
    unsigned int id;
    char pad214[0x22c - 0x214];
    Listener_8258BC60 *listener;
} Obj_8258BC60;

typedef struct ObjVec_8258BC60 {
    Obj_8258BC60 **first;
    Obj_8258BC60 **last;
} ObjVec_8258BC60;

extern void fn_82297428(Elem_8258BC60 *e, unsigned int v);
extern void fn_82297DB0(Elem_8258BC60 *e, int a, int b);
extern void fn_822A32C0(Elem_8258BC60 *dst, Elem_8258BC60 *src);
extern void fn_82357530(Vec_8258BC60 *v);
extern void fn_82522ED8(void *p);
extern void *fn_8265C9E0(unsigned int size);
extern int fn_82A1E740(unsigned int *key, int *out, int flag);
extern void *memmove(void *dst, const void *src, unsigned int n);

static __forceinline unsigned char Inside_8258BC60(Vec_8258BC60 *v, Elem_8258BC60 *p)
{
    return p < v->last && v->first <= p;
}

void fn_8258BC60(ObjVec_8258BC60 *vec)
{
    Obj_8258BC60 **it;
    Obj_8258BC60 **next;
    Obj_8258BC60 *obj;
    int found;
    Vec_8258BC60 *mem;
    Vec_8258BC60 *v;
    unsigned int i;
    int idx;
    int local;
    Elem_8258BC60 tmp;

    it = vec->first;
    if (it != vec->last) {
        next = it + 1;
        do {
            obj = *it;
            if (obj->id != 0x3e5) {
                local = 0;
                found = fn_82A1E740(&obj->id, &local, 1);
                if (obj->listener != 0) {
                    if (found == 0) {
                        mem = (Vec_8258BC60 *)fn_8265C9E0(0x10);
                        if (mem != 0) {
                            mem->first = 0;
                            mem->last = 0;
                            mem->end = 0;
                            v = mem;
                        } else {
                            v = 0;
                        }
                        for (i = 0; i < obj->list->count; i++) {
                            fn_82297428(&tmp, *(unsigned int *)(obj->list->data + i * 0x41 + 0x39));
                            if (Inside_8258BC60(v, &tmp)) {
                                idx = &tmp - v->first;
                                if (v->last == v->end) {
                                    fn_82357530(v);
                                }
                                if (v->last != 0) {
                                    fn_822A32C0(v->last, v->first + idx);
                                }
                            } else {
                                if (v->last == v->end) {
                                    fn_82357530(v);
                                }
                                if (v->last != 0) {
                                    fn_822A32C0(v->last, &tmp);
                                }
                            }
                            v->last++;
                            fn_82297DB0(&tmp, 1, 0);
                        }
                        obj->listener->vt->onCreated(obj->listener, v);
                    } else {
                        obj->listener->vt->onFound(obj->listener, found);
                    }
                }
                memmove(it, next, (vec->last - next) * sizeof(Obj_8258BC60 *));
                vec->last--;
                fn_82522ED8(obj->list);
                fn_82522ED8(obj);
            } else {
                it++;
                next++;
            }
        } while (it != vec->last);
    }
}
