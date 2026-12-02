// std::basic_ostream<char>::operator<<(value): sentry, locale copy, num_put::put through the facet vtable.
struct Buf_828BAFB0;

struct Iter_828BAFB0 {
    unsigned char failed;
    Buf_828BAFB0 *buf;
};

struct Res_828BAFB0 {
    unsigned char failed;
    Buf_828BAFB0 *buf;
};

struct Ios_828BAFB0 {
    char pad0[0xc];
    int iostate;
    char pad1[0x38 - 0x10];
    Buf_828BAFB0 *rdbuf;
    char pad2[4];
    char fill;
};
struct Facet_828BAFB0;

struct FacetVt_828BAFB0 {
    void (*dtor)(void *, int);
    void *pad[6];
    void (*put)(Res_828BAFB0 *, Facet_828BAFB0 *, Iter_828BAFB0, Ios_828BAFB0 *, char, int);
};

struct Facet_828BAFB0 {
    FacetVt_828BAFB0 *vt;
};

struct Del_828BAFB0 {
    void (**vt)(Del_828BAFB0 *, int);
};

struct Loc_828BAFB0 {
    Del_828BAFB0 *ptr;
};

struct Sentry_828BAFB0 {
    int os;
    unsigned char ok;
};

struct Ostr_828BAFB0 {
    int *vbtab;
};

extern "C" {
void fn_8223FD30(Sentry_828BAFB0 *, Ostr_828BAFB0 *);
void fn_8223FE60(Sentry_828BAFB0 *);
Loc_828BAFB0 *fn_8223F560(Loc_828BAFB0 *, Ios_828BAFB0 *);
Facet_828BAFB0 *fn_8223EE28(Loc_828BAFB0 *);
Del_828BAFB0 *fn_8223F5A0(Del_828BAFB0 *);
void fn_82240070(Ios_828BAFB0 *, int, int);
}

#define IOS(o) ((Ios_828BAFB0 *)((char *)(o) + (o)->vbtab[1]))

extern "C" Ostr_828BAFB0 *ostream_put_int_828BAFB0(Ostr_828BAFB0 *os, int val)
{
    int state = 0;
    Sentry_828BAFB0 se;
    Ios_828BAFB0 *ios;
    fn_8223FD30(&se, os);
    if (se.ok != 0) {
        Loc_828BAFB0 loc;
        Facet_828BAFB0 *f;
        Iter_828BAFB0 it;
        f = fn_8223EE28(fn_8223F560(&loc, IOS(os)));
        if (loc.ptr != 0) {
            Del_828BAFB0 *d = fn_8223F5A0(loc.ptr);
            if (d != 0)
                (*d->vt[0])(d, 1);
        }
        int off = os->vbtab[1];
        ios = IOS(os);
        it.failed = 0;
        it.buf = ios->rdbuf;
        Res_828BAFB0 res;
        f->vt->put(&res, f, it, (Ios_828BAFB0 *)((int)os + off), ios->fill, val);
        if (res.failed != 0)
            state = 4;
    }
    ios = IOS(os);
    if (state != 0) {
        state = ios->iostate | state;
        fn_82240070(ios, ios->rdbuf == 0 ? (state | 4) : state, 0);
    }
    fn_8223FE60(&se);
    return os;
}
