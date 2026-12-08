typedef struct Obj_822C4B78 Obj_822C4B78;

typedef struct {
    char pad[0x24];
    void (*f24)(Obj_822C4B78 *, unsigned int);
} Vt_822C4B78;

typedef struct {
    int *data;
    int pad[3];
    int idx;
} Tab_822C4B78;

struct Obj_822C4B78 {
    Vt_822C4B78 *vt;
    int pad04[4];
    char *p14;
    int pad18;
    Tab_822C4B78 *tab;
    int pad20;
    unsigned int val;
};

typedef struct {
    void *vt;
    Obj_822C4B78 *self;
    unsigned int a;
    int b;
} Arg_822C4B78;

extern char lbl_821ACF84[];
extern int fn_822ABBF0(int, Arg_822C4B78 *);

void fn_822C4B78(Obj_822C4B78 *o, unsigned int v, int c)
{
    Arg_822C4B78 s;

    s.vt = lbl_821ACF84;
    s.self = o;
    s.a = v;
    s.b = c;
    fn_822ABBF0(o->tab->data[o->tab->idx], &s);
    if (o->val != v) {
        o->val = v;
        *(int *)(*(char **)(o->p14 + 0x8c0) + 0x90) = v != 0;
        o->vt->f24(o, v);
    }
}
