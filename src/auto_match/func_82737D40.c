typedef struct StrData_82737D40 {
    int pad[2];
    int refs;
} StrData_82737D40;

typedef struct Str_82737D40 {
    StrData_82737D40 *data;
} Str_82737D40;

typedef struct Ref_82737D40 {
    int pad;
    long refs;
} Ref_82737D40;

typedef struct Tagged_82737D40 {
    unsigned int bits;
} Tagged_82737D40;

typedef struct Movie_82737D40 {
    char pad[0x78];
    char *root;
} Movie_82737D40;

typedef struct Obj_82737D40 {
    int f0;
    void *target;
    unsigned int f8;
    char padc[0xc];
    Movie_82737D40 *movie;
    int argc;
} Obj_82737D40;

extern long _InterlockedExchangeAdd(long volatile *, long);
extern unsigned char fn_82695468(Obj_82737D40 *o, int type);
extern void fn_826954C0(Obj_82737D40 *o, const char *name, int a, int b);
extern void *fn_826957D0(Obj_82737D40 *o, int index);
extern void *fn_82695608(void *v, Movie_82737D40 *m);
extern void fn_82755978(Tagged_82737D40 *out, void *src, void *value);
extern void fn_8269A190(Str_82737D40 *out, char *base, Tagged_82737D40 *s);
extern void fn_82681838(void *target, Str_82737D40 *s);
extern void fn_826944C8(StrData_82737D40 *d);
extern void fn_8267BE38(void *p);

void fn_82737D40(Obj_82737D40 *o)
{
    unsigned int q;
    void *v;
    Tagged_82737D40 t;
    Str_82737D40 s;

    if (fn_82695468(o, 0x29) == 0) {
        fn_826954C0(o, "TextSnapshot", 0, 0);
    } else {
        q = o->f8 != 0 ? o->f8 - 0x10 : 0;
        if (q != 0) {
            if (o->argc > 0) {
                Movie_82737D40 *m = o->movie;
                v = fn_82695608(fn_826957D0(o, 0), m);
            } else {
                v = 0;
            }
            fn_82755978(&t, (void *)(q + 0x30), v);
            fn_8269A190(&s, o->movie->root + 0x254, &t);
            fn_82681838(o->target, &s);
            if (--s.data->refs == 0) {
                fn_826944C8(s.data);
            }
            {
                Ref_82737D40 *r = (Ref_82737D40 *)(t.bits & ~3u);
                if (_InterlockedExchangeAdd(&r->refs, -1) - 1 == 0) {
                    fn_8267BE38(r);
                }
            }
        }
    }
}
