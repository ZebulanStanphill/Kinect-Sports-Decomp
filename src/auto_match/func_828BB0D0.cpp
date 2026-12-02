// std::basic_ostream<char>::operator<<(value): sentry, locale copy, num_put::put through the facet vtable.
struct Buf_828BB0D0;

struct Iter_828BB0D0 {
    unsigned char failed;
    Buf_828BB0D0 *buf;
};

struct Res_828BB0D0 {
    unsigned char failed;
    Buf_828BB0D0 *buf;
};

struct Ios_828BB0D0 {
    char pad0[0xc];
    int iostate;
    char pad1[0x38 - 0x10];
    Buf_828BB0D0 *rdbuf;
    char pad2[4];
    char fill;
};
struct Facet_828BB0D0;

struct FacetVt_828BB0D0 {
    void (*dtor)(void *, int);
    void *pad[4];
    void (*put)(Res_828BB0D0 *, Facet_828BB0D0 *, Iter_828BB0D0, Ios_828BB0D0 *, char, __int64);
};

struct Facet_828BB0D0 {
    FacetVt_828BB0D0 *vt;
};

struct Del_828BB0D0 {
    void (**vt)(Del_828BB0D0 *, int);
};

struct Loc_828BB0D0 {
    Del_828BB0D0 *ptr;
};

struct Sentry_828BB0D0 {
    int os;
    unsigned char ok;
};

struct Ostr_828BB0D0 {
    int *vbtab;
};

extern "C" {
void fn_8223FD30(Sentry_828BB0D0 *, Ostr_828BB0D0 *);
void fn_8223FE60(Sentry_828BB0D0 *);
Loc_828BB0D0 *fn_8223F560(Loc_828BB0D0 *, Ios_828BB0D0 *);
Facet_828BB0D0 *fn_8223EE28(Loc_828BB0D0 *);
Del_828BB0D0 *fn_8223F5A0(Del_828BB0D0 *);
void fn_82240070(Ios_828BB0D0 *, int, int);
}

#define IOS(o) ((Ios_828BB0D0 *)((char *)(o) + (o)->vbtab[1]))

extern "C" Ostr_828BB0D0 *ostream_put_i64_828BB0D0(Ostr_828BB0D0 *os, __int64 val)
{
    int state = 0;
    Sentry_828BB0D0 se;
    Ios_828BB0D0 *ios;
    fn_8223FD30(&se, os);
    if (se.ok != 0) {
        Loc_828BB0D0 loc;
        Facet_828BB0D0 *f;
        Iter_828BB0D0 it;
        f = fn_8223EE28(fn_8223F560(&loc, IOS(os)));
        if (loc.ptr != 0) {
            Del_828BB0D0 *d = fn_8223F5A0(loc.ptr);
            if (d != 0)
                (*d->vt[0])(d, 1);
        }
        int off = os->vbtab[1];
        ios = IOS(os);
        it.failed = 0;
        it.buf = ios->rdbuf;
        Res_828BB0D0 res;
        f->vt->put(&res, f, it, (Ios_828BB0D0 *)((int)os + off), ios->fill, val);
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
