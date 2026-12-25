typedef struct Iter_8272AF20 {
    struct Set_8272AF20 *hash;
    int index;
} Iter_8272AF20;

typedef struct Table_8272AF20 {
    unsigned int count;
    unsigned int mask;
} Table_8272AF20;

typedef struct Entry_8272AF20 {
    int next;
    unsigned int hash;
    int value[2];
} Entry_8272AF20;

typedef struct Set_8272AF20 {
    Table_8272AF20 *table;
} Set_8272AF20;

typedef struct Visitor_8272AF20 {
    void *vt;
    Set_8272AF20 *set;
} Visitor_8272AF20;

typedef struct Node_8272AF20 {
    int pad[2];
    int refs;
} Node_8272AF20;

typedef struct Value_8272AF20 {
    unsigned char type;
    Node_8272AF20 *node;
    int extra[2];
} Value_8272AF20;

typedef struct Found_8272AF20 Found_8272AF20;

typedef struct FoundVt_8272AF20 {
    void *pad[2];
    void (*collect)(Found_8272AF20 *, Set_8272AF20 *);
} FoundVt_8272AF20;

struct Found_8272AF20 {
    FoundVt_8272AF20 *vt;
};

typedef struct Lookup_8272AF20 Lookup_8272AF20;

typedef struct LookupVt_8272AF20 {
    void *pad[3];
    Found_8272AF20 *(*find)(Lookup_8272AF20 *, int);
} LookupVt_8272AF20;

struct Lookup_8272AF20 {
    LookupVt_8272AF20 *vt;
};

typedef struct Root_8272AF20 Root_8272AF20;

typedef struct RootVt_8272AF20 {
    void *pad[0x17];
    void (*visit)(Root_8272AF20 *, Visitor_8272AF20 *, int);
} RootVt_8272AF20;

struct Root_8272AF20 {
    RootVt_8272AF20 *vt;
};

typedef struct Movie_8272AF20 Movie_8272AF20;

typedef struct MovieVt_8272AF20 {
    void *pad;
    Root_8272AF20 *(*root)(Movie_8272AF20 *);
} MovieVt_8272AF20;

struct Movie_8272AF20 {
    MovieVt_8272AF20 *vt;
    int pad4;
    Lookup_8272AF20 lookup;
};

typedef struct Global_8272AF20 {
    char pad[0x254];
    char strings[0x34];
    void *heap;
} Global_8272AF20;

typedef struct Env_8272AF20 {
    char pad[0x78];
    Global_8272AF20 *global;
} Env_8272AF20;

typedef struct Self_8272AF20 {
    int pad0;
    void *target;
    char pad8[0x10];
    Env_8272AF20 *env;
} Self_8272AF20;

extern char lbl_82010CDC[];
extern char lbl_8200C4D4[];
extern Movie_8272AF20 *fn_826A7398(Env_8272AF20 *env);
extern void fn_8267C4F0(Found_8272AF20 *f);
extern void fn_82688E90(Found_8272AF20 *f, Set_8272AF20 *set);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_826A2AB8(void *mem, Env_8272AF20 *env);
extern Iter_8272AF20 *fn_82686EE8(Iter_8272AF20 *out, Set_8272AF20 *set);
extern unsigned char fn_826A8E58(Iter_8272AF20 *a, Iter_8272AF20 *b);
extern Node_8272AF20 **fn_8269A190(Node_8272AF20 **out, void *strings, int *key);
extern void fn_826944C8(Node_8272AF20 *n);
extern void fn_826A2F80(void *arr, Value_8272AF20 *v);
extern void fn_82696330(Value_8272AF20 *v);
extern void fn_8273CF58(Iter_8272AF20 *it);
extern void fn_82696BC8(void *target, void *arr);
extern void fn_826824B0(void *arr);
extern void fn_82688648(Set_8272AF20 *set);

void fn_8272AF20(Self_8272AF20 *self)
{
    Set_8272AF20 set;
    Visitor_8272AF20 visitor;
    Movie_8272AF20 *movie;
    Root_8272AF20 *root;
    Lookup_8272AF20 *lookup;
    Found_8272AF20 *f;
    void *mem;
    void *arr;
    Iter_8272AF20 it;
    Iter_8272AF20 end;

    movie = fn_826A7398(self->env);
    root = movie->vt->root(movie);
    set.table = 0;
    visitor.vt = lbl_82010CDC;
    visitor.set = &set;
    root->vt->visit(root, &visitor, 1);
    lookup = &movie->lookup;
    f = lookup->vt->find(lookup, 0x13);
    if (f != 0) {
        fn_8267C4F0(f);
        fn_82688E90(f, &set);
    }
    f = lookup->vt->find(lookup, 0x14);
    if (f != 0) {
        fn_8267C4F0(f);
        f->vt->collect(f, &set);
    }
    mem = fn_8267B890(self->env->global->heap, 0x48, 0);
    if (mem != 0) {
        arr = fn_826A2AB8(mem, self->env);
    } else {
        arr = 0;
    }
    {
        Iter_8272AF20 tmp;
        fn_82686EE8(&tmp, &set);
        it = tmp;
    }
    end.hash = 0;
    end.index = 0;
    if (!fn_826A8E58(&it, &end)) {
        end.hash = 0;
        end.index = 0;
        do {
            Node_8272AF20 *s;
            Iter_8272AF20 *i = &it;
            fn_8269A190(&s, self->env->global->strings,
                        ((Entry_8272AF20 *)(i->hash->table + 1))[i->index].value);
            {
                Value_8272AF20 v;
                v.node = s;
                v.type = 5;
                v.node->refs++;
                if (--s->refs == 0) {
                    fn_826944C8(s);
                }
                fn_826A2F80(arr, &v);
                fn_82696330(&v);
                fn_8273CF58(&it);
            }
        } while (!fn_826A8E58(&it, &end));
    }
    fn_82696BC8(self->target, arr);
    if (arr != 0) {
        fn_826824B0(arr);
    }
    visitor.vt = lbl_8200C4D4;
    fn_82688648(&set);
}
