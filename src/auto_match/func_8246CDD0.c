extern char lbl_821BC730[];
extern char lbl_82196E94[];
extern char lbl_832764C8[];
extern float lbl_831D0F80[];
extern unsigned lbl_832766D4;
typedef struct VtRel_8246CDD0 { void (*del)(void *, int); } VtRel_8246CDD0;
typedef struct SP_8246CDD0 { void *px; void *rep; } SP_8246CDD0;
typedef struct Vt4_8246CDD0 { int p0, p4; } Vt4_8246CDD0;
typedef struct Glob_8246CDD0 { struct GV_8246CDD0 *vt; } Glob_8246CDD0;
typedef struct GV_8246CDD0 { char pad[0x54]; void (*f54)(Glob_8246CDD0 *, int); } GV_8246CDD0;
extern Glob_8246CDD0 *lbl_8327F848;
typedef struct Rc_8246CDD0 { int p0, p4; void *f8; } Rc_8246CDD0;
typedef struct Ifc_8246CDD0 { struct IV_8246CDD0 *vt; } Ifc_8246CDD0;
typedef struct IV_8246CDD0 { void (*f0)(Ifc_8246CDD0 *, int); void (*f4)(Ifc_8246CDD0 *, int); } IV_8246CDD0;
extern void fn_8246FD00(void);
extern int fn_8266F6B8(void);
extern void fn_82469C10(unsigned, int);
extern void fn_82469CD8(unsigned, int);
extern void fn_8246F9F0(void *, void *);
extern void fn_824BDE68(unsigned, int);
extern void fn_824BD700(unsigned);
extern void fn_82356F98(void *);
extern void fn_823F2E20(void *, void *);
extern void fn_822315A0(void *);
extern void *fn_8265C9E0(int);
extern void fn_8265CA20(void *);
extern int fn_8226FDB8(int, int);
extern void fn_8226FF40(void);
extern void fn_8226D6A0(int);
extern void fn_8226D810(int);
extern void fn_8246D108(void);
extern char *fn_82270B70(void);
extern void *memcpy(void *, const void *, unsigned);
void fn_8246CDD0(char *o)
{
    char tmp[8];
    SP_8246CDD0 *s310 = (SP_8246CDD0 *)(o + 0x310);
    SP_8246CDD0 *s300;
    SP_8246CDD0 *s428;
    SP_8246CDD0 *s418;
    unsigned t;
    unsigned sub;
    char *ent;
    void *np;
    *(void **)o = lbl_821BC730;
    lbl_832766D4 = 0;
    fn_8246FD00();
    t = *(unsigned *)(o + 0x310);
    if ((int)t != 0) {
        fn_82469C10(t, fn_8266F6B8());
        fn_82469CD8(t, fn_8266F6B8());
    }
    if (*(unsigned *)(o + 0x684) != 0) {
        Ifc_8246CDD0 *i;
        lbl_8327F848->vt->f54(lbl_8327F848, *(unsigned *)(o + 0x684));
        i = *(Ifc_8246CDD0 **)(o + 0x684);
        if (i != 0) i->vt->f4(i, 1);
        *(unsigned *)(o + 0x684) = 0;
    }
    fn_8246F9F0(o, o + 0x178);
    fn_8246F9F0(o, o + 0x15c);
    fn_8246F9F0(o, o + 0x164);
    fn_8246F9F0(o, o + 0xbc);
    fn_8246F9F0(o, o + 0x170);
    if (*(unsigned *)(o + 0x438) != 0) {
        fn_824BDE68(*(unsigned *)(o + 0x438), 0);
        fn_824BD700(*(unsigned *)(o + 0x438));
    }
    fn_82356F98(tmp);
    s300 = (SP_8246CDD0 *)(o + 0x300);
    fn_823F2E20(s300, tmp);
    if (*(unsigned *)(tmp + 4) != 0) fn_822315A0((void *)*(unsigned *)(tmp + 4));
    fn_82356F98(tmp);
    fn_823F2E20(s310, tmp);
    if (*(unsigned *)(tmp + 4) != 0) fn_822315A0((void *)*(unsigned *)(tmp + 4));
    {
        unsigned *m = fn_8265C9E0(0x10);
        if (m != 0) {
            m[3] = 0;
            m[1] = 1;
            m[0] = (unsigned)lbl_82196E94;
            m[2] = 1;
            np = m;
        } else {
            np = 0;
        }
    }
    s418 = (SP_8246CDD0 *)(o + 0x418);
    {
        void *old = *(void **)(o + 0x41c);
        *(void **)(o + 0x41c) = np;
        *(unsigned *)(o + 0x418) = 0;
        if (old != 0) fn_822315A0(old);
    }
    fn_82356F98(tmp);
    s428 = (SP_8246CDD0 *)(o + 0x428);
    fn_823F2E20(s428, tmp);
    if (*(unsigned *)(tmp + 4) != 0) fn_822315A0((void *)*(unsigned *)(tmp + 4));
    fn_82356F98(tmp);
    fn_8226FF40();
    if (fn_8226FDB8(*(unsigned *)(o + 0x308), 1) != 0) {
        if (*(int *)(o + 0x30c) != 0) fn_8226D810(*(int *)(o + 0x308));
        else fn_8226D6A0(*(int *)(o + 0x308));
    }
    ent = *(char **)(o + 0x444);
    if (ent != 0) {
        if (*(unsigned *)(ent + 8) != 0) fn_822315A0((void *)*(unsigned *)(ent + 8));
        fn_8265CA20(ent);
    }
    if (*(Ifc_8246CDD0 **)(o + 0x8c) != 0) (*(Ifc_8246CDD0 **)(o + 0x8c))->vt->f0(*(Ifc_8246CDD0 **)(o + 0x8c), 1);
    if (*(unsigned *)(o + 0x90) != 0) fn_8246D108();
    ent = *(char **)(o + 0x3fc);
    if (ent != 0) {
        if (*(unsigned *)(ent + 8) != 0) fn_822315A0((void *)*(unsigned *)(ent + 8));
        fn_8265CA20(ent);
    }
    if (*(unsigned *)(o + 0x94) != 0) fn_8265CA20((void *)*(unsigned *)(o + 0x94));
    sub = *(unsigned *)(o + 0x98);
    if (sub != 0) {
        float f = lbl_831D0F80[0x54 / 4];
        char *g = fn_82270B70();
        *(float *)(g + 0x124) = f;
        memcpy(g + 0x144, lbl_832764C8 - 0x20, 0x1c);
        memcpy(g + 0x1c8, lbl_832764C8, 0x68);
        fn_8265CA20((void *)sub);
    }
    if (s428->rep != 0) fn_822315A0(s428->rep);
    if (s418->rep != 0) fn_822315A0(s418->rep);
    if (s310->rep != 0) fn_822315A0(s310->rep);
    if (s300->rep != 0) fn_822315A0(s300->rep);
}
