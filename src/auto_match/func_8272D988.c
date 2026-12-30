typedef struct StrData_8272D988 {
    int pad0;
    long refs;
    char data[1];
} StrData_8272D988;

typedef struct Str_8272D988 {
    unsigned int tagged;
} Str_8272D988;

typedef struct Event_8272D988 {
    unsigned int id;
    char pad04[7];
    signed char mouseIndex;
} Event_8272D988;

typedef struct Point_8272D988 {
    float x;
    float y;
} Point_8272D988;

typedef struct Format_8272D988 {
    char pad00[0x10];
    Str_8272D988 url;
    char pad14[0x2a - 0x14];
    unsigned short flags;
} Format_8272D988;

typedef struct DocView_8272D988 {
    char pad00[0x20];
    unsigned char flags;
} DocView_8272D988;

typedef struct TextDoc_8272D988 {
    char pad00[0x8];
    DocView_8272D988 *doc;
} TextDoc_8272D988;

typedef struct Val_8272D988 {
    int pad0;
    int type;
    const char *str;
    int padC;
} Val_8272D988;

typedef struct Sprite_8272D988 {
    int pad0;
    int refs;
    char pad08[0x68 - 0x08];
    int asObj;
} Sprite_8272D988;

typedef struct Root_8272D988 Root_8272D988;

typedef struct RootVtbl_8272D988 {
    void *slots[0x5c / 4];
    void (*Invoke)(Root_8272D988 *self, const char *name, Val_8272D988 *res, Val_8272D988 *args, int nargs);
} RootVtbl_8272D988;

struct Root_8272D988 {
    RootVtbl_8272D988 *vt;
};

typedef struct Field_8272D988 Field_8272D988;

typedef struct FieldVtbl_8272D988 {
    void *slots[0x40 / 4];
    Root_8272D988 *(*GetRoot)(Field_8272D988 *self);
} FieldVtbl_8272D988;

struct Field_8272D988 {
    FieldVtbl_8272D988 *vt;
    char pad04[0x20 - 0x04];
    Sprite_8272D988 *parent;
    char pad24[0xa0 - 0x24];
    TextDoc_8272D988 *textDoc;
    char padA4[0xc8 - 0xa4];
    unsigned short flags;
};

extern long _InterlockedExchangeAdd(long volatile *value, long add);
extern char *strchr(const char *s, int c);
extern void fn_82273C88(Val_8272D988 *v);
extern void fn_82273CD8(Val_8272D988 *v, int type);
extern void fn_8267BE38(void *p);
extern void fn_8267C498(void *p);
extern unsigned int fn_8268ACE8(Str_8272D988 *s);
extern int fn_8268AE58(const char *a, const char *b, unsigned int n);
extern void fn_8268B330(Str_8272D988 *s);
extern void fn_8268B610(Str_8272D988 *s, const char *src, unsigned int len);
extern void fn_8268B8E8(Str_8272D988 *s, const char *src);
extern void *fn_826BD928(void *obj);
extern void fn_827050F0(Root_8272D988 *root, void *ctx, const char *name, Val_8272D988 *res,
                        Val_8272D988 *args, int nargs);
extern unsigned char fn_8272D828(Field_8272D988 *self, int mouseIndex, Point_8272D988 *pt, void *extra);
extern unsigned char fn_82793908(DocView_8272D988 *doc, Format_8272D988 **outFmt, void *extra, int pos);
extern int fn_827A0C50(TextDoc_8272D988 *td, float x, float y);

static __forceinline unsigned char IsHtml(Field_8272D988 *s)
{
    return (unsigned char)((s->flags & 2) != 0);
}

static __forceinline unsigned char HasUrl_8272D988(Format_8272D988 *fmt)
{
    return (unsigned char)((fmt->flags & 0x100) != 0 && fn_8268ACE8(&fmt->url) != 0);
}

int fn_8272D988(Field_8272D988 *self, Event_8272D988 *evt)
{
    if (evt->id == 0x800) {
        if (IsHtml(self) != 0 && (self->textDoc->doc->flags & 1) != 0) {
            Point_8272D988 pt;
            if (fn_8272D828(self, evt->mouseIndex, &pt, 0) != 0) {
                int pos = fn_827A0C50(self->textDoc, pt.x, pt.y);
                if (pos != -1) {
                    Format_8272D988 *fmt;
                    if (fn_82793908(self->textDoc->doc, &fmt, 0, pos) != 0) {
                        if (HasUrl_8272D988(fmt)) {
                            const char *url = ((StrData_8272D988 *)(fmt->url.tagged & ~3u))->data;
                            Root_8272D988 *root = self->vt->GetRoot(self);
                            if (root != 0 && fn_8268AE58(url, "asfunction:", 0xb) == 0) {
                                const char *comma;
                                Str_8272D988 funcName;
                                Val_8272D988 arg;
                                Val_8272D988 res;
                                int nargs;
                                Sprite_8272D988 *parent;
                                StrData_8272D988 *sdata;

                                url += 0xb;
                                comma = strchr(url, ',');
                                fn_8268B330(&funcName);
                                arg.pad0 = 0;
                                arg.type = 0;
                                nargs = 0;
                                if (comma != 0) {
                                    fn_8268B610(&funcName, url, (unsigned int)(comma - url));
                                    nargs = 1;
                                    fn_82273CD8(&arg, 4);
                                    arg.str = comma + 1;
                                } else {
                                    fn_8268B8E8(&funcName, url);
                                }
                                parent = self->parent;
                                res.pad0 = 0;
                                res.type = 0;
                                if (parent != 0) {
                                    void *ctx;
                                    parent->refs++;
                                    ctx = fn_826BD928(&parent->asObj);
                                    if (ctx != 0) {
                                        fn_827050F0(root, ctx,
                                                    ((StrData_8272D988 *)(funcName.tagged & ~3u))->data, &res,
                                                    &arg, nargs);
                                        goto done;
                                    }
                                }
                                root->vt->Invoke(root, ((StrData_8272D988 *)(funcName.tagged & ~3u))->data,
                                                 &res, &arg, nargs);
                            done:
                                if (parent != 0) {
                                    fn_8267C498(parent);
                                }
                                fn_82273C88(&res);
                                fn_82273C88(&arg);
                                sdata = (StrData_8272D988 *)(funcName.tagged & ~3u);
                                if (_InterlockedExchangeAdd(&sdata->refs, -1) - 1 == 0) {
                                    fn_8267BE38(sdata);
                                }
                            }
                        }
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}
