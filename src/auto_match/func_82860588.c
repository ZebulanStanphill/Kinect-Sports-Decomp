typedef struct Elem_82860588 Elem_82860588;
typedef struct Node_82860588 Node_82860588;

struct Elem_82860588 {
    char pad0[0x14];
    int verts;             /* 0x14 */
    unsigned short nverts; /* 0x18 */
    char pad1[0x1a];
    Node_82860588 *n34; /* 0x34 */
    Node_82860588 *n38; /* 0x38 */
};

struct Node_82860588 {
    char pad0[0x30];
    Elem_82860588 **elems; /* 0x30 */
    unsigned short count;  /* 0x34 */
};

typedef struct {
    char pad0[0x2c];
    int f2c;   /* 0x2c */
    float f30; /* 0x30 */
} Obj_82860588;

typedef struct {
    char pad0[0x10];
    float m10[16]; /* 0x10 */
    float m50[16]; /* 0x50 */
    char pad1[4];
    void *f94; /* 0x94 */
} Ctx_82860588;

typedef struct {
    float x, y, z;
} V3_82860588;

extern Ctx_82860588 *fn_8285A808(Obj_82860588 *obj, int key);
extern Node_82860588 **fn_8285A830(Obj_82860588 *obj, int key);
extern void fn_8280AD30(float *m, float *in, float *out);
extern void fn_82810328(float *a, float *b, float *out);
extern void fn_8285A980(int verts, unsigned short n, int b, float f, int idx, V3_82860588 *out);
extern int fn_827E9B80(float *origin, float *dir, V3_82860588 *v0, V3_82860588 *v1, V3_82860588 *v2,
                       V3_82860588 *hit, float k, float *o1, float *o2, float *o3);

int fn_82860588(Obj_82860588 *obj, int key, float *start, float *end)
{
    Ctx_82860588 *ctx;
    Node_82860588 **pnode;
    Elem_82860588 *e;
    Node_82860588 *n;
    float *origin;
    float k;
    int j;
    int i;
    float o3;
    float o2;
    float o1;
    V3_82860588 hit = {0.0f, 0.0f, 0.0f};
    float ts[4];
    float dir[4];
    float te[4];
    V3_82860588 tri[3];

    origin = ts;
    ctx = fn_8285A808(obj, key);
    pnode = fn_8285A830(obj, key);
    if (ctx->f94 != 0) {
        fn_8280AD30(ctx->m50, start, ts);
        fn_8280AD30(ctx->m10, end, te);
        fn_82810328(te, ts, dir);
    } else {
        fn_82810328(end, start, dir);
        origin = start;
    }
    k = 1.0f;
    for (j = 0; j < (*pnode)->count; j++) {
        e = (*pnode)->elems[j];
        fn_8285A980(e->verts, e->nverts, obj->f2c, obj->f30, 0, &tri[0]);
        for (i = 2; i < e->nverts; i++) {
            fn_8285A980(e->verts, e->nverts, obj->f2c, obj->f30, i - 1, &tri[1]);
            fn_8285A980(e->verts, e->nverts, obj->f2c, obj->f30, i, &tri[2]);
            if (fn_827E9B80(origin, dir, &tri[0], &tri[1], &tri[2], &hit, k, &o1, &o2, &o3) != 0) {
                n = e->n34;
                if (*pnode == n) {
                    n = e->n38;
                }
                *pnode = n;
                return 1;
            }
        }
    }
    return 0;
}
