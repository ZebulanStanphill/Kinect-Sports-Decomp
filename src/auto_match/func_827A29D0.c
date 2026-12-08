typedef struct Str_827A29D0 {
    char *str;
    unsigned int len;
} Str_827A29D0;

typedef struct Ref_827A29D0 {
    int pad0;
    int refs;
} Ref_827A29D0;

typedef struct Src_827A29D0 {
    int pad[7];
    void *f1c;
} Src_827A29D0;

typedef struct Obj_827A29D0 {
    int pad0;
    int pad4;
    void *f8;
    int src;
    char pad10[0x58];
    unsigned short flags;
} Obj_827A29D0;

typedef struct { unsigned int a; Ref_827A29D0 *ref; } ArgR1_827A29D0;
typedef struct { unsigned int a; unsigned int b; Ref_827A29D0 *ref; } ArgR2_827A29D0;
typedef struct { unsigned int a; char *str; unsigned int len; } ArgS1_827A29D0;
typedef struct { unsigned int a; unsigned int b; char *str; unsigned int len; } ArgS2_827A29D0;

extern char lbl_820E975C[];
extern void fn_8267C498(Ref_827A29D0 *ref);
extern Str_827A29D0 *fn_82722738(Src_827A29D0 *src);
extern Ref_827A29D0 *fn_82722740(Src_827A29D0 *src);
extern void *fn_827912D8(Ref_827A29D0 *ref);
extern int fn_8279C910(void *ctx, int kind, void *args);

int fn_827A29D0(Obj_827A29D0 *p, unsigned int a, unsigned int b, unsigned char flag)
{
    int result = -1;
    int h;
    ArgR1_827A29D0 r1;
    ArgR2_827A29D0 r2;
    ArgS1_827A29D0 s1;
    ArgS2_827A29D0 s2;

    if ((p->flags & 1) == 0) {
        h = p->src;
        if (h != 0) {
            Src_827A29D0 *src = (Src_827A29D0 *)h;
            if (b < a) {
                unsigned int t = b;
                b = a;
                a = t;
            }
            if (flag != 0 && src->f1c != 0) {
                Ref_827A29D0 *ref = fn_82722740(src);
                if (ref != 0) {
                    ref->refs = ref->refs + 1;
                    if (fn_827912D8(ref) != 0) {
                        p->flags &= ~0x40;
                        if (a == b) {
                            r1.a = a;
                            r1.ref = ref;
                            result = fn_8279C910(p->f8, 2, &r1) + a;
                        } else {
                            r2.a = a;
                            r2.b = b;
                            r2.ref = ref;
                            result = fn_8279C910(p->f8, 7, &r2) + a;
                        }
                    }
                    fn_8267C498(ref);
                }
            } else {
                Str_827A29D0 *s = fn_82722738(src);
                if (s->len > 0) {
                    char *str;
                    unsigned int len;
                    void *args;
                    int kind;
                    p->flags &= ~0x40;
                    str = s->str;
                    len = s->len;
                    if (a == b) {
                        s1.a = a;
                        s1.str = str ? str : lbl_820E975C;
                        s1.len = len;
                        kind = 1;
                        args = &s1;
                    } else {
                        s2.a = a;
                        s2.b = b;
                        s2.str = str ? str : lbl_820E975C;
                        s2.len = len;
                        kind = 6;
                        args = &s2;
                    }
                    result = fn_8279C910(p->f8, kind, args) + a;
                }
            }
        }
    }
    return result;
}
