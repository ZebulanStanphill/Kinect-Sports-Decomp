typedef struct {
    char pad[32];
    unsigned char flags;
} Doc;

typedef struct {
    char pad[104];
    unsigned short flags;
} Editor;

typedef struct {
    int pad[2];
    Doc *doc;
    char padc[264];
    int editor;
} View;

typedef struct {
    int pad[2];
    char **name;
} Root;

typedef struct {
    char pad[120];
    Root *root;
} Env;

typedef struct {
    void *vt;
    int refs;
    void *data;
    short values[6];
} Format;

typedef struct {
    void *items;
    unsigned count, capacity;
    void *heap;
} Images;

typedef struct {
    unsigned short *ptr;
    int length;
    unsigned short *local;
    unsigned capacity;
} Buffer;

typedef struct {
    unsigned short *source;
    Buffer *result;
    char *instance;
    unsigned char flags;
    unsigned short *out;
    unsigned outSize;
    unsigned short outText[512];
    unsigned short *in;
    unsigned inSize;
    unsigned short inText[512];
    Buffer translated, original;
} Request;
typedef struct Translator Translator;

typedef struct {
    void *pad;
    unsigned (*flags)(Translator *);
    void (*translate)(Translator *, Request *);
} Methods;

struct Translator {
    Methods *vt;
};
typedef struct Service Service;

struct Service {
    Translator *(**vt)(Service *, int);
};

typedef struct {
    int pad[2];
    Service service;
} Manager;
typedef struct Field Field;

typedef struct {
    int pad[16];
    Manager *(*manager)(Field *);
    int pad44[5];
    Env *(*env)(Field *);
    int pad5c[56];
    void (*refresh)(Field *);
} Table;

struct Field {
    Table *vt;
    char pad4[124];
    int root;
    int pad84[2];
    unsigned state;
    char pad90[16];
    View *view;
    char pada4[36];
    unsigned short flags;
    unsigned text;
    int *links;
};

extern char lbl_82010C6C[], lbl_82196582[], lbl_820E975C[];
extern void fn_8268B8E8(unsigned *, const char *);
extern Root *fn_8269F500(Field *);
extern void *fn_8267BF50(Field *);
extern void fn_826FDED0(void *, void *);
extern void fn_827266E8(Field *, void *, Format *);
extern void fn_82799EB8(View *, char *, unsigned, int, Images *, void *, void *, Format *);
extern void fn_82791420(Doc *, Buffer *);
extern void fn_82773A88(Buffer *);
extern void fn_8278B290(Format *);
extern void fn_8267C488(Format *);
extern void fn_826FDF58(void *);
extern unsigned fn_826BD758(char *, int);
extern void fn_82773958(Buffer *, unsigned);
extern void fn_826BD6B0(unsigned short *, char *, int);
extern void fn_82799F60(View *, unsigned short *, unsigned, int, Images *, void *, void *, Format *);
extern void fn_82728090(Field *, Images *);
extern void fn_82726458(void *, unsigned);
extern void fn_8267BE38(void *);
extern void fn_82793908(Doc *, void **, void **, int);
extern void fn_82794DC0(Doc *, void *);
extern void fn_8276A220(Doc *, void *);
extern void fn_82799D60(View *, unsigned short *, unsigned);
extern void fn_82773930(Buffer *);
extern void fn_8267C4F0(Translator *);
extern void fn_82799D18(View *, char *, unsigned);
extern unsigned fn_827912D8(Doc *);
extern unsigned fn_8268F7C0(Editor *);
extern void fn_827A3A50(Editor *, unsigned, int);
extern void fn_827314A0(Field *);
extern void fn_82722C50(Field *);
extern void fn_82729B90(Field *);

static __forceinline unsigned char hasStyle(Field *p)
{
    return p->links && *p->links;
}

static __forceinline void *style(Field *p)
{
    return hasStyle(p) ? (char *)*p->links + 48 : 0;
}

static __forceinline void init(Field *p, void *para, Format *f)
{
    fn_826FDED0(para, fn_8267BF50(p));
    f->vt = lbl_82010C6C;
    f->refs = 1;
    f->data = 0;
    f->values[0] = 0;
    f->values[1] = 0;
    f->values[2] = 0;
    f->values[3] = 0;
    f->values[4] = 0;
    f->values[5] = 0;
    fn_827266E8(p, para, f);
}

static __forceinline void finish(void *para, Format *f)
{
    f->vt = lbl_82010C6C;
    fn_8278B290(f);
    fn_8267C488(f);
    fn_826FDF58(para);
}

static __forceinline void prepare(Field *p, Images *images)
{
    images->heap = fn_8267BF50(p);
    images->items = 0;
    images->count = 0;
    images->capacity = 0;
}

static __forceinline void release(Field *p, Images *images)
{
    if (images->count)
        fn_82728090(p, images);
    fn_82726458(images->items, images->count);
    fn_8267BE38(images->items);
}

static __forceinline unsigned short *result(Request *r)
{
    return r->translated.ptr ? r->translated.ptr : (unsigned short *)lbl_820E975C;
}

static __forceinline void setup(Buffer *b, unsigned short *data)
{
    b->ptr = data;
    b->length = 0;
    b->local = data;
    b->capacity = 512;
}

void fn_82731860(Field *p, const char *text, unsigned char html, unsigned char update)
{
    unsigned char translated, changed;
    unsigned *tag;
    char *src;
    unsigned short flags;
    Translator *tr;

    struct {
        Images original, converted;
        Format first;
        int pad1[2];
        Format second;
        int pad2[2];
        Format third;
        void *a, *b;
        char para[48];
        Request r;
    } w;

    if (hasStyle(p))
        html = 1;
    tag = &p->text;
    fn_8268B8E8(tag, text);
    if (html)
        p->flags |= 0x1000;
    else
        p->flags &= 0xefff;
    flags = p->flags;
    src = (char *)(p->text & ~3u) + 8;
    changed = 0;
    translated = 0;
    if (!(unsigned char)((flags >> 3) & 1)) {
        Service *svc = &p->vt->manager(p)->service;
        tr = svc->vt[3](svc, 3);
        if (tr) {
            char *instance;
            if (!(unsigned char)((p->state >> 14) & 1)) {
                int root = p->root;
                Root *r;
                if (root)
                    r = (Root *)root;
                else
                    r = fn_8269F500(p);
                instance = **(r ? &r->name : &p->vt->env(p)->root->name);
            } else
                instance = lbl_82196582;
            w.r.instance = instance;
            w.r.source = 0;
            w.r.flags = 0;
            w.r.out = w.r.outText;
            w.r.outSize = 512;
            w.r.in = w.r.inText;
            w.r.inSize = 512;
            setup(&w.r.translated, w.r.outText);
            setup(&w.r.original, w.r.inText);
            w.r.result = &w.r.translated;
            if (html && !(tr->vt->flags(tr) & 1)) {
                init(p, w.para, &w.first);
                fn_82799EB8(p->view, src, -1, (p->flags >> 4) & 1, 0, style(p), w.para, &w.first);
                fn_82791420(p->view->doc, &w.r.original);
                if ((unsigned char)((tr->vt->flags(tr) >> 1) & 1))
                    fn_82773A88(&w.r.original);
                w.r.source = w.r.original.ptr;
                tr->vt->translate(tr, &w.r);
                finish(w.para, &w.first);
            } else {
                {
                    unsigned count = fn_826BD758(src, -1);
                    fn_82773958(&w.r.original, count + 1);
                }
                fn_826BD6B0(w.r.original.ptr, src, -1);
                w.r.source = w.r.original.ptr;
                if (html)
                    w.r.flags |= 4;
                tr->vt->translate(tr, &w.r);
            }
            translated = w.r.flags & 1;
            if (translated) {
                if (w.r.flags & 2) {
                    init(p, w.para, &w.second);
                    prepare(p, &w.converted);
                    fn_82799F60(p->view, result(&w.r), -1, (p->flags >> 4) & 1, &w.converted, style(p),
                                w.para, &w.second);
                    release(p, &w.converted);
                    finish(w.para, &w.second);
                } else {
                    fn_82793908(p->view->doc, &w.a, &w.b, 0);
                    fn_82794DC0(p->view->doc, w.a);
                    fn_8276A220(p->view->doc, w.b);
                    fn_82799D60(p->view, result(&w.r), -1);
                }
                changed = 1;
            }
            fn_82773930(&w.r.original);
            fn_82773930(&w.r.translated);
            fn_8267C4F0(tr);
        }
    }
    if (!translated) {
        if (html) {
            init(p, w.para, &w.third);
            prepare(p, &w.original);
            fn_82799EB8(p->view, src, -1, (p->flags >> 4) & 1, &w.original, style(p), w.para, &w.third);
            release(p, &w.original);
            finish(w.para, &w.third);
        } else
            fn_82799D18(p->view, src, -1);
    }
    if (p->view->editor && !(((Editor *)p->view->editor)->flags & 1)) {
        unsigned len = fn_827912D8(p->view->doc);
        if (fn_8268F7C0((Editor *)p->view->editor) > len)
            fn_827A3A50((Editor *)p->view->editor, len, 0);
    }
    if (hasStyle(p) && (p->view->doc->flags & 1))
        fn_827314A0(p);
    if (update)
        fn_82722C50(p);
    if (changed)
        fn_82729B90(p);
    p->vt->refresh(p);
}
