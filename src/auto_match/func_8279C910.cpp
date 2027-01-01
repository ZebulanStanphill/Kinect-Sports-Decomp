/* Apply a text edit and return the number of characters affected. */
struct Editor_8279C910 {
    virtual void unused();
    virtual void changed(int);
    unsigned pad;
    void *text;
    char padC[252];
    unsigned limit;
};

struct Format_8279C910 {
    void *vt;
    char pad[8];
    unsigned short left, indent;
    char pad10[6];
    unsigned short flags;
    char tail[8];
};

struct Paragraph_8279C910 {
    unsigned pad[3];
    Format_8279C910 *format;
};

struct List_8279C910 {
    Paragraph_8279C910 **data;
    int size;
};

struct Iterator_8279C910 {
    List_8279C910 *list;
    int index;
};

struct Edit_8279C910 {
    unsigned start;

    union {
        unsigned end;
        void *source;
    };

    union {
        unsigned count;
        void *replacement;
    };

    unsigned length;
};

extern "C" {
extern char lbl_82010C6C[];
void fn_8267C488(void *);
void fn_8278B290(Format_8279C910 *);
void fn_8278BFA8(Format_8279C910 *, Format_8279C910 *);
void fn_82790FA0(Paragraph_8279C910 *, void *, Format_8279C910 *);
void fn_82791070(Iterator_8279C910 *, void *, unsigned, unsigned *);
unsigned fn_827912D8(void *);
void *fn_82794B88(void *);
unsigned fn_82797348(void *, void *, unsigned, unsigned);
unsigned fn_82797C78(void *, void *, unsigned, unsigned, int);
void fn_82797D20(void *, unsigned, unsigned);
}

static __forceinline void removeRange(Editor_8279C910 *p, unsigned start, unsigned end)
{
    fn_82797D20(p->text, start, end >= start ? end - start : 0);
}

static __forceinline void apply(Editor_8279C910 *p, Paragraph_8279C910 *para, Format_8279C910 *f)
{
    fn_82790FA0(para, fn_82794B88(p->text), f);
    p->changed(2);
    f->vt = lbl_82010C6C;
    fn_8278B290(f);
    fn_8267C488(f);
}

extern "C" unsigned fn_8279C910(Editor_8279C910 *p, unsigned op, Edit_8279C910 *e)
{
    unsigned result = 0;
    switch (op) {
    case 0:
        if (!p->limit || fn_827912D8(p->text) + 1 <= p->limit) {
            void *text = p->text;
            result = fn_82797C78(text, &e->end, e->start, 1, 1);
        }
        break;
    case 1: {
        unsigned n = e->count;
        unsigned len = fn_827912D8(p->text);
        if (p->limit && len + n > p->limit)
            n = p->limit - len;
        result = fn_82797C78(p->text, e->source, e->start, n, 0);
        break;
    }
    case 2: {
        unsigned n = -1;
        if (p->limit) {
            unsigned len = fn_827912D8(p->text);
            unsigned added = fn_827912D8(e->source);
            if (added + len > p->limit)
                n = p->limit - len;
        }
        void *text = p->text;
        result = fn_82797348(text, e->source, e->start, n);
        break;
    }
    case 5: {
        unsigned a, b;
        if (e->start > e->end) {
            a = e->end;
            b = e->start;
        } else {
            a = e->start;
            b = e->end;
        }
        if (!p->limit || fn_827912D8(p->text) - (b - a) + 1 <= p->limit) {
            result = fn_82797C78(p->text, &e->count, a, 1, 0);
            removeRange(p, a + 1, b + 1);
        }
        break;
    }
    case 6: {
        unsigned a, b;
        if (e->start > e->end) {
            a = e->end;
            b = e->start;
        } else {
            a = e->start;
            b = e->end;
        }
        unsigned n = e->length;
        if (p->limit) {
            unsigned len = fn_827912D8(p->text) - (b - a);
            if (e->length + len > p->limit)
                n = p->limit - len;
        }
        result = fn_82797C78(p->text, e->replacement, a, n, 0);
        removeRange(p, a + result, b + result);
        break;
    }
    case 7: {
        unsigned a, b;
        if (e->start > e->end) {
            a = e->end;
            b = e->start;
        } else {
            a = e->start;
            b = e->end;
        }
        unsigned n = -1;
        if (p->limit) {
            unsigned len = fn_827912D8(p->text) - (b - a);
            unsigned limit = p->limit;
            if (len + fn_827912D8(e->replacement) > limit)
                n = p->limit - len;
        }
        result = fn_82797348(p->text, e->replacement, a, n);
        removeRange(p, a + result, b + result);
        break;
    }
    case 8: {
        unsigned offset = 0;
        Iterator_8279C910 it;
        result = 1;
        fn_82791070(&it, p->text, e->start, &offset);
        bool done = !it.list || it.index < 0 || it.index >= it.list->size;
        if (!done && offset == 0) {
            Paragraph_8279C910 *para = it.list->data[it.index];
            Format_8279C910 *f = para->format;
            if (f) {
                bool bullet = ((unsigned char)(f->flags >> 7) & 1) && (f->flags & 0x8000);
                if (bullet) {
                    Format_8279C910 copy;
                    fn_8278BFA8(&copy, f);
                    copy.flags = (copy.flags & 0x7f7f) | 0x80;
                    apply(p, para, &copy);
                } else if (f->indent || f->left) {
                    Format_8279C910 copy;
                    fn_8278BFA8(&copy, f);
                    copy.indent = 0;
                    copy.flags |= 4;
                    copy.left = 0;
                    copy.flags |= 2;
                    apply(p, para, &copy);
                } else
                    goto backspace;
                result = 0;
                break;
            }
        }
    backspace:
        if (e->start)
            removeRange(p, e->start - 1, e->start);
        else
            result = 0;
        break;
    }
    case 3:
        removeRange(p, e->start, e->start + 1);
        result = 1;
        break;
    case 4: {
        unsigned a, b;
        if (e->start > e->end) {
            a = e->end;
            b = e->start;
        } else {
            a = e->start;
            b = e->end;
        }
        removeRange(p, a, b);
        result = b - a;
        break;
    }
    }
    return result;
}
