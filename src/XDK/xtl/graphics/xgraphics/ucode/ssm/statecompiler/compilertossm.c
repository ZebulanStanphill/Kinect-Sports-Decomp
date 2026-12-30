#include "xdk/ucode_ssm.h"

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned int fn_82AB71F0(void *obj, int key, int index);
extern unsigned int fn_82AB6EC0(void *obj, int key);
extern void fn_82B9A4B0(float value, void *buffer);
extern int fn_82AB7550(void *, int, int, int);
extern const char *lbl_8316E480[106];
typedef void (*PrintStateValue)(void *ctx, const char *fmt, const char *name, int id, int value,
                                int result);
typedef void (*LogCb_82B9A9A8)(void *ctx, const char *fmt, const char *name, int line, int value,
                               int result);
typedef void (*LogFn_82B9C788)(void *ctx, const char *fmt, const char *name, int id, int value);

typedef struct State_82B9CE48 {
    unsigned int f0;
    unsigned int value;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
} State_82B9CE48;

#define SINGLE_FETCH ((const XdkSsmFetchDesc *)((unsigned int)lbl_820DD8B0 - sizeof(lbl_820DD8B0)))

#define SSM_FILE                                                                                         \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"                               \
    "ucode\\ssm\\statecompiler\\compilertossm.cpp"
#define COMPILERTOSSM_ASSERT(e, line)                                                                    \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, SSM_FILE, line)
typedef void (*PrintChannels)(void *ctx, const char *fmt, const char *name, int id, int n, int a, int b,
                              int c);
typedef void (*PrintStateText)(void *ctx, const char *fmt, const char *name, int b, void *text);
typedef void (*PrintStageText)(void *ctx, const char *fmt, const char *name, int b, int c, void *text);

typedef void (*PrintDiagnostic)(void *ctx, const char *fmt, ...);

unsigned int fn_82B9A5A8(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x2dd);
    }
    if (fn_82AB6EC0(obj, 0x7f) == 1) {
        if (out != 0)
            fn_82AB7550(out, 4, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[4], 4, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 4, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[4], 4, 0);
    return 0;
}

unsigned int fn_82B9A6C0(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    unsigned first;
    unsigned second;
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x331);
    }
    first = fn_82AB6EC0(obj, 0xa3);
    second = fn_82AB6EC0(obj, 0xa5);
    if (first != 0 && second == 0) {
        if (out != 0)
            fn_82AB7550(out, 5, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[7], 7, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 5, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[7], 7, 0);
    return 0;
}

int fn_82B9A7F0(int a, int b, unsigned p, int (*cb)(unsigned, const char *, const char *, int, int),
                unsigned d)
{
    if (p != 0) {
        fn_82AB7550((void *)p, 6, 0, 0);
    }
    if (cb != 0 && d != 0) {
        cb(d, "%s (%d) : %d\n", lbl_8316E480[8], 8, 0);
    }
    return 0;
}

int fn_82B9A880(void *obj, int n, void *p, PrintStateValue cb, void *ctx)
{
    if (p != 0) {
        fn_82AB7550(p, 7, n, 0);
    }
    if (cb != 0 && ctx != 0) {
        cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[10], 10, n, 0);
    }
    return 0;
}

int fn_82B9A900(void *obj, int n, void *p, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                    "\\ucode\\ssm\\statecompiler\\compilertossm.cpp",
                    0x3dc);
    }
    if (p != 0) {
        fn_82AB7550(p, 0x26, 0, 0);
    }
    if (cb != 0 && ctx != 0) {
        cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[63], 0x3f, n, 0);
    }
    return 0;
}

int fn_82B9A9A8(int param_1, int param_2, void *param_3, LogCb_82B9A9A8 param_4, void *param_5)
{
    if (fn_82AB71F0((void *)param_1, 0x1b, param_2) == 1) {
        if (param_3 != 0) {
            fn_82AB7550(param_3, 8, param_2, 1);
        }
        if (param_4 != 0 && param_5 != 0) {
            param_4(param_5, "%s (%d) %d : %d\n", lbl_8316E480[14], 0xe, param_2, 1);
        }
        return 1;
    } else {
        if (param_3 != 0) {
            fn_82AB7550(param_3, 8, param_2, 0);
        }
        if (param_4 != 0 && param_5 != 0) {
            param_4(param_5, "%s (%d) %d : %d\n", lbl_8316E480[14], 0xe, param_2, 0);
        }
        return 0;
    }
}

unsigned int fn_82B9AAA0(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    unsigned int a, b;

    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x449);
    }
    a = fn_82AB6EC0(obj, 0xa3);
    b = fn_82AB6EC0(obj, 0xa5);
    if (a != 0 && b != 0) {
        if (out != 0)
            fn_82AB7550(out, 9, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[15], 15, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 9, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[15], 15, 0);
    return 0;
}

unsigned int fn_82B9ABD0(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                    "\\ucode\\ssm\\statecompiler\\compilertossm.cpp",
                    0x482);
    }
    if (fn_82AB6EC0(obj, 0x3a6) != 0) {
        if (out != 0)
            fn_82AB7550(out, 0xa, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[0x10], 0x10, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 0xa, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[0x10], 0x10, 0);
    return 0;
}

unsigned int fn_82B9ACE0(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x4b8);
    }
    if (fn_82AB6EC0(obj, 0x3a7) != 0) {
        if (out != 0)
            fn_82AB7550(out, 0xb, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[0x11], 0x11, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 0xb, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[0x11], 0x11, 0);
    return 0;
}

unsigned int fn_82B9ADF0(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x4ee);
    }
    if (fn_82AB6EC0(obj, 0xaa) == 2) {
        if (out != 0)
            fn_82AB7550(out, 12, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[18], 18, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 12, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[18], 18, 0);
    return 0;
}

unsigned int fn_82B9AF08(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x524);
    }
    if (fn_82AB6EC0(obj, 0xaa) == 0) {
        if (out != 0)
            fn_82AB7550(out, 0xd, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[0x13], 0x13, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 0xd, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[0x13], 0x13, 0);
    return 0;
}

unsigned int fn_82B9B018(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x557);
    }
    if (fn_82AB6EC0(obj, 0xaa) == 1) {
        if (out != 0)
            fn_82AB7550(out, 14, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[20], 20, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 14, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[20], 20, 0);
    return 0;
}

unsigned int fn_82B9B130(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x58d);
    }
    if (fn_82AB6EC0(obj, 0xab) == 1) {
        if (out != 0)
            fn_82AB7550(out, 40, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[92], 92, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 40, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[92], 92, 0);
    return 0;
}

unsigned int fn_82B9B248(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x5bf);
    }
    if (fn_82AB6EC0(obj, 0xa5) == 3) {
        if (out != 0)
            fn_82AB7550(out, 15, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[21], 21, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 15, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[21], 21, 0);
    return 0;
}

unsigned int fn_82B9B360(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x5f1);
    }
    if (fn_82AB6EC0(obj, 0xa5) == 1) {
        if (out != 0)
            fn_82AB7550(out, 16, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[22], 22, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 16, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[22], 22, 0);
    return 0;
}

unsigned int fn_82B9B478(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x623);
    }
    if (fn_82AB6EC0(obj, 0xa5) == 2) {
        if (out != 0)
            fn_82AB7550(out, 17, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[23], 23, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 17, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[23], 23, 0);
    return 0;
}

unsigned int fn_82B9B590(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x656);
    }
    if (fn_82AB6EC0(obj, 0x267) == 1) {
        if (out != 0)
            fn_82AB7550(out, 18, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[32], 32, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 18, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[32], 32, 0);
    return 0;
}

int fn_82B9B6A8(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x68c);
    }
    if (fn_82AB71F0((void *)a, 0xe, b) == 1) {
        if (c != 0) {
            fn_82AB7550(c, 0x13, b, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x21], 0x21, b, 1);
        }
        return 1;
    } else {
        if (c != 0) {
            fn_82AB7550(c, 0x13, b, 0);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x21], 0x21, b, 0);
        }
        return 0;
    }
}

int fn_82B9B7D0(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x6be);
    }
    if (fn_82AB71F0((void *)a, 0xe, b) == 2) {
        if (c != 0) {
            fn_82AB7550(c, 0x14, b, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x22], 0x22, b, 1);
        }
        return 1;
    } else {
        if (c != 0) {
            fn_82AB7550(c, 0x14, b, 0);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x22], 0x22, b, 0);
        }
        return 0;
    }
}

int fn_82B9B8F8(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x6f1);
    }
    if (fn_82AB71F0((void *)a, 0xe, b) == 3) {
        if (c != 0) {
            fn_82AB7550(c, 0x15, b, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x23], 0x23, b, 1);
        }
        return 1;
    } else {
        if (c != 0) {
            fn_82AB7550(c, 0x15, b, 0);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x23], 0x23, b, 0);
        }
        return 0;
    }
}

unsigned int fn_82B9BA20(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x724);
    }
    if (fn_82AB6EC0(obj, 0x246) == 1) {
        if (out != 0)
            fn_82AB7550(out, 23, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[38], 38, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 23, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[38], 38, 0);
    return 0;
}

int fn_82B9BB38(void *obj, int n, void *p, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x755);
    }
    if (p != 0) {
        fn_82AB7550(p, 0x18, n, 0);
    }
    if (cb != 0 && ctx != 0) {
        cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[39], 0x27, n, 0);
    }
    return 0;
}

int fn_82B9BBE0(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    unsigned first;
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x78c);
    }
    first = fn_82AB71F0((void *)a, 0x14, b);
    if (fn_82AB71F0((void *)a, 0x17, b) == 1 && first == 1) {
        if (c != 0) {
            fn_82AB7550(c, 0x19, b, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x2c], 0x2c, b, 1);
        }
        return 1;
    } else {
        if (c != 0) {
            fn_82AB7550(c, 0x19, b, 0);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x2c], 0x2c, b, 0);
        }
        return 0;
    }
}

int fn_82B9BD20(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    unsigned first;
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x7c7);
    }
    first = fn_82AB71F0((void *)a, 0x14, b);
    if (fn_82AB71F0((void *)a, 0x15, b) == 0 && first == 1) {
        if (c != 0) {
            fn_82AB7550(c, 0x1a, b, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x2d], 0x2d, b, 1);
        }
        return 1;
    } else {
        if (c != 0) {
            fn_82AB7550(c, 0x1a, b, 0);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x2d], 0x2d, b, 0);
        }
        return 0;
    }
}

int fn_82B9BE60(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x7ff);
    }
    if (fn_82AB71F0((void *)a, 0x17, b) == 0) {
        if (c != 0) {
            fn_82AB7550(c, 0x1b, 0, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x2e], 0x2e, b, 1);
        }
        return 1;
    }
    if (c != 0) {
        fn_82AB7550(c, 0x1b, 0, 0);
    }
    if (cb != 0 && d != 0) {
        cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x2e], 0x2e, b, 0);
    }
    return 0;
}

int fn_82B9BF80(void *obj, int arg, void *out, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x836);
    }
    if (fn_82AB71F0(obj, 0x17, arg) == 1) {
        if (out != 0) {
            fn_82AB7550(out, 0x1c, 0, 1);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[47], 0x2f, arg, 1);
        }
        return 1;
    } else {
        if (out != 0) {
            fn_82AB7550(out, 0x1c, 0, 0);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[47], 0x2f, arg, 0);
        }
        return 0;
    }
}

int fn_82B9C0A8(void *obj, int arg, void *out, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x86b);
    }
    if (fn_82AB71F0(obj, 0x16, arg) == 1) {
        if (out != 0) {
            fn_82AB7550(out, 0x1d, 0, 1);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[48], 0x30, arg, 1);
        }
        return 1;
    } else {
        if (out != 0) {
            fn_82AB7550(out, 0x1d, 0, 0);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[48], 0x30, arg, 0);
        }
        return 0;
    }
}

int fn_82B9C1D0(void *obj, int arg, void *out, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x8a0);
    }
    if (fn_82AB71F0(obj, 0x16, arg) == 2) {
        if (out != 0) {
            fn_82AB7550(out, 0x1e, 0, 1);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[49], 0x31, arg, 1);
        }
        return 1;
    } else {
        if (out != 0) {
            fn_82AB7550(out, 0x1e, 0, 0);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[49], 0x31, arg, 0);
        }
        return 0;
    }
}

int fn_82B9C2F8(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x8d5);
    }
    if (fn_82AB71F0((void *)a, 0x16, b) == 0) {
        if (c != 0) {
            fn_82AB7550(c, 0x1e, 0, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x31], 0x31, b, 1);
        }
        return 1;
    }
    if (c != 0) {
        fn_82AB7550(c, 0x1e, 0, 0);
    }
    if (cb != 0 && d != 0) {
        cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x31], 0x31, b, 0);
    }
    return 0;
}

int fn_82B9C418(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x90c);
    }
    if (fn_82AB71F0((void *)a, 0x25, b) == 0) {
        if (c != 0) {
            fn_82AB7550(c, 0x22, 0, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x39], 0x39, b, 1);
        }
        return 1;
    }
    if (c != 0) {
        fn_82AB7550(c, 0x22, 0, 0);
    }
    if (cb != 0 && d != 0) {
        cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x39], 0x39, b, 0);
    }
    return 0;
}

int fn_82B9C538(void *obj, int arg, void *out, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x943);
    }
    if (fn_82AB71F0(obj, 0x25, arg) == 1) {
        if (out != 0) {
            fn_82AB7550(out, 0x23, 0, 1);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[58], 0x3a, arg, 1);
        }
        return 1;
    } else {
        if (out != 0) {
            fn_82AB7550(out, 0x23, 0, 0);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[58], 0x3a, arg, 0);
        }
        return 0;
    }
}

int fn_82B9C660(void *obj, int arg, void *out, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x97a);
    }
    if (fn_82AB71F0(obj, 0x25, arg) == 2) {
        if (out != 0) {
            fn_82AB7550(out, 0x24, 0, 1);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[59], 0x3b, arg, 1);
        }
        return 1;
    } else {
        if (out != 0) {
            fn_82AB7550(out, 0x24, 0, 0);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[59], 0x3b, arg, 0);
        }
        return 0;
    }
}

int fn_82B9C788(int a, int b, void *obj, LogFn_82B9C788 log, void *ctx)
{
    if (fn_82AB6EC0((void *)a, 0x3cb) == 1) {
        if (obj != 0) {
            fn_82AB7550(obj, 0x25, 0, 1);
        }
        if (log != 0 && ctx != 0) {
            log(ctx, "%s (%d) : %d\n", lbl_8316E480[0x3c], 0x3c, 1);
        }
        return 1;
    }
    if (obj != 0) {
        fn_82AB7550(obj, 0x25, 0, 0);
    }
    if (log != 0 && ctx != 0) {
        log(ctx, "%s (%d) : %d\n", lbl_8316E480[0x3c], 0x3c, 0);
    }
    return 0;
}

unsigned int fn_82B9C870(void *obj, int unused, void *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x9df);
    }
    if (fn_82AB6EC0(obj, 0x39e) == 1) {
        if (out != 0)
            fn_82AB7550(out, 22, 0, 1);
        if (cb != 0 && user != 0)
            cb(user, "%s (%d) : %d\n", lbl_8316E480[36], 36, 1);
        return 1;
    }
    if (out != 0)
        fn_82AB7550(out, 22, 0, 0);
    if (cb != 0 && user != 0)
        cb(user, "%s (%d) : %d\n", lbl_8316E480[36], 36, 0);
    return 0;
}

int fn_82B9C988(void *obj, int n, void *p, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xa10);
    }
    if (p != 0) {
        fn_82AB7550(p, 0x20, 0, 0);
    }
    if (cb != 0 && ctx != 0) {
        cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[52], 0x34, n, 0);
    }
    return 0;
}

int fn_82B9CA30(void *a, int b, void *c,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xa47);
    }
    if (fn_82AB71F0((void *)a, 0x30, b) <= 1) {
        if (c != 0) {
            fn_82AB7550(c, 0x21, b, 0);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x35], 0x35, b, 0);
        }
        return 0;
    } else {
        if (c != 0) {
            fn_82AB7550(c, 0x21, b, 1);
        }
        if (cb != 0 && d != 0) {
            cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x35], 0x35, b, 1);
        }
        return 1;
    }
}

int fn_82B9CB58(void *obj, int arg, void *out, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xa82);
    }
    if (fn_82AB6EC0(obj, 0x9d) == 1) {
        if (out != 0) {
            fn_82AB7550(out, 0x27, 0, 0);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[0x5b], 0x5b, arg, 0);
        }
        return 0;
    } else {
        if (out != 0) {
            fn_82AB7550(out, 0x27, 0, 1);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[0x5b], 0x5b, arg, 1);
        }
        return 1;
    }
}

int fn_82B9CC78(void *obj, int n, void *p, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xab8);
    }
    if (p != 0) {
        fn_82AB7550(p, 0x29, 0, 0);
    }
    if (cb != 0 && ctx != 0) {
        cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[101], 0x65, n, 0);
    }
    return 0;
}

unsigned int fn_82B9CD20(void *obj, unsigned int *out,
                         void (*cb)(void *, const char *, const char *name, int, int), void *user)
{
    unsigned int mode = fn_82AB6EC0(obj, 0x237);
    unsigned int kind = fn_82AB6EC0(obj, 0x3ce);
    if (mode == 2 && kind == 0) {
        *out = 2;
    } else if (mode == 2 && kind == 1) {
        *out = 5;
    } else if (mode == 2 && kind == 3) {
        *out = 8;
    } else if (mode == 2 && kind == 2) {
        *out = 11;
    } else {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "0", SSM_FILE, 0xb00);
    }
    if (cb != 0 && user != 0) {
        cb(user, "%s (%d) : %d\n", lbl_8316E480[0x3d], 0x3d, *out);
    }
    return 1;
}

unsigned __int64 fn_82B9CE08(unsigned __int64 param_1, int param_2, int param_3, int *param_4)

{
    *param_4 = param_2 * 0x10 + param_3;
    return 1;
}

unsigned __int64 fn_82B9CE20(unsigned __int64 param_1, int param_2, int param_3, int *param_4)

{
    *param_4 = param_2 * 0x80 + param_3;
    return 1;
}

int fn_82B9CE38(int param_1, int *param_2)
{
    *param_2 = -1;
    return 1;
}

int fn_82B9CE48(void *a, int b, State_82B9CE48 *s,
                void (*cb)(void *, const char *, const char *name, int, int, int), void *d)
{
    unsigned int v;
    if (a == 0) {
        fn_82AB15D0(a, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xb3d);
    }
    if ((unsigned int)b < 0x10 && b != -1)
        v = fn_82AB71F0((void *)a, 0xf, b);
    else
        v = 0;
    s->value = v;
    s->f8 = 3;
    s->fc = 3;
    s->f0 = 0;
    s->f10 = 3;
    s->f14 = 7;
    s->f18 = 7;
    s->f1c = 3;
    s->f20 = 3;
    s->f24 = 1;
    if (cb != 0 && d != 0) {
        cb(d, "%s (%d) %d : %d\n", lbl_8316E480[0x1f], 0x1f, b, v);
    }
    return 1;
}

/* Two 24-entry tables at 0x820DD670 and 0x820DD8B0 use the latter as their common base. */
static const XdkSsmFetchDesc lbl_820DD8B0[24];

extern unsigned int fn_82B69A00(XdkSsmRegistry *pSt, int key);

int fn_82B9CF38(XdkASObject *pAS_Object, int element, XdkSsmFetchInfo *out, XdkSsmRegistry *pSt,
                XdkSsmPrintFn print, void *ctx)
{
    unsigned int format;
    unsigned int normalize;
    unsigned int roundIndex;
    unsigned int stride;
    unsigned int offset;
    unsigned int stream;
    unsigned int maxSizeFetch;
    const XdkSsmFetchDesc *desc;
    const XdkSsmFetchDesc *table;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xb97);
    if (element == -1) {
        format = 0x17;
        normalize = 0;
        roundIndex = 0;
        stride = fn_82AB6EC0(pAS_Object, 0x3a0);
        offset = fn_82AB6EC0(pAS_Object, 0x39f);
        stream = (unsigned int)-1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        normalize = fn_82AB71F0(pAS_Object, 0x2d, element);
        roundIndex = fn_82AB71F0(pAS_Object, 0x2e, element);
        stride = fn_82AB71F0(pAS_Object, 0x2a, element);
        offset = fn_82AB71F0(pAS_Object, 0x29, element);
        stream = fn_82AB71F0(pAS_Object, 0x28, element);
    }
    maxSizeFetch = (unsigned int)pSt > 1 ? fn_82B69A00(pSt, 8) : 1;
    table = maxSizeFetch ? SINGLE_FETCH : lbl_820DD8B0;
    desc = &table[format];
    out->signedFormat = 1;
    out->normalize = desc->normalize;
    if (out->normalize == -1) {
        out->normalize = normalize == 1;
    }
    out->roundIndex = desc->roundIndex;
    if (out->roundIndex == -1) {
        out->roundIndex = roundIndex == 0;
    }
    out->fractional = 0;
    out->exponentSign = 0;
    out->format = desc->format;
    if (out->format == -1) {
        unsigned int components = fn_82AB71F0(pAS_Object, 0x2c, element);
        out->format = table[format].formats[components];
    }
    if (out->format == -1) {
        COMPILERTOSSM_ASSERT(0, 0xbe8);
    }
    out->stride = stride;
    out->offset = offset;
    out->exponent = 0;
    out->stream = stream;
    if (print != 0 && ctx != 0) {
        print(ctx, "%s (%d) %d : %d, %d, %d, %d, %d, %d, %d, %d, %d, %d\n", lbl_8316E480[30], 30, element,
              out->signedFormat, out->normalize, out->roundIndex, out->fractional, out->exponentSign,
              out->format, out->exponent, out->stride, out->offset, out->stream);
        print(ctx, "%s (%d) : %d\n", lbl_8316E480[99], 99, maxSizeFetch);
    }
    return 1;
}

/* Two 24-entry tables at 0x820DD670 and 0x820DD8B0 use the latter as their common base. */

extern const int *lbl_8316E628[6];

int fn_82B9D1D8(XdkASObject *pAS_Object, int element, int fetch, const char **mask, XdkSsmRegistry *pSt,
                XdkSsmPrintFn print, void *ctx)
{
    int format;
    unsigned int components;
    unsigned int maxSizeFetch;
    const XdkSsmFetchDesc *table;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xc26);
    if (element == -1) {
        format = 23;
        components = 1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        components = fn_82AB71F0(pAS_Object, 0x2c, element);
    }
    maxSizeFetch = (unsigned int)pSt > 1 ? fn_82B69A00(pSt, 8) : 1;
    table = maxSizeFetch ? SINGLE_FETCH : lbl_820DD8B0;
    *mask = table[format].mask;
    if (*mask == 0) {
        const int *ext_table = lbl_8316E628[format - 17];
        int equiv_state;
        COMPILERTOSSM_ASSERT(ext_table != 0, 0xc44);
        equiv_state = ext_table[components];
        COMPILERTOSSM_ASSERT(equiv_state >= 0 && equiv_state < 24, 0xc46);
        *mask = table[equiv_state].mask;
        COMPILERTOSSM_ASSERT(*mask != 0, 0xc48);
    }
    *mask += 4 * fetch;
    if (print && ctx) {
        print(ctx, "%s (%d) %d : %d, %d\n", lbl_8316E480[29], 29, element, components, format);
        print(ctx, "%s (%d) : %d\n", lbl_8316E480[99], 99, maxSizeFetch);
    }
    return 1;
}

/* Two 24-entry tables at 0x820DD670 and 0x820DD8B0 use the latter as their common base. */

int fn_82B9D3D8(XdkASObject *pAS_Object, int element, int *num_dwords_fetched, XdkSsmRegistry *pSt,
                XdkSsmPrintFn print, void *ctx)
{
    int format;
    unsigned int components;
    unsigned int maxSizeFetch;
    const XdkSsmFetchDesc *table;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xc74);
    if (element == -1) {
        format = 23;
        components = 1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        components = fn_82AB71F0(pAS_Object, 0x2c, element);
    }
    maxSizeFetch = pSt != 0 ? fn_82B69A00(pSt, 8) : 1;
    table = maxSizeFetch ? SINGLE_FETCH : lbl_820DD8B0;
    *num_dwords_fetched = table[format].dwords;
    /* The original tests the mask as a signed 32-bit address. */
    if ((int)table[format].mask == 0) {
        const int *ext_table = lbl_8316E628[format - 17];
        int equiv_state;
        COMPILERTOSSM_ASSERT(ext_table != 0, 0xc93);
        equiv_state = ext_table[components];
        COMPILERTOSSM_ASSERT(equiv_state >= 0 && equiv_state < 24, 0xc95);
        *num_dwords_fetched = table[equiv_state].dwords;
        COMPILERTOSSM_ASSERT(*num_dwords_fetched != 0, 0xc97);
    }
    if (print && ctx) {
        print(ctx, "%s (%d) %d : %d\n", lbl_8316E480[100], 100, element, *num_dwords_fetched);
    }
    return 1;
}

/* Hardware formats by component count for formats 17, 18, 20 and 21. */
extern const int lbl_820DD5A8[5];
extern const int lbl_820DD5BC[5];
extern const int lbl_820DD5D0[5];
extern const int lbl_820DD5E4[5];
extern const int lbl_820DD5F8[5];
extern const int lbl_820DD60C[5];

static const int lbl_820DD648[5] = {-1, 0, 6, 2, 7};
static const int lbl_820DD65C[5] = {-1, 0, 1, 2, 3};

/* Single-fetch and multi-fetch descriptors are adjacent in the original read-only data. */
static const XdkSsmFetchDesc lbl_820DD670[24] = {
    {"x001", 1, 1, 36, 0, 0, 0},         {"xy01", 1, 2, 37, 0, 0, 0},
    {"xyz1", 1, 4, 38, 0, 0, 0},         {"xyzw", 1, 4, 38, 0, 0, 0},
    {"zyxw", 1, 1, 6, 0, 0, 0},          {"xyzw", 1, 1, 6, 1, 0, 0},
    {"xy01", 1, 1, 25, 1, 1, 0},         {"xyzw", 1, 2, 26, 1, 1, 0},
    {"xyzw", 1, 1, 6, 0, 0, 0},          {"xy01", 1, 1, 25, 0, 1, 0},
    {"xyzw", 1, 2, 26, 0, 1, 0},         {"xy01", 1, 1, 25, 0, 0, 0},
    {"xyzw", 1, 2, 26, 0, 0, 0},         {"xy01", 1, 1, 31, 0, 0, 0},
    {"xyzw", 1, 2, 32, 0, 0, 0},         {"xyz1", 1, 1, 7, 0, 0, 0},
    {"xyz1", 1, 1, 7, 1, 1, 0},          {0, 1, 0, -1, 0, 0, lbl_820DD5A8},
    {0, 1, 0, -1, 0, 0, lbl_820DD5BC},   {"xyzw", 1, 1, 6, -1, -1, 0},
    {0, 1, 0, -1, -1, -1, lbl_820DD5F8}, {0, 1, 0, -1, -1, -1, lbl_820DD60C},
    {"xyz1", 1, 1, 7, -1, -1, 0},        {"x001", 1, 1, 36, 0, 0, 0},
};

static const XdkSsmFetchDesc lbl_820DD8B0[24] = {
    {"x001", 1, 1, 36, 0, 0, 0},         {"x001_x01", 2, 1, 36, 0, 0, 0},
    {"x001_x____x1", 3, 1, 36, 0, 0, 0}, {"x001_x____x____x", 4, 1, 36, 0, 0, 0},
    {"zyxw", 1, 1, 6, 0, 0, 0},          {"xyzw", 1, 1, 6, 1, 0, 0},
    {"xy01", 1, 1, 25, 1, 1, 0},         {"x001_x01", 2, 1, 26, 1, 1, 0},
    {"xyzw", 1, 1, 6, 0, 0, 0},          {"xy01", 1, 1, 25, 0, 1, 0},
    {"x001_x01", 2, 1, 26, 0, 1, 0},     {"xy01", 1, 1, 25, 0, 0, 0},
    {"x001_x01", 2, 1, 26, 0, 0, 0},     {"xy01", 1, 1, 31, 0, 0, 0},
    {"x001_x01", 2, 1, 32, 0, 0, 0},     {"xyz1", 1, 1, 7, 0, 0, 0},
    {"xyz1", 1, 1, 7, 1, 1, 0},          {0, 1, 0, -1, 0, 0, lbl_820DD5D0},
    {0, 1, 0, -1, 0, 0, lbl_820DD5E4},   {"xyzw", 1, 1, 6, -1, -1, 0},
    {0, 1, 0, -1, -1, -1, lbl_820DD5F8}, {0, 1, 0, -1, -1, -1, lbl_820DD60C},
    {"xyz1", 1, 1, 7, -1, -1, 0},        {"x001", 1, 1, 36, 0, 0, 0},
};

int fn_82B9D5A8(XdkASObject *pAS_Object, int element, unsigned int *fetchCount, XdkSsmRegistry *pSt,
                XdkSsmPrintFn print, void *ctx)
{
    int format;
    unsigned int components;
    unsigned int maxSizeFetch;
    const char *mask;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xcc0);
    if (element == -1) {
        format = 23;
        components = 1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        components = fn_82AB71F0(pAS_Object, 0x2c, element);
    }
    maxSizeFetch = (unsigned int)pSt > 1 ? fn_82B69A00(pSt, 8) : 1;
    if (maxSizeFetch) {
        *fetchCount = lbl_820DD670[format].fetchCount;
        mask = lbl_820DD670[format].mask;
    } else {
        *fetchCount = lbl_820DD8B0[format].fetchCount;
        mask = lbl_820DD8B0[format].mask;
    }
    if (!mask) {
        if (maxSizeFetch) {
            *fetchCount = 1;
        } else {
            *fetchCount = components;
        }
    }
    if (print && ctx) {
        print(ctx, "%s (%d) %d : %d\n", lbl_8316E480[28], 28, element, *fetchCount);
        print(ctx, "%s (%d) : %d\n", lbl_8316E480[99], 99, maxSizeFetch);
    }
    return 1;
}

int fn_82B9D720(void *obj, int n, int *a, int *b, int *c, PrintChannels cb, void *ctx)
{
    int va = fn_82AB71F0(obj, 0x52, n);
    int vb = fn_82AB71F0(obj, 0x53, n);
    int vc = fn_82AB71F0(obj, 0x54, n);
    *a = va;
    *b = vb;
    *c = vc;
    if (cb != 0 && ctx != 0) {
        cb(ctx, "%s (%d) %d : %d, %d, %d\n", lbl_8316E480[12], 0xc, n, *a, *b, vc);
    }
    return 1;
}

extern float fn_82B6E130(void *obj, int idx);

int fn_82B9D7D8(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xd33);
    }
    v = fn_82B6E130(obj, 0x82);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[103], 0x67, buf);
    }
    return 1;
}

int fn_82B9D878(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xd53);
    }
    v = fn_82B6E130(obj, 0x81);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[104], 0x68, buf);
    }
    return 1;
}

extern float lbl_820DDC60;

int fn_82B9D918(void *a, void *b, float *out)
{
    *out = lbl_820DDC60;
    return 1;
}

extern float lbl_820DDC64;

int fn_82B9D930(void *obj, int n, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    unsigned int a, b;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xd81);
    }
    a = fn_82AB6EC0(obj, 0x244);
    b = fn_82AB6EC0(obj, 0x245);
    if (b == 1) {
        *out = (float)(a - 1) + lbl_820DDC64;
    } else {
        *out = lbl_820DDC60;
    }
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(*out, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[67], 0x43, buf);
    }
    return 1;
}

extern float lbl_820DDC68;

int fn_82B9DA20(void *a, void *b, float *out)
{
    *out = lbl_820DDC68;
    return 1;
}

int fn_82B9DA38(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xdbc);
    }
    v = fn_82B6E130(obj, 0x3e8);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[9], 0x9, buf);
    }
    return 1;
}

int fn_82B9DAD8(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xdda);
    }
    v = fn_82B6E130(obj, 0x3e9);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[69], 0x45, buf);
    }
    return 1;
}

int fn_82B9DB78(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xdf9);
    }
    v = fn_82B6E130(obj, 0x3ea);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[70], 0x46, buf);
    }
    return 1;
}

int fn_82B9DC18(void *a, void *b, float *out)
{
    *out = 1.0f;
    return 1;
}

extern float fn_82B6F100(void *obj, int idx, int n);

int fn_82B9DC30(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xe24);
    }
    v = fn_82B6F100(obj, 0x10, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[11], 0xb, n, buf);
    }
    return 1;
}

int fn_82B9DCE0(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xe46);
    }
    v = fn_82B6F100(obj, 0x11, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[72], 0x48, n, buf);
    }
    return 1;
}

int fn_82B9DD90(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xe68);
    }
    v = fn_82B6F100(obj, 0x12, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[73], 0x49, n, buf);
    }
    return 1;
}

int fn_82B9DE40(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xe89);
    }
    v = fn_82B6F100(obj, 0x13, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[74], 0x4a, n, buf);
    }
    return 1;
}

int fn_82B9DEF0(void *pAS_Object, int n, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];

    if (pAS_Object == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xeaa);
    }
    if (fn_82AB6EC0(pAS_Object, 0xa5) == 3) {
        *out = fn_82B6E130(pAS_Object, 0xa6);
    } else {
        *out = 0.0f;
    }
    if (fn_82AB6EC0(pAS_Object, 0xaa) != 1) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                    "(\"CompileGetFogBias -- why are we calculating a bias for Z-fog?\", "
                    "(AS_GetStateI(pAS_Object, AS_TABLE_FOG_INDEX) == AS_TABLE_FOG_INDEX__W) )",
                    SSM_FILE, 0xeb7);
    }
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(*out, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[26], 0x1a, buf);
    }
    return 1;
}

extern float lbl_820DA2D0; /* 5.5413556f = ln(255) */

/* CompileGetFogScale */
int fn_82B9DFF8(void *pAS_Object, int n, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];

    if (pAS_Object == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xed8);
    }
    if (fn_82AB6EC0(pAS_Object, 0xa5) == 3) {
        float start = fn_82B6E130(pAS_Object, 0xa6);
        float range = fn_82B6E130(pAS_Object, 0xa7) - start;
        if (range == 0.0f) {
            *(unsigned int *)out = 0x7f7fffff; /* FLT_MAX, stored as its bit pattern */
        } else {
            *out = 1.0f / range;
        }
    } else {
        *out = 1.0f / (lbl_820DA2D0 / fn_82B6E130(pAS_Object, 0xa8));
    }
    if (fn_82AB6EC0(pAS_Object, 0xaa) != 1) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                    "(\"CompileGetFogScale -- why are we calculating a scale for Z-fog?\", "
                    "(AS_GetStateI(pAS_Object, AS_TABLE_FOG_INDEX) == AS_TABLE_FOG_INDEX__W) )",
                    SSM_FILE, 0xef3);
    }
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(*out, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[27], 0x1b, buf);
    }
    return 1;
}

int fn_82B9E158(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xf11);
    }
    v = fn_82B6E130(obj, 0x3e6);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[93], 0x5d, buf);
    }
    return 1;
}

int fn_82B9E1F8(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0xf31);
    }
    v = fn_82B6E130(obj, 0x3e7);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[94], 0x5e, buf);
    }
    return 1;
}

extern float lbl_820DAAB8;

int fn_82B9E298(void *a, void *b, float *out)
{
    *out = lbl_820DAAB8;
    return 1;
}

extern float lbl_820DAAB4;

int fn_82B9E2B0(void *a, void *b, float *out)
{
    *out = lbl_820DAAB4;
    return 1;
}

extern float lbl_820DAAB0;

int fn_82B9E2C8(void *a, void *b, float *out)
{
    *out = lbl_820DAAB0;
    return 1;
}

extern float lbl_8202EE8C;

int fn_82B9E2E0(void *a, void *b, float *out)
{
    *out = lbl_8202EE8C;
    return 1;
}

extern float lbl_820DAAAC;

int fn_82B9E2F8(void *a, void *b, float *out)
{
    *out = lbl_820DAAAC;
    return 1;
}

extern float lbl_8202EE98;

int fn_82B9E310(void *a, void *b, float *out)
{
    *out = lbl_8202EE98;
    return 1;
}

int fn_82B9E328(int a, int b, float *out)
{
    *out = 0.0f;
    return 1;
}

extern float lbl_8202EE88;

int fn_82B9E340(int a, int b, float *out)
{
    *out = lbl_8202EE88;
    return 1;
}

extern float lbl_820DAAA8;

int fn_82B9E358(int a, int b, float *out)
{
    *out = lbl_820DAAA8;
    return 1;
}

int fn_82B9E370(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1002);
    }
    v = fn_82B6F100(obj, 0x56, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[51], 0x33, n, buf);
    }
    return 1;
}

int fn_82B9E420(void *obj, int n, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1025);
    }
    v = (float)(unsigned int)fn_82AB71F0(obj, 0x30, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[54], 0x36, buf);
    }
    return 1;
}

int fn_82B9E4E0(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1043);
    }
    v = fn_82B6E130(obj, 0xa6);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[24], 0x18, buf);
    }
    return 1;
}

int fn_82B9E580(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1063);
    }
    v = fn_82B6E130(obj, 0xa7);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[75], 0x4b, buf);
    }
    return 1;
}

int fn_82B9E620(void *obj, int unused, float *out, PrintStateText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1081);
    }
    v = fn_82B6E130(obj, 0xa8);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) : %s\n", lbl_8316E480[25], 0x19, buf);
    }
    return 1;
}

int fn_82B9E6C0(void *obj, int index, float *out, PrintDiagnostic cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x10a1);
    }
    v = 0.0f;
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[64], 0x40, index, buf);
    }
    return 1;
}

int fn_82B9E760(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x10c5);
    }
    v = fn_82B6F100(obj, 0x1a, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[65], 0x41, n, buf);
    }
    return 1;
}

int fn_82B9E810(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    float v;
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x10e7);
    }
    v = fn_82B6F100(obj, 0x19, n);
    *out = v;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(v, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[66], 0x42, n, buf);
    }
    return 1;
}

int fn_82B9E8C0(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];

    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x110b);
    }
    *(unsigned *)out = ((unsigned int)fn_82AB71F0(obj, 0x59, n) >> 2) | 0x40000000u;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(*out, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[0x3e], 0x3e, n, buf);
    }
    return 1;
}

int fn_82B9E978(void *obj, int index, float *out, PrintDiagnostic cb, void *ctx)
{
    char buf[32];

    *(unsigned *)out = 0x4b000000u;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(*out, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[0x58], 0x58, index, buf);
    }
    return 1;
}

extern unsigned int lbl_8316E640[];

int fn_82B9E9F0(void *pAS_Object, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];
    unsigned int format;
    unsigned int count;
    unsigned int swizzle;
    unsigned int type;

    if (pAS_Object == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1155);
    }
    format = fn_82AB71F0(pAS_Object, 0x5b, n);
    count = fn_82AB71F0(pAS_Object, 0x5c, n);
    swizzle = lbl_8316E640[format * 4 + count - 1];
    if (format == 2 || format == 3) {
        type = 2;
    } else {
        if (!(format == 1 || format == 0)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                        "format == AS_VS_EXPORT_STREAM_FORMAT_N__FLOAT16 || format == "
                        "AS_VS_EXPORT_STREAM_FORMAT_N__FLOAT32",
                        SSM_FILE, 0x1162);
        }
        type = 7;
    }
    *(unsigned int *)out = ((type << 8) | 0x4b0000 | swizzle) << 8;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(*out, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[0x59], 0x59, n, buf);
    }
    return 1;
}

int fn_82B9EB38(void *obj, int n, float *out, PrintStageText cb, void *ctx)
{
    char buf[32];

    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x118a);
    }
    *(unsigned *)out = fn_82AB71F0(obj, 0x5a, n) | 0x4b000000u;
    if (cb != 0 && ctx != 0) {
        fn_82B9A4B0(*out, buf);
        cb(ctx, "%s (%d) %d : %s\n", lbl_8316E480[0x5a], 0x5a, n, buf);
    }
    return 1;
}

int fn_82B9EBF0(void *obj, int arg, void *out, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(obj, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1bf);
    }
    if ((unsigned int)fn_82AB71F0(obj, 0x7, arg) == 1) {
        if (out != 0) {
            fn_82AB7550(out, 0x2b, 0, 1);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[105], 0x69, arg, 1);
        }
        return 1;
    } else {
        if (out != 0) {
            fn_82AB7550(out, 0x4, 0, 0);
        }
        if (cb != 0 && ctx != 0) {
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[105], 0x69, arg, 0);
        }
        return 0;
    }
}

int fn_82B9ED18(void *obj, int stage, void *p, PrintStateValue cb, void *ctx)
{
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x1f8);
    }
    if (stage >= 16) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage < 16", SSM_FILE, 0x1f9);
    }
    if (stage < 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage >= 0", SSM_FILE, 0x1fa);
    }
    if ((unsigned int)fn_82AB71F0(obj, 0xc, stage) != 1) {
        if (p != 0)
            fn_82AB7550(p, 0, stage, 1);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[0], 0, stage, 1);
        return 1;
    } else {
        if (p != 0)
            fn_82AB7550(p, 0, stage, 0);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[0], 0, stage, 0);
        return 0;
    }
}

int fn_82B9EE88(void *obj, int stage, void *p, PrintStateValue cb, void *ctx)
{
    unsigned a;
    unsigned b;
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x231);
    }
    if (stage >= 16) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage < 16", SSM_FILE, 0x232);
    }
    if (stage < 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage >= 0", SSM_FILE, 0x233);
    }
    a = fn_82AB6EC0(obj, 0x87);
    b = fn_82AB71F0(obj, 0xc, stage);
    if (b == 1 && a == 0) {
        if (p != 0)
            fn_82AB7550(p, 1, stage, 1);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[1], 1, stage, 1);
        return 1;
    } else {
        if (p != 0)
            fn_82AB7550(p, 1, stage, 0);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[1], 1, stage, 0);
        return 0;
    }
}

int fn_82B9F018(void *obj, int stage, void *p, PrintStateValue cb, void *ctx)
{
    unsigned a;
    unsigned b;
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x26b);
    }
    if (stage >= 16) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage < 16", SSM_FILE, 0x26c);
    }
    if (stage < 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage >= 0", SSM_FILE, 0x26d);
    }
    a = fn_82AB6EC0(obj, 0x87);
    b = fn_82AB71F0(obj, 0xc, stage);
    if (b == 1 && a == 1) {
        if (p != 0)
            fn_82AB7550(p, 2, stage, 1);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[2], 2, stage, 1);
        return 1;
    } else {
        if (p != 0)
            fn_82AB7550(p, 2, stage, 0);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[2], 2, stage, 0);
        return 0;
    }
}

int fn_82B9F1A8(void *obj, int stage, void *p, PrintStateValue cb, void *ctx)
{
    unsigned a;
    unsigned b;
    if (obj == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object", SSM_FILE, 0x2a5);
    }
    if (stage >= 16) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage < 16", SSM_FILE, 0x2a6);
    }
    if (stage < 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "stage >= 0", SSM_FILE, 0x2a7);
    }
    a = fn_82AB6EC0(obj, 0x87);
    b = fn_82AB71F0(obj, 0xc, stage);
    if (b == 1 && a == 2) {
        if (p != 0)
            fn_82AB7550(p, 3, stage, 1);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[3], 3, stage, 1);
        return 1;
    } else {
        if (p != 0)
            fn_82AB7550(p, 3, stage, 0);
        if (cb != 0 && ctx != 0)
            cb(ctx, "%s (%d) %d : %d\n", lbl_8316E480[3], 3, stage, 0);
        return 0;
    }
}
