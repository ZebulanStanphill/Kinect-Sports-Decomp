typedef unsigned __int64 U64;

typedef struct Player_82483238 {
    int state;              /* 0x000 (ctx + 0x838) */
    int id;                 /* 0x004 */
    char pad8[0x3f0];
    U64 value;              /* 0x3f8 (ctx + 0xc30) */
    char pad400[0x20];
} Player_82483238;          /* size 0x420 */

typedef struct Ctx_82483238 {
    char pad0[0x838];
    Player_82483238 players[4];
    int mode;               /* 0x18b8 */
} Ctx_82483238;

typedef struct Self_82483238 {
    char pad0[0x40];
    int a;                  /* 0x40 */
    int b;                  /* 0x44 */
    Ctx_82483238 *ctx;      /* 0x48 */
} Self_82483238;

typedef struct Obj_82483238 {
    char pad0[0xd8];
    unsigned char busy;     /* 0xd8 */
} Obj_82483238;

typedef struct Vec_82483238 {
    Obj_82483238 **begin;
    Obj_82483238 **end;
} Vec_82483238;

typedef struct Mgr_82483238 {
    char pad0[0x10];
    Vec_82483238 list;      /* 0x10 */
} Mgr_82483238;

typedef struct Glob_82483238 {
    void *obj;              /* 0x00 */
    char pad4[0x41];
    unsigned char enabled;  /* 0x45 */
} Glob_82483238;

extern Mgr_82483238 *fn_8225C590(void);
extern void *fn_8225DA18(Mgr_82483238 *m, int id);
extern void *fn_82270180(unsigned int idx);
extern int fn_822750C8(void);
extern void fn_822A6998(void *snd, int *dst);
extern int fn_823AB478(void *o);
extern unsigned char fn_82512508(void *o);
extern U64 *fn_828B8F40(void);
extern unsigned int fn_828EA648(Obj_82483238 *o);
extern void fn_82A1BFB0(int h, U64 *v, int n, int *out, int z);
extern int fn_82A1C0E0(int h, int s, U64 v);
extern Glob_82483238 lbl_83265988;
extern int lbl_83265A28;

static __forceinline unsigned int vecSize(Vec_82483238 *v)
{
    return (unsigned int)(v->end - v->begin);
}

static __forceinline Obj_82483238 *vecAt(Vec_82483238 *v, unsigned int i)
{
    if (i < vecSize(v))
        return v->begin[i];
    return 0;
}

void fn_82483238(Self_82483238 *self, unsigned int idx)
{
    Ctx_82483238 *ctx = self->ctx;
    unsigned int i = idx;
    Player_82483238 *p;
    U64 v;

    if (ctx->mode == 1) {
        unsigned int n = 0;
        int k;
        for (k = 0; k < 4; k++) {
            if (ctx->players[k].state != 4)
                n++;
        }
        if (n < 3 && idx == 1)
            i = 2;
    }
    p = &ctx->players[i];
    if (p->state != 0 && p->state != 1) {
        v = p->value;
    } else {
        Mgr_82483238 *mg = fn_8225C590();
        if (fn_8225DA18(mg, p->id) == 0)
            goto check;
        v = *fn_828B8F40();
    }
    if (v != 0) {
        int h = fn_822750C8();
        if (lbl_83265988.enabled != 0) {
            Mgr_82483238 *m = fn_8225C590();
            Vec_82483238 *list = &m->list;
            int ok = 1;
            unsigned int count = vecSize(list);
            if (count != 0) {
                unsigned int j;
                void *obj;
                for (j = 0; j < count; j++) {
                    Obj_82483238 *o = vecAt(list, j);
                    if (o != 0 && o->busy == 0) {
                        U64 tmp = v;
                        int out;
                        switch (fn_828EA648(o)) {
                        case 1:
                            out = 0;
                            fn_82A1BFB0(fn_823AB478(o), &tmp, 1, &out, 0);
                            if (out != 0)
                                break;
                        case 2:
                            ok = 0;
                            break;
                        }
                    }
                }
                if (!ok)
                    goto check;
                obj = lbl_83265988.obj;
                if (obj != 0) {
                    int s = fn_823AB478(obj);
                    if (s >= 0 && s < 4 && p->state == 3 &&
                        fn_82512508(obj) != 0 &&
                        fn_82A1C0E0(h, s, v) == 0)
                        return;
                }
            }
        }
    }
check:
    {
        void *snd = fn_82270180(idx);
        if (snd != 0) {
            int *dst = &self->a;
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            if (lbl_83265A28 <= 0)
                dst = &self->b;
            fn_822A6998(snd, dst);
        }
    }
}
