typedef struct V_828958A0 {
    void *vt;
    int type;
    void *data;
    unsigned int size;
} V_828958A0;

typedef struct B_828958A0 {
    int a;
    int b;
} B_828958A0;

typedef struct E_828958A0 {
    B_828958A0 b;
    int x;
    V_828958A0 v;
    int diff;
} E_828958A0;

struct Obj_828958A0;

typedef struct ObjVt_828958A0 {
    void *f0;
    void *f4;
    void (*f8)(struct Obj_828958A0 *self, void *ctx, void *reader, V_828958A0 *v);
} ObjVt_828958A0;

typedef struct Obj_828958A0 {
    ObjVt_828958A0 *vt;
} Obj_828958A0;

struct Unit_8288B2D8 {
    int a;
    int b;
    unsigned int count;
    unsigned int get(unsigned int index);
};

typedef struct Node_828958A0 {
    char pad[0x40];
    Unit_8288B2D8 *list;
} Node_828958A0;

typedef struct P_828958A0 {
    char pad0[0x6c];
    void *ctx;
    char pad1[0x494 - 0x70];
    char reader[0x28];
    unsigned int end;
} P_828958A0;

extern "C" {
extern char lbl_82197140[];
void fn_8265CA20(void *p);
void fn_8288BB90(V_828958A0 *dst, V_828958A0 *src);
Node_828958A0 **fn_8288CD40(void *out, void *map, const unsigned int &key);
void fn_828956D8(void *dst, E_828958A0 *e);
int fn_82897B18(Obj_828958A0 *o);
unsigned char fn_82897BA8(Obj_828958A0 *o);
Obj_828958A0 *fn_82897BD0(Obj_828958A0 *o);
void fn_82897F68(void **p, int n);
char *fn_828A12E8(void *ctx);
unsigned char fn_828B2E68(Obj_828958A0 *o);
void fn_828B5560(B_828958A0 *b, unsigned int prev, unsigned int key, unsigned int val);
void fn_828B5580(B_828958A0 *dst, B_828958A0 *src);
void fn_828B55B0(B_828958A0 *b);
unsigned int fn_828B5700(void *ctx, void *reader);
int fn_828B57B0(void *ctx, unsigned int key);
void fn_828E9D40(void *reader);
unsigned int fn_828E9D78(void *reader);
int fn_828E9D90(void *reader);
int fn_828E9DA8(void *reader);
unsigned int fn_828E9FF8(void *reader, int n);
void fn_828958A0(P_828958A0 *p, void *out);
}

static __forceinline unsigned int ReadBits_828958A0(void *r, int n)
{
    int avail = fn_828E9DA8(r) - fn_828E9D90(r);
    if (n <= avail)
        return fn_828E9FF8(r, n);
    return 0;
}

extern "C" void fn_828958A0(P_828958A0 *p, void *out)
{
    void *r = p->reader;
    unsigned int i = 0;
    unsigned int key;
    unsigned int prev;

    fn_828E9D40(r);
    for (;;) {
        B_828958A0 b;
        void *it;
        Unit_8288B2D8 *list;
        unsigned int j;
        int n;
        unsigned int val;

        if (i == 0 || ReadBits_828958A0(r, 1) != 0)
            key = fn_828B5700(p->ctx, r);
        prev = (i == 0) ? ReadBits_828958A0(r, 2)
                        : (ReadBits_828958A0(r, 1) != 0 ? ReadBits_828958A0(r, 2) : prev);
        n = fn_828B57B0(p->ctx, key);
        val = ReadBits_828958A0(r, n);
        fn_828B5560(&b, prev, key, val);

        list = (*fn_8288CD40(&it, fn_828A12E8(p->ctx) + 0x94, key))->list;
        for (j = 0; j < list->count; j++) {
            Obj_828958A0 *obj = (Obj_828958A0 *)list->get(j);
            if (fn_82897BA8(obj) && fn_828B2E68(obj) &&
                ReadBits_828958A0(r, 1) != 0) {
                while (obj != 0) {
                    V_828958A0 v;
                    E_828958A0 e;
                    int start;
                    int end;
                    int x;

                    v.vt = lbl_82197140;
                    v.type = 9;
                    v.data = 0;
                    v.size = 0;
                    start = fn_828E9D90(r);
                    obj->vt->f8(obj, p->ctx, r, &v);
                    end = fn_828E9D90(r);
                    x = fn_82897B18(obj);
                    fn_828B5580(&e.b, &b);
                    e.x = x;
                    fn_8288BB90(&e.v, &v);
                    e.diff = end - start;
                    fn_828956D8(out, &e);
                    obj = fn_82897BD0(obj);

                    e.v.vt = lbl_82197140;
                    if (e.v.type == 7) {
                        if (e.v.size <= 4) {
                            e.v.data = 0;
                        } else {
                            fn_8265CA20(e.v.data);
                            e.v.data = 0;
                        }
                    } else if (e.v.type == 8) {
                        fn_82897F68(&e.v.data, 0);
                    }
                    fn_828B55B0(&e.b);

                    v.vt = lbl_82197140;
                    if (v.type == 7) {
                        if (v.size <= 4) {
                            v.data = 0;
                        } else {
                            fn_8265CA20(v.data);
                            v.data = 0;
                        }
                    } else if (v.type == 8) {
                        fn_82897F68(&v.data, 0);
                    }
                }
            }
        }
        i++;
        if (fn_828E9D78(r) == p->end) {
            fn_828B55B0(&b);
            break;
        }
        fn_828B55B0(&b);
    }
    fn_828E9D40(r);
}
