typedef struct Sub_82A35648 {
    int f0;
    int f4;
    int f8;
} Sub_82A35648;

typedef struct Cfg_82A35648 {
    int f0;
    Sub_82A35648 *f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
} Cfg_82A35648;

typedef struct Obj_82A35648 {
    char pad0[0x4c];
    int f4c;
    char a50[0x3c];
    char a8c[0x38];
    char ac4[0x48];
    char a10c[0x5c];
    int f168;
    int f16c;
    int f170;
    int f174;
    void *f178;
    Cfg_82A35648 cfg;
    Sub_82A35648 sub;
    int f1ac;
    int f1b0;
} Obj_82A35648;

typedef struct DbgMon_82A35648 {
    char pad0[0x18];
    unsigned int (*fn18)(int, int);
} DbgMon_82A35648;

extern DbgMon_82A35648 **__imp_KeDebugMonitorData;
extern void *__imp_ExThreadObjectType;
extern int lbl_8321959C;

void *memcpy(void *dst, const void *src, unsigned int n);
extern int fn_82A37F58(void *a, int n);
extern int fn_82A37600(void *a, int n);
extern int fn_82A371C0(void *a, int n);
extern int fn_82A1BBE8(int a, Sub_82A35648 *s, unsigned int f);
extern void fn_82A37F68(void *a, Obj_82A35648 *p, int n, int base, int size);
extern int fn_82A37A90(void *a, Obj_82A35648 *p, int base, int size, int n);
extern int fn_82A37608(void *a, int n, int base, int size);
extern int fn_82A37560(void *a, Obj_82A35648 *p, int base, int size, int n);
extern int fn_82A1BC40(int a, Sub_82A35648 *s, unsigned int f, int base, int h);
extern void fn_82A35450(Obj_82A35648 *p);
extern void fn_82A343B0(Obj_82A35648 *p);
extern void fn_82A344D8(Obj_82A35648 *p);
extern void fn_82A33CC8(void);
extern void fn_82A35640(void);
extern int ExCreateThread(void **handle, int stack, unsigned int *tid, void *startup,
                          void *start, void *param, unsigned int flags);
extern int ObReferenceObjectByHandle(void *handle, void *type, void **obj);
extern int KeSetBasePriorityThread(void *thread, int pri);
extern void ObDereferenceObject(void *obj);
extern int NtResumeThread(void *handle, unsigned int *count);

int fn_82A35648(Obj_82A35648 *p, Cfg_82A35648 *cfg, int base)
{
    unsigned int r;
    int s50, s19c, sc4, s10c, h, pos;
    int hr, pri;
    void *obj;
    unsigned int tid;

    if (cfg == 0) {
        p->cfg.f0 = 0;
        p->cfg.f4 = 0;
        p->cfg.fc = 4;
        p->cfg.f8 = 0;
        p->cfg.f10 = 0;
        p->cfg.f14 = 0x20000;
        p->cfg.f1c = 0x40;
        p->cfg.f18 = 0x10;
        p->cfg.f20 = 0x40000;
    } else {
        memcpy(&p->cfg, cfg, sizeof(Cfg_82A35648));
    }
    if (p->cfg.f0 == 0) {
        p->cfg.f0 = 1;
    }
    p->f1ac = base;
    if (*__imp_KeDebugMonitorData == 0) {
        r = 0;
    } else {
        r = (*__imp_KeDebugMonitorData)->fn18(0x7e, 0);
    }
    if (r == 1 || lbl_8321959C != 0) {
        p->f4c = 1;
    }
    if (p->cfg.f4 != 0) {
        memcpy(&p->sub, p->cfg.f4, sizeof(Sub_82A35648));
    } else {
        p->sub.f0 = 0;
        p->sub.f4 = 0;
        p->sub.f8 = 0;
        p->sub.f4 = 0x80000;
    }
    p->cfg.f4 = &p->sub;

    s50 = fn_82A37F58(p->a50, p->cfg.f1c);
    s19c = p->cfg.f20;
    sc4 = fn_82A37600(p->ac4, p->cfg.f18);
    s10c = fn_82A371C0(p->a10c, p->cfg.f14);
    h = fn_82A1BBE8(1, &p->sub, 0x80000000);
    fn_82A37F68(p->a50, p, p->cfg.f1c, base, s50);
    pos = s50 + base;
    if (fn_82A37A90(p->a8c, p, pos, s19c, p->cfg.f14) < 0) {
        fn_82A35450(p);
        return 0;
    }
    pos = s19c + pos;
    if (fn_82A37608(p->ac4, p->cfg.f18, pos, sc4) < 0) {
        fn_82A35450(p);
        return 0;
    }
    pos = sc4 + pos;
    if (fn_82A37560(p->a10c, p, pos, s10c, p->cfg.f14) < 0) {
        fn_82A35450(p);
        return 0;
    }
    pos = s10c + pos;
    p->f168 = fn_82A1BC40(1, &p->sub, 0x80000000, pos, h);
    p->f16c = pos;
    p->f170 = h;
    p->f174 = p->sub.f4;
    if (ExCreateThread(&p->f178, 0, &tid, (void *)fn_82A33CC8, (void *)fn_82A35640, p,
                       ((1 << p->cfg.fc) << 24) | 1) < 0) {
        fn_82A35450(p);
        return 0;
    }
    if (ObReferenceObjectByHandle(p->f178, __imp_ExThreadObjectType, &obj) < 0) {
        hr = 0;
        goto cleanup;
    }
    pri = p->cfg.f10;
    if (pri == 15) {
        pri = 16;
    } else if (pri == -15) {
        pri = -16;
    }
    KeSetBasePriorityThread(obj, pri);
    ObDereferenceObject(obj);
    hr = NtResumeThread(p->f178, 0);
    if (hr < 0) {
        goto cleanup;
    }
    p->f1b0 = 1;
    fn_82A343B0(p);
    fn_82A344D8(p);
    return 1;
cleanup:
    fn_82A35450(p);
    return hr;
}
