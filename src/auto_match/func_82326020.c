typedef struct {
    int w[8];
} Str_82326020;

typedef struct {
    void *fn;
    int arg;
    int extra;
} Bind_82326020;

typedef struct {
    void *vt;
    Bind_82326020 b;
    void *self;
    int pad[3];
} Functor_82326020;

/* An empty std::vector passed to fn_82326480 (it walks first..last in 0x38-byte
   steps). Visual C++ 2010's vector holds its allocator after the three pointers,
   so it is 16 bytes; only the pointers are initialised. */
typedef struct {
    void *first;
    void *last;
    void *end;
    char alloc;
} Vector_82326020;

typedef struct {
    void *p;
    void *ctrl;
} Shared_82326020;

extern char lbl_821AE1F0[];
extern void fn_822FAEB8(void);
extern void fn_82230110(Str_82326020 *s, const char *text);
extern void fn_82230300(Str_82326020 *s, int a, int b);
extern void fn_822315A0(void *ctrl);
extern Shared_82326020 *fn_822D53F8(Shared_82326020 *out, int x);
extern void fn_82326480(int self, Str_82326020 *a, Str_82326020 *b, Vector_82326020 *list, Shared_82326020 *d,
                        Str_82326020 *e, Functor_82326020 *f);
extern void fn_82359C18(Functor_82326020 *f);

void fn_82326020(int self, int arg)
{
    Functor_82326020 f;
    Vector_82326020 list;
    Bind_82326020 tmp;
    Shared_82326020 sp;
    Str_82326020 s3;
    Str_82326020 s2;
    Str_82326020 s1;

    tmp.fn = (void *)fn_822FAEB8;
    tmp.arg = arg;
    f.vt = lbl_821AE1F0;
    f.b = tmp;
    f.self = &f;
    fn_82230110(&s1, "drone");
    fn_82230110(&s2, "pointsdecision");
    fn_82230110(&s3, "dronepoints");
    list.first = 0;
    list.last = 0;
    list.end = 0;
    fn_82326480(self, &s3, &s2, &list, fn_822D53F8(&sp, *(int *)(self + 0x80)), &s1, &f);
    if (sp.ctrl != 0) {
        fn_822315A0(sp.ctrl);
    }
    fn_82230300(&s3, 1, 0);
    fn_82230300(&s2, 1, 0);
    fn_82230300(&s1, 1, 0);
    fn_82359C18(&f);
}
