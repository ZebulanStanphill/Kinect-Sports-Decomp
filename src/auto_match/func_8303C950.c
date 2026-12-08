typedef struct V3_8303C950 { float x, y, z; } V3_8303C950;
typedef struct Obj_8303C950 {
    void (**vt)(struct Obj_8303C950 *);
    char pad[0x24];
    V3_8303C950 v;
    int d;
} Obj_8303C950;

extern Obj_8303C950 *fn_82FA5060(void *, int);
extern void fn_8304CC68(Obj_8303C950 *, void *, void *);
extern int fn_8304CCB8(Obj_8303C950 *);
extern void *lbl_831BC768;
extern char lbl_8217D4F0[];

static void V3_zero(V3_8303C950 *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

Obj_8303C950 *fn_8303C950(void *a, void *b)
{
    Obj_8303C950 *p = fn_82FA5060(lbl_831BC768, 0x38);
    if (p != 0) {
        fn_8304CC68(p, a, b);
        p->vt = (void (**)(Obj_8303C950 *))lbl_8217D4F0;
        { float *q = &p->v.x; q[0] = 0.0f; q[1] = 0.0f; q[2] = 0.0f; }
        p->d = 2;
        if (fn_8304CCB8(p) != 1) {
            (*(void (*)(Obj_8303C950 *))p->vt[2])(p);
            return 0;
        }
        return p;
    }
    return 0;
}
