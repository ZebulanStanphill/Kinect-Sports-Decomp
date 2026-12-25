typedef struct Base_82EEEAD0 Base_82EEEAD0;
typedef struct Obj_82EEEAD0 Obj_82EEEAD0;

struct BaseVt_82EEEAD0 {
    void *pad0[4];
    int (*Get)(Base_82EEEAD0 *self, int c, unsigned int *p6, unsigned int *p7, void **out);
    void *pad1[9];
    int (*Check)(Base_82EEEAD0 *self, int b, unsigned short a);
};

struct Base_82EEEAD0 {
    struct BaseVt_82EEEAD0 *vt;
};

struct ObjVt_82EEEAD0 {
    void *pad0[10];
    int (*Open)(Obj_82EEEAD0 *self, unsigned short a, int b, unsigned short d);
};

struct Obj_82EEEAD0 {
    struct ObjVt_82EEEAD0 *vt;
    int *vbt;
    int pad08[27];
    int f74;
};

extern void fn_82E4FE40(void *p);
extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern int fn_82EEE070(Obj_82EEEAD0 *o, char *p, unsigned int p6, unsigned int p7, int one, int b, int p9);
extern int fn_82EEE588(Obj_82EEEAD0 *o, unsigned short a, unsigned short *out, int p9);
extern char *fn_82F41938(void *mem);
extern void fn_82F41B20(void *p);
extern int fn_82F41BD0(char *p, int b);

int fn_82EEEAD0(Obj_82EEEAD0 *o, unsigned short a, int b, int c, unsigned short d, unsigned int p6,
                unsigned int p7, unsigned short *out, int p9)
{
    void *local;
    char *p;
    void *mem;
    int hr;
    Base_82EEEAD0 *base;

    local = 0;
    p = 0;
    if (o->f74 == 0) {
        hr = (int)0x8000FFFF;
        goto done;
    }
    mem = fn_82E50BE8(0x68, 0, 0, 0, 0);
    p = mem ? fn_82F41938(mem) : 0;
    if (p == 0) {
        hr = (int)0x8007000E;
        goto cleanup;
    }
    *(unsigned short *)(p + 0x14) = a;
    *(int *)(p + 0x3c) = c;
    *(unsigned short *)(p + 0x40) = d;
    hr = fn_82F41BD0(p, b);
    if (hr < 0)
        goto cleanup;
    base = (Base_82EEEAD0 *)((char *)o + o->vbt[1] + 4);
    hr = base->vt->Get(base, c, &p6, &p7, &local);
    if (hr < 0)
        goto cleanup;
    if (p9 == 0 && c == 1 && p7 > 0xffff) {
        hr = (int)0x80070057;
        goto cleanup;
    }
    base = (Base_82EEEAD0 *)((char *)o + o->vbt[1] + 4);
    hr = base->vt->Check(base, b, a);
    if (hr < 0)
        goto cleanup;
    if (hr == 1) {
        hr = o->vt->Open(o, a, b, d);
        if (hr < 0)
            goto cleanup;
        if (hr == 0) {
            hr = (int)0xC00D36B2;
            goto cleanup;
        }
    }
    hr = fn_82EEE070(o, p, p6, p7, 1, b, p9);
    if (hr < 0)
        goto cleanup;
    p = 0;
    if (out != 0) {
        unsigned short t = 0;
        hr = fn_82EEE588(o, a, &t, p9);
        if (hr >= 0)
            *out = t - 1;
    }
cleanup:
    if (local != 0)
        fn_82E4FE40(local);
done:
    local = 0;
    if (p != 0) {
        fn_82F41B20(p);
        fn_82E4FE40(p);
    }
    return hr;
}
