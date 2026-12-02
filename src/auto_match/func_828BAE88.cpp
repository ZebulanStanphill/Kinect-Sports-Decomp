// std::basic_ostream<char>::operator<<(value): sentry, locale copy, num_put::put through the facet vtable.
struct Buf_828BAE88;

struct Iter_828BAE88 {
    unsigned char failed;
    Buf_828BAE88 *buf;
};

struct Res_828BAE88 {
    unsigned char failed;
    Buf_828BAE88 *buf;
};

struct Ios_828BAE88 {
    char pad0[0xc];
    int iostate;
    char pad1[0x38 - 0x10];
    Buf_828BAE88 *rdbuf;
    char pad2[4];
    char fill;
};
struct Facet_828BAE88;

struct FacetVt_828BAE88 {
    void (*dtor)(void *, int);
    void *pad[2];
    void (*put)(Res_828BAE88 *, Facet_828BAE88 *, Iter_828BAE88, Ios_828BAE88 *, char, double);
};

struct Facet_828BAE88 {
    FacetVt_828BAE88 *vt;
};

struct Del_828BAE88 {
    void (**vt)(Del_828BAE88 *, int);
};

struct Loc_828BAE88 {
    Del_828BAE88 *ptr;
};

struct Sentry_828BAE88 {
    int os;
    unsigned char ok;
};

struct Ostr_828BAE88 {
    int *vbtab;
};

extern "C" {
void fn_8223FD30(Sentry_828BAE88 *, Ostr_828BAE88 *);
void fn_8223FE60(Sentry_828BAE88 *);
Loc_828BAE88 *fn_8223F560(Loc_828BAE88 *, Ios_828BAE88 *);
Facet_828BAE88 *fn_8223EE28(Loc_828BAE88 *);
Del_828BAE88 *fn_8223F5A0(Del_828BAE88 *);
void fn_82240070(Ios_828BAE88 *, int, int);
}

#define IOS(o) ((Ios_828BAE88 *)((char *)(o) + (o)->vbtab[1]))

extern "C" Ostr_828BAE88 *fn_828BAE88(Ostr_828BAE88 *os, double val)
{
    int state = 0;
    Sentry_828BAE88 se;
    Ios_828BAE88 *ios;
    fn_8223FD30(&se, os);
    if (se.ok != 0) {
        Loc_828BAE88 loc;
        Facet_828BAE88 *f;
        Iter_828BAE88 it;
        f = fn_8223EE28(fn_8223F560(&loc, IOS(os)));
        if (loc.ptr != 0) {
            Del_828BAE88 *d = fn_8223F5A0(loc.ptr);
            if (d != 0)
                (*d->vt[0])(d, 1);
        }
        int off = os->vbtab[1];
        ios = IOS(os);
        it.failed = 0;
        it.buf = ios->rdbuf;
        Res_828BAE88 res;
        f->vt->put(&res, f, it, (Ios_828BAE88 *)((int)os + off), ios->fill, val);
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
