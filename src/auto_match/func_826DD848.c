/* The XDK defines __lwsync() with this intrinsic. */
void __emit(unsigned int);
#define __lwsync() __emit(0x7C2004AC)
typedef struct Face Face;

typedef struct {
    int pad[15];
    const char *(*name)(Face *);
    unsigned char (*styled)(Face *);
} FaceTable;

struct Face {
    FaceTable *vt;
    int pad[4];
    unsigned flags;
};
typedef struct Font Font;

struct Font {
    unsigned (**vt)(Font *);
    int pad[2];
    Face *face;
};

typedef struct {
    Font *font;
    void *binding;
} Resource;

typedef struct {
    int kind;
    Font *font;
} Key;

typedef struct {
    int pad;
    unsigned count;
    Resource *items;
    char padc[28];
    unsigned char ready;
} Bindings;

typedef struct {
    int pad[3];
    void *def;
    char pad10[8];
    Bindings bindings;
} State;

typedef struct {
    int type;
    void *names;
    unsigned path;
} Result;

typedef struct Node {
    int pad;
    void *data;
    unsigned index;
    struct Node *next;
} Node;

typedef struct {
    unsigned name, id, pad;
} Item;

typedef struct Import {
    Item *items;
    unsigned count, pad, path;
    int rest[2];
    struct Import *next;
} Import;

typedef struct {
    char pad[144];
    Import *imports;
    int pad94;
    Node *fonts;
} Library;

typedef struct {
    char pad[32];
    Library *library;
} Def;
typedef struct Movie Movie;

struct Movie {
    Font *(**vt)(Movie *, const char *);
    char pad[24];
    State *state;
};

extern unsigned char fn_82687DA8(void *, const char *, unsigned);
extern void fn_82687F98(Resource *, Resource *);
extern void fn_826F30F0(Bindings *, Resource *, unsigned);
extern void fn_82687270(Font *);
extern void fn_826DC860(void *, void *, unsigned *);
extern unsigned char fn_826DC448(Library *, Key *, unsigned *);
extern Font *fn_826D7C00(Key *, Bindings *);
extern int fn_8268AE50(const char *, const char *);
extern void fn_8268BA10(unsigned *, unsigned *);

static __forceinline unsigned size(unsigned s)
{
    return *(unsigned *)(s & ~3u) & 0x7fffffff;
}

static __forceinline char *chars(unsigned s)
{
    return (char *)(s & ~3u) + 8;
}

static __forceinline void release(Key *k)
{
    if (!k->kind && k->font)
        fn_82687270(k->font);
}

static __forceinline unsigned mask(unsigned flags)
{
    return ((flags & 0x300) ? 0x300 : 0) | (flags & 16) | 3;
}

Font *fn_826DD848(Movie *m, const char *name, unsigned flags, Result *out)
{
    Def *def = m->state->def;
    Node *node;
    Import *imp;
    Font *font;
    Resource res;
    Key k;
    unsigned id;
    Node *head = def->library->fonts;
    __lwsync();
    node = head;
    while (node) {
        if (fn_82687DA8(node->data, name, flags)) {
            Bindings *b;
            unsigned index;
            res.font = 0;
            res.binding = 0;
            index = node->index;
            b = &m->state->bindings;
            if (b->ready && index < b->count)
                fn_82687F98(&res, &b->items[index]);
            else
                fn_826F30F0(b, &res, index);
            if (res.font) {
                Font *found = res.font;
                if (out) {
                    Face *face = found->face;
                    if ((unsigned char)((~face->flags >> 6) & 1) == 0)
                        out->type = 2;
                    else if ((flags & 3) && !face->vt->styled(face))
                        out->type = 3;
                    else
                        out->type = 1;
                }
                if (res.font)
                    fn_82687270(res.font);
                return found;
            }
        }
        node = node->next;
        __lwsync();
    }
    {
        Import *first = def->library->imports;
        __lwsync();
        imp = first;
        if ((int)first == 0)
            goto fallback;
    }
    do {
        unsigned i;
        for (i = 0; i < imp->count; i++) {
            Library *library;
            if (out)
                fn_826DC860(&out->names, &out->names, &imp->path);
            library = def->library;
            k.kind = 0;
            k.font = 0;
            id = imp->items[i].id;
            if (fn_826DC448(library, &k, &id)) {
                Font *f = fn_826D7C00(&k, &m->state->bindings);
                if (f && (f->vt[2](f) & 0xff00) == 0x200 &&
                    (mask(flags) & f->face->flags) == (flags & 0x313) &&
                    (!fn_8268AE50(chars(imp->items[i].name), name) ||
                     !fn_8268AE50(f->face->vt->name(f->face), name))) {
                    if (out) {
                        unsigned *path = &imp->path;
                        out->type = size(*path) >= 14 &&
                                            !fn_8268AE50(chars(*path) + size(*path) - 14, "gfxfontlib.swf")
                                        ? 5
                                        : 4;
                        fn_8268BA10(&out->path, path);
                    }
                    release(&k);
                    return f;
                }
            }
            release(&k);
        }
        imp = imp->next;
        __lwsync();
    } while ((unsigned)imp != 0);
fallback:
    font = m->vt[24](m, name);
    if (font && (font->vt[2](font) & 0xff00) == 0x200 &&
        (mask(flags) & font->face->flags) == (flags & 0x313)) {
        if (out)
            out->type = 6;
        return font;
    }
    if (out)
        out->type = 0;
    return 0;
}
