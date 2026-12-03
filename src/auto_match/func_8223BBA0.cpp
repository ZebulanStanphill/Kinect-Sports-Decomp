extern "C" void fn_8288B668(void *);
extern "C" void fn_8289D6D0(void *, int);
extern "C" void fn_8289D7E8(void *, int);
extern "C" char lbl_82196CE0[];
extern "C" char lbl_82197080[];
extern "C" char lbl_82197294[];
extern "C" char lbl_821983E8[];

namespace FirstMember
{
extern "C" char lbl_82197080[];
}

typedef struct {
    void *vt;
    char pad[0x50];
} Sub;

typedef struct {
    void *vt;
    char pad[0x44];
    Sub a;    /* 0x48 */
    Sub b;    /* 0x9c */
    Sub c;    /* 0xf0 */
    Sub d[5]; /* 0x144 */
} Obj;

extern "C" Obj *fn_8223BBA0(Obj *p)
{
    fn_8288B668(p);
    p->vt = lbl_82197294;
    fn_8289D7E8(&p->a, 8);
    p->a.vt = lbl_82196CE0;
    fn_8289D7E8(&p->b, 0x10);
    p->b.vt = lbl_821983E8;
    fn_8289D6D0(&p->c, 2);
    p->c.vt = FirstMember::lbl_82197080;
    fn_8289D6D0(&p->d[0], 0);
    p->d[0].vt = lbl_82197080;
    fn_8289D6D0(&p->d[1], 0);
    p->d[1].vt = lbl_82197080;
    fn_8289D6D0(&p->d[2], 0);
    p->d[2].vt = lbl_82197080;
    fn_8289D6D0(&p->d[3], 0);
    p->d[3].vt = lbl_82197080;
    fn_8289D6D0(&p->d[4], 0);
    p->d[4].vt = lbl_82197080;
    return p;
}
