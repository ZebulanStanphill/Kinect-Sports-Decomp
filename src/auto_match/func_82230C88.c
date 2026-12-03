typedef struct Sound_82230C88 {
    void *vt;
    char pad4[0x134];
    int f138;
    int f13c;
} Sound_82230C88;

typedef struct Mgr_82230C88 {
    int f0;
    Sound_82230C88 *sound;
    unsigned char ready;
} Mgr_82230C88;

extern Mgr_82230C88 *fn_825117D8(void);
extern void fn_82517CB0(void);
extern void *fn_8265B628(void);
extern unsigned int fn_8265BF48(void *a, int b);
extern void fn_8287CA08(void *a, int b, int c);
extern void *fn_8287FD98(void);
extern void fn_82887E60(int a);
extern void fn_8288A320(Sound_82230C88 *s, int a);
extern void fn_8288A340(Sound_82230C88 *s, float v);
extern void fn_8288A3A8(Sound_82230C88 *s);
extern void fn_8288A3B8(Sound_82230C88 *s, int a);
extern void fn_8288AF40(Sound_82230C88 *s, int a, unsigned short b, int c, void *d);
extern void fn_8288B020(Sound_82230C88 *s, int a, int b);
extern void fn_8288B060(Sound_82230C88 *s, int a);
extern void fn_828AD798(Sound_82230C88 *s, int a);
extern int atexit(void (*)(void));
extern void fn_8313A2A0(void);
extern char lbl_821963D0[];
extern char lbl_831D0EB0[];
extern int lbl_8326C06C;
extern int lbl_8326C290;
extern int lbl_8326C294;
extern int lbl_8326C298;
extern int lbl_8326C29C;
extern int lbl_8326C2A0;
extern int lbl_8326C2A4;
extern Mgr_82230C88 *lbl_83297800;
extern Sound_82230C88 lbl_83299074;
extern unsigned int lbl_832993E4;

static Mgr_82230C88 *GetMgr_82230C88(void)
{
    if (lbl_83297800 == 0)
        return fn_825117D8();
    return lbl_83297800;
}

void fn_82230C88(void)
{
    Sound_82230C88 *s = &lbl_83299074;
    Mgr_82230C88 *mgr;

    if ((lbl_832993E4 & 1) == 0) {
        unsigned short value;
        lbl_832993E4 |= 1;
        value = (unsigned short)fn_8265BF48(fn_8265B628(), 0);
        fn_8288AF40(s, 8, value, 6, lbl_831D0EB0);
        s->f138 = 8;
        s->f13c = 9;
        s->vt = lbl_821963D0;
        atexit(fn_8313A2A0);
    }
    fn_8288B020(s, 0x1d, 0);
    mgr = GetMgr_82230C88();
    mgr->sound = s;
    lbl_8326C2A4 = 0;
    lbl_8326C2A0 = 1;
    lbl_8326C29C = 0;
    lbl_8326C298 = 1;
    lbl_8326C294 = 0x10000006;
    lbl_8326C290 = 0x10000007;
    lbl_8326C06C = 0x10000008;
    fn_8288A340(s, 0.03f);
    fn_828AD798(mgr->sound, 0);
    fn_8288A320(mgr->sound, 0);
    fn_8288B060(mgr->sound, 0);
    fn_8288A3A8(mgr->sound);
    fn_8288A3B8(mgr->sound, 0);
    fn_82887E60(0);
    fn_82517CB0();
    fn_8287CA08(fn_8287FD98(), 0xf, 0x3c);
    mgr->ready = 1;
}
