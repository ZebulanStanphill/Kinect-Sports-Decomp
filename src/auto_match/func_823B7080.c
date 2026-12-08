typedef struct Obj_823B7080 Obj_823B7080;

typedef struct ObjVt_823B7080 {
    void *pad0[2];
    char *(*f8)(Obj_823B7080 *self);
    void *pad1[14];
    char *(*f44)(Obj_823B7080 *self);
} ObjVt_823B7080;

struct Obj_823B7080 {
    ObjVt_823B7080 *vt;
};

typedef struct Node_823B7080 {
    struct Node_823B7080 *next;
} Node_823B7080;

typedef struct Self_823B7080 {
    char pad0[0xc];
    int f0c;
    int f10;
    float f14;
    int f18;
    int f1c;
    __int64 f20;
    float f28;
    int pad2c;
    __int64 f30;
    char pad38[0x18];
    int f50;
    char pad54[0xc];
    Node_823B7080 *f60;
    char pad64[8];
    char f6c[0x28];
    char f94[4];
} Self_823B7080;

extern float lbl_821CC160;
extern unsigned char fn_8288B760(Obj_823B7080 *o);
extern void fn_823BAFF8(char *p);
extern void fn_823831D8(char *p);
extern void fn_828AAF70(char *p, int v);
extern void fn_825AD4B8(char *p);
extern void fn_823B8DA0(char *p);
extern void fn_823B9060(char *p);
extern void fn_82250928(Node_823B7080 **it);

static __forceinline Obj_823B7080 *getObj_823B7080(Self_823B7080 *s)
{
    unsigned int v = (unsigned int)s->f0c;
    Obj_823B7080 *o = (Obj_823B7080 *)(v - 0x68);
    if (v == 0) {
        o = 0;
    }
    return o;
}

void fn_823B7080(Self_823B7080 *s)
{
    Node_823B7080 *it;
    Obj_823B7080 *o;
    float f;

    s->f10 = 0;
    s->f50 = 1;
    f = lbl_821CC160;
    s->f14 = f;
    s->f18 = -1;
    s->f28 = f;
    s->f20 = 0;
    s->f1c = 0;
    s->f30 = 0;
    if (s->f0c != 0) {
        if (fn_8288B760((Obj_823B7080 *)(s->f0c - 0x68)) != 0) {
            o = getObj_823B7080(s);
            fn_823BAFF8(o->vt->f8(o) + 0x9c);
            o = getObj_823B7080(s);
            fn_823BAFF8(o->vt->f8(o) + 0xf0);
            o = getObj_823B7080(s);
            fn_823831D8(o->vt->f44(o) + 0xa8);
        }
        o = getObj_823B7080(s);
        fn_828AAF70(o->vt->f8(o) + 0x144, 0);
        o = getObj_823B7080(s);
        fn_828AAF70(o->vt->f8(o) + 0x198, 0);
    }
    fn_825AD4B8(s->f6c);
    fn_823B8DA0(s->f94);
    it = s->f60->next;
    while (it != s->f60) {
        fn_823B9060((char *)it + 0x18);
        fn_82250928(&it);
    }
}
