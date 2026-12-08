typedef int (*VFn_82FFD050)(void *self);

typedef struct Vtbl_82FFD050 {
    VFn_82FFD050 f0;
    VFn_82FFD050 f4;
    VFn_82FFD050 f8;
} Vtbl_82FFD050;

typedef struct Entry_82FFD050 {
    int pad0[4];
    int x10;
    unsigned int type;
    int pad18;
    int x1c;
} Entry_82FFD050;

typedef struct Obj_82FFD050 {
    Vtbl_82FFD050 *vt;
    int pad4[3];
    Entry_82FFD050 **begin;
    Entry_82FFD050 **end;
    int pad18;
    unsigned int count;
} Obj_82FFD050;

typedef union Pass_82FFD050 {
    unsigned __int64 raw;
    struct {
        int a;
        unsigned char p4;
        unsigned char p5;
        unsigned char p6;
        unsigned char flag;
    } s;
} Pass_82FFD050;

extern Obj_82FFD050 *fn_82FAB9C0(int base, int key);
extern void fn_82FFBD98(void *p, int a);
extern void fn_82FFBE88(void *self, int id, int a, int b);
extern int fn_82FFCDE0(void *self, int a, int b, int c, int d, Pass_82FFD050 t, int id, int mode);
extern int fn_82FFF908(int x);
extern void fn_82FFF990(int x);
extern void *fn_8302B618(void *tbl, int id);
extern int lbl_832642E0;

int fn_82FFD050(char *self, int a, int b, int c, int d, Pass_82FFD050 arg, int key)
{
    int r = 1;
    Obj_82FFD050 *obj;
    Entry_82FFD050 **it;
    Entry_82FFD050 **p;
    Entry_82FFD050 *e;

    obj = fn_82FAB9C0(lbl_832642E0 + 0x674, key);
    if (obj != 0) {
        if (obj->count == 0) {
            for (it = obj->begin; it != obj->end; it++) {
                e = *it;
                if ((e->type & 0xffffff00) == 0x401100) {
                    Pass_82FFD050 t;
                    t.s.a = arg.s.a;
                    t.s.flag = 0;
                    r = fn_82FFCDE0(self, a, b, c, d, t, e->x1c, 2);
                    if (r == 1) {
                        r = fn_82FFF908(e->x10);
                        if (r == 1) {
                            continue;
                        }
                        fn_82FFBE88(self, e->x1c, 0, 0);
                    }
                    for (p = obj->begin; p != it; p++) {
                        e = *p;
                        if ((e->type & 0xffffff00) == 0x401100) {
                            void *q;
                            fn_82FFF990(e->x10);
                            q = fn_8302B618(self + 0x39c, e->x1c);
                            if (q != 0) {
                                fn_82FFBD98(q, 0);
                            }
                        }
                    }
                    break;
                }
            }
            if (r != 1) {
                goto done;
            }
            obj->vt->f4(obj);
        }
        obj->count++;
done:
        obj->vt->f8(obj);
        return r;
    }
    return 0xf;
}
