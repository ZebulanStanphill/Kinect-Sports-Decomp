typedef struct CallbackCtx_82AA27D8 {
    void *p0;
    void *p1;
    unsigned int flag;
} CallbackCtx_82AA27D8;

typedef struct Cfg70_82AA27D8 {
    void *f00;
    CallbackCtx_82AA27D8 *ctx; /* 0x04 (0x74) */
    void *fn08;                /* 0x08 (0x78) */
    void *f0c;
    void *f10;
    void *fn14; /* 0x14 (0x84) */
    void *fn18; /* 0x18 (0x88) */
    void *fn1c; /* 0x1c (0x8c) */
} Cfg70_82AA27D8;

typedef struct Cfg90_82AA27D8 {
    int size; /* 0x00 (0x90) */
    int f04;
    int f08;
    int f0c;                   /* 0x0c (0x9c) */
    CallbackCtx_82AA27D8 *ctx; /* 0x10 (0xa0) */
    void *fn14;                /* 0x14 (0xa4) */
    void *fn18;                /* 0x18 (0xa8) */
    void *fn1c;                /* 0x1c (0xac) */
    void *fn20;                /* 0x20 (0xb0) */
    void *fn24;                /* 0x24 (0xb4) */
    void *fn28;                /* 0x28 (0xb8) */
    int pad2c[5];
    void *fn40; /* 0x40 (0xd0) */
    void *fn44; /* 0x44 (0xd4) */
} Cfg90_82AA27D8;

typedef struct HelperE0_82AA27D8 {
    int f00;
    int f04;
    void *shader; /* 0x08 (0xe8) */
    int f0c;
} HelperE0_82AA27D8;

typedef struct InfoF0_82AA27D8 {
    int v[5];
} InfoF0_82AA27D8;

typedef struct Asm110_82AA27D8 {
    void *buf;          /* 0x00 (0x110) */
    int f04;            /* 0x04 */
    unsigned int count; /* 0x08 (0x118) */
    int pad0c[3];
    int f18; /* 0x18 (0x128) */
    int f1c; /* 0x1c (0x12c) */
    int f20; /* 0x20 (0x130) */
    char pad24[0x19c];
} Asm110_82AA27D8;

extern int lbl_83223520;
extern void *memset(void *dst, int val, unsigned int n);
extern int fn_82A9FA40(Asm110_82AA27D8 *a);
extern unsigned int fn_82AB10E8(void *a, void *b, InfoF0_82AA27D8 *c, Asm110_82AA27D8 *d, int e, void *f,
                                void *g);
extern void fn_82AA06F0(int *p);
extern int fn_82AA0900(Asm110_82AA27D8 *a);
extern void *fn_82AB87B8(Cfg90_82AA27D8 *cfg, int ver);
extern void *fn_82AB4508(void *a, void *b, unsigned int sz, int d, int e);
extern void *fn_82AB8F70(void *a, Cfg70_82AA27D8 *cfg);
extern void *fn_82AB48D8(void *a, int b);
extern void *fn_82CE4720(void *a);
extern void *fn_823AAD80(void *a);
extern void *fn_82AB9738(void *a, void *b);
extern int fn_82ABA0F8(void *a, void *b, void *c, int d, void **out, void *f);
extern int fn_82AA0330(void *a, void *b);
extern void *fn_823AA458(void *a);
extern void *fn_82AB9898(void *a, void *b);
extern void *fn_82AB63F8(void *a);
extern void *fn_82AB67A8(void *a);
extern int fn_82AA18C8(void *a, void *b, int c, void *d, void **out, int f, int g, int h);
extern void fn_82AA2778(HelperE0_82AA27D8 *h);
extern void fn_826361D8(void *shader);
extern int fn_826362C0(void *shader, void *a, void *b, void *c);
extern int fn_82635978(void *shader);
extern int fn_82AB4970(void *a);
extern int fn_82AB92B8(void *a);
extern void fn_82A29A38(void);
extern int fn_82AB45F0(void *a, void *b);
extern int fn_82AB8D90(void *a);

extern void fn_8287C760(void);
extern void fn_82A9F980(void);
extern void fn_82A9F988(void);
extern void fn_82A9F9B0(void);
extern void fn_82A9F9D8(void);
extern void fn_82A9FA30(void);
extern void fn_82BA02A8(void);
extern void fn_82D7E470(void);
extern void fn_82D7EA10(void);

int fn_82AA27D8(void *p0, void *p1, void *p2, void *p3, void *p4, unsigned int flags, void *cb0, void *cb1,
                int arg9, int arg10)
{
    void *ucode;
    void *shader;
    CallbackCtx_82AA27D8 ctx;
    Cfg70_82AA27D8 cfg70;
    Cfg90_82AA27D8 cfg90;
    HelperE0_82AA27D8 helperE0;
    InfoF0_82AA27D8 infoF0;
    Asm110_82AA27D8 asm110;
    int hr;
    void *compiler;
    void *mod;

    ctx.p0 = cb0;
    ctx.p1 = cb1;
    if (lbl_83223520 != 0 && (flags & 8) != 0) {
        ctx.flag = 1;
    } else {
        ctx.flag = 0;
    }

    memset(&asm110, 0, sizeof(asm110));
    memset(&infoF0, 0, sizeof(infoF0));
    hr = fn_82A9FA40(&asm110);
    if (hr >= 0) {
        unsigned int res;

        asm110.f18 = 0;
        asm110.f1c = 8;
        asm110.f20 = 0;
        res = fn_82AB10E8(p0, p1, &infoF0, &asm110, 0, cb0, cb1);
        fn_82AA06F0(&asm110.f18);
        if (res != 0) {
            hr = 0x8876086c;
        } else {
            memset(&cfg90, 0, sizeof(cfg90));
            cfg90.f0c = 1;
            cfg90.size = 50;
            cfg90.fn14 = (void *)fn_82A9F980;
            cfg90.fn40 = (void *)fn_8287C760;
            cfg90.fn18 = (void *)fn_82A9F988;
            cfg90.fn24 = (void *)fn_82A9F9D8;
            cfg90.fn28 = (void *)fn_82BA02A8;
            cfg90.fn1c = (void *)fn_82A9F9B0;
            cfg90.fn20 = (void *)fn_82D7E470;
            cfg90.fn44 = (void *)fn_82A9FA30;
            cfg90.ctx = &ctx;
            memset(&cfg70, 0, sizeof(cfg70));
            cfg70.ctx = &ctx;
            cfg70.fn08 = (void *)fn_82D7E470;
            cfg70.fn14 = (void *)fn_82D7EA10;
            cfg70.fn18 = (void *)fn_82D7EA10;
            cfg70.fn1c = (void *)fn_82BA02A8;

            compiler = fn_82AB87B8(&cfg90, 13);
            mod = fn_82AB4508(compiler, asm110.buf, asm110.count * 4, 1, 0);
            if (mod != 0) {
                void *obj = fn_82AB8F70(compiler, &cfg70);
                void *pass = fn_82AB48D8(obj, 0);
                int status;

                ucode = 0;
                if (ctx.flag != 0) {
                    void *a = fn_82CE4720(compiler);
                    void *b = fn_82AB9738(fn_823AAD80(compiler), mod);
                    status = fn_82ABA0F8(a, pass, mod, 1, &ucode, b);
                } else {
                    status = fn_82AA0330(mod, pass);
                    if (status == 0) {
                        ucode = fn_82AB67A8(fn_82AB63F8(fn_82AB9898(fn_823AAD80(fn_823AA458(obj)), mod)));
                    }
                }
                if (status != 0) {
                    hr = 0x80004005;
                } else {
                    void *s;
                    shader = 0;
                    hr = fn_82AA18C8(p0, p1, arg9, ucode, &shader, 1, 0, arg10);
                    s = shader;
                    if (hr >= 0) {
                        helperE0.shader = s;
                        fn_82AA2778(&helperE0);
                        fn_826361D8(s);
                        hr = fn_826362C0(s, p2, p3, p4);
                    }
                    if (s != 0) {
                        fn_82635978(s);
                    }
                }
                fn_82AB4970(pass);
                fn_82AB92B8(obj);
            } else {
                hr = 0x8876086c;
                fn_82A29A38();
            }
            if (mod != 0) {
                fn_82AB45F0(compiler, mod);
            }
            fn_82AB8D90(compiler);
        }
        fn_82AA0900(&asm110);
    }
    return hr;
}
