extern void fn_82A6C8E8(void *);
extern int fn_82A6CEF0(void *, int, int, int, int, int, int, unsigned int);
extern int fn_82A6D200(void *, int);
extern int fn_82C17460(void *);
extern int fn_82C30368(void *, int, int, int, int, int, int);

typedef struct Sub_82A52830 {
    unsigned int f0;
} Sub_82A52830;

typedef struct Cfg_82A52830 {
    char pad[0x3c];
    int f3c;
    int pad2;
    int f44;
    int f48;
} Cfg_82A52830;

typedef struct Obj_82A52830 {
    Cfg_82A52830 *cfg;
    char pad4[0x96];
    short f9a;
    int f9c;
    char pada0[8];
    __int64 fa8;
    __int64 fb0;
    char padb8[0x28];
    Sub_82A52830 sub;
    char pade4[0x2b8 - 0xe4];
    int f2b8;
    int pad2bc;
    int f2c0;
} Obj_82A52830;

typedef struct Arg_82A52830 {
    int a0, a1, a2, a3;
    int a4;
    __int64 a6;
    int a8;
    unsigned int key;
} Arg_82A52830;

int fn_82A52830(Obj_82A52830 *o, Arg_82A52830 *a)
{
    int hasTimestamp = a->a4;
    __int64 timestamp = a->a6;
    int option = a->a8;
    int inputSize = a->a2;
    int r;

    if (o->f2c0 != 0 && o->sub.f0 == 0 && o->f2b8 == 0) {
        if (inputSize == 0)
            goto process;
        fn_82C17460(o);
        o->f2b8 = 1;
    }
    if (inputSize != 0 && hasTimestamp != 0) {
        if (o->f9a > 1) {
            o->f9a = o->f9a - 1;
        }
        if (o->fa8 != timestamp) {
            if (o->f9c == 0) {
                o->fa8 = timestamp;
                o->f9c = 1;
                o->f9a = 1;
            } else {
                short s;
                o->fb0 = timestamp;
                s = o->f9a + 1;
                o->f9a = s;
                if (s != 2) {
                    o->f9c = 0;
                    o->f9a = 0;
                }
            }
        }
    }
process:
    if (o->f2c0 != 0 && inputSize != 0) {
        fn_82A6C8E8(&o->sub);
    }

    if (a->key != 0) {
        r = fn_82A6CEF0(&o->sub, a->a0, a->a1, a->a2, a->a3, o->f2c0, o->cfg->f3c, a->key);
    } else {
        r = fn_82C30368(&o->sub, a->a0, a->a1, a->a2, a->a3, o->f2c0, o->cfg->f3c);
    }
    if (r >= 0) {
        if (r == 6) {
            o->cfg->f48 = 6;
            o->f2b8 = 1;
        }
        if (o->f2c0 != 0) {
            if (inputSize == 0) {
                if (option != 0)
                    return 0x80070057;
            } else {
                if (option != 0) {
                    if (option >= 8)
                        return 0x80070057;
                    r = fn_82A6D200(&o->sub, option);
                }
            }
        }
    }
    return r;
}
