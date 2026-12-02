extern void fn_828974A8(void *);
extern void fn_8289D4C0(void *);
extern char lbl_82196CE0[], lbl_82197070[], lbl_82197080[], lbl_82197294[], lbl_821983E8[], lbl_82197080_b[];

typedef struct Sub_8223B998 {
    void *vt;
    char pad[0x50];
} Sub_8223B998;

typedef struct Obj_8223B998 {
    void *vt;
    char pad[0x44];
    Sub_8223B998 s[8];
} Obj_8223B998;

static void D(Sub_8223B998 *s, void *vt)
{
    s->vt = vt;
    fn_8289D4C0(s);
}

void fn_8223B998(Obj_8223B998 *p)
{
    p->vt = lbl_82197294;
    D(&p->s[7], lbl_82197080);
    D(&p->s[6], lbl_82197080);
    D(&p->s[5], lbl_82197080);
    D(&p->s[4], lbl_82197080);
    D(&p->s[3], lbl_82197080);
    D(&p->s[2], lbl_82197080_b);
    D(&p->s[1], lbl_821983E8);
    D(&p->s[0], lbl_82196CE0);
    p->vt = lbl_82197070;
    fn_828974A8(p);
}
