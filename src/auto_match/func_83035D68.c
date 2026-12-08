typedef struct {
    unsigned int key;
    int val[5];
} E;

typedef struct {
    E *begin;
    E *end;
} Vec;

typedef struct {
    char pad[0x10];
    Vec vec;
} V;

typedef struct {
    E *p;
} It;

extern void fn_83035960(int *val, V *v);

static void Vec_find(Vec *vec, It *out, unsigned int key)
{
    E *e;
    for (e = vec->begin; e != vec->end; e++) {
        if (e->key == key)
            break;
    }
    out->p = e;
}

void fn_83035D68(V *v, unsigned int key)
{
    It it;
    Vec_find(&v->vec, &it, key);
    if (it.p != v->vec.end) {
        fn_83035960(it.p->val, v);
    }
}
