typedef struct {
    unsigned length;
    long refs;
    char text[1];
} String;

typedef struct {
    char pad[16];
    unsigned url;
    char pad14[22];
    unsigned short flags;
} Style;

typedef struct {
    int pad;
    unsigned start, length;
    Style *style;
} Run;

typedef struct {
    int pad;
    unsigned count;
    char pad8[20];
    unsigned start;
} Paragraph;

typedef struct {
    int pad[3];
    void *ref;
    int state[3];
    Paragraph *paragraph;
    unsigned index;
} Iterator;

typedef struct {
    int pad[3];
    Paragraph **items;
    unsigned count;
} Document;

typedef struct {
    int pad[2];
    Document *doc;
} View;

typedef struct {
    char pad[160];
    View *view;
    char pada4[44];
    char *links;
} Field;

typedef struct {
    void *obj;
    int a, b;
} Ref;

extern long _InterlockedExchangeAdd(long volatile *, long);
extern int strcmp(const char *, const char *);
extern void *memset(void *, int, unsigned);
extern void fn_82730B00(void *, int);
extern void fn_8268B330(unsigned *);
extern void fn_82791BA8(Iterator *, Paragraph *);
extern Run *fn_82791CF0(Iterator *);
extern unsigned fn_8268ACE8(unsigned *);
extern void *fn_827998E8(Document *, unsigned, unsigned);
extern void fn_8272FA48(void *, unsigned, unsigned);
extern void fn_82731318(void *, unsigned, unsigned, Ref *);
extern void fn_8268BEA8(unsigned *);
extern void fn_8267C498(void *);
extern void fn_8268BA10(unsigned *, unsigned *);
extern void fn_82791DF0(Iterator *);
extern void fn_8267C4F0(void *);
extern void fn_8267BE38(void *);

static __forceinline String *data(unsigned tagged)
{
    return (String *)(tagged & ~3u);
}

static __forceinline void append(Field *self, unsigned start, unsigned length, unsigned *url)
{
    Ref ref;
    void *obj;
    char *links;
    ref.a = 0;
    ref.b = 0;
    obj = fn_827998E8(self->view->doc, start, start + length);
    links = self->links + 4;
    ref.obj = obj;
    fn_8272FA48(links, start, length);
    fn_82731318(links, start, length, &ref);
    if (url)
        fn_8268BEA8(url);
    if (obj)
        fn_8267C498(obj);
}

void fn_827314A0(Field *self)
{
    Document *doc;
    unsigned url, start, length, i, count;
    String *s;
    if (!self->links)
        return;
    memset(self->links + 16, 0, 32);
    fn_82730B00(self->links + 4, 0);
    doc = self->view->doc;
    fn_8268B330(&url);
    start = 0;
    length = 0;
    count = doc->count;
    for (i = 0; i < count; i++) {
        Paragraph *p = i < doc->count ? doc->items[i] : 0;
        Iterator it;
        fn_82791BA8(&it, p);
        while (it.index < it.paragraph->count) {
            Run *current = fn_82791CF0(&it);
            unsigned pos = p->start + current->start;
            Style *style = fn_82791CF0(&it)->style;
            unsigned char hasUrl = (style->flags & 256) && fn_8268ACE8(&style->url);
            if (hasUrl) {
                if (data(url)->length & 0x7fffffff) {
                    if (pos == start + length &&
                        strcmp(data(url)->text, data(fn_82791CF0(&it)->style->url)->text) == 0)
                        length += fn_82791CF0(&it)->length;
                    else
                        append(self, start, length, &url);
                }
                if (!(data(url)->length & 0x7fffffff)) {
                    Run *run;
                    start = pos;
                    length = fn_82791CF0(&it)->length;
                    run = fn_82791CF0(&it);
                    fn_8268BA10(&url, &run->style->url);
                }
            }
            fn_82791DF0(&it);
        }
        if (it.ref)
            fn_8267C4F0(it.ref);
    }
    if (data(url)->length & 0x7fffffff)
        append(self, start, length, 0);
    s = data(url);
    if (_InterlockedExchangeAdd(&s->refs, -1) - 1 == 0)
        fn_8267BE38(s);
}
