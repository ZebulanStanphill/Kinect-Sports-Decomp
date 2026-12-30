struct Node_827363A0 {
    int pad[2];
    int refs;
};

struct Globals_827363A0 {
    char pad[8];
    char strings[0x280];
    void *heap;
};

struct Context_827363A0 {
    Globals_827363A0 *globals;
};

struct Paragraph_827363A0 {
    char pad[12];
    unsigned short blockIndent;
    short indent, leading;
    unsigned short leftMargin, rightMargin, flags;

    bool hasAlignment() const
    {
        return (flags & 1) != 0;
    }

    bool hasBlockIndent() const
    {
        return (flags & 2) != 0;
    }

    bool hasIndent() const
    {
        return (flags & 4) != 0;
    }

    bool hasLeading() const
    {
        return (flags & 8) != 0;
    }

    bool hasLeftMargin() const
    {
        return (flags & 16) != 0;
    }

    bool hasRightMargin() const
    {
        return (flags & 32) != 0;
    }

    bool hasTabs() const
    {
        return (flags & 64) != 0;
    }

    bool hasBullet() const
    {
        return (flags & 128) != 0;
    }
};

struct Format_827363A0 {
    char pad[16];
    char object[0x4c];
    Paragraph_827363A0 paragraph;
};
struct Value_827363A0;
struct Array_827363A0;
extern "C" {
extern const char lbl_821ADAE0[], lbl_821ADAE8[], lbl_820117A0[], lbl_820116C4[], lbl_8200FEB0[],
    lbl_82011784[], lbl_82011794[], lbl_8201177C[], lbl_820110E8[], lbl_82011768[], lbl_8201175C[],
    lbl_82011748[];
void fn_8278BD68(Paragraph_827363A0 *, const Paragraph_827363A0 *);
Node_827363A0 *fn_82694700(void *, const char *);
void fn_826944C8(Node_827363A0 *);
void fn_826A79D8(void *, Context_827363A0 *, const char *, const Value_827363A0 &);
const unsigned *fn_8278B238(const Paragraph_827363A0 *, unsigned *);
void *fn_8267B890(void *, unsigned, int);
Array_827363A0 *fn_826A2B48(void *, Context_827363A0 *);
void fn_826A2CB0(Array_827363A0 *, unsigned);
void fn_826A1F38(Array_827363A0 *, unsigned, const Value_827363A0 &);
void fn_826824B0(void *);
}

struct String_827363A0 {
    Node_827363A0 *node;

    String_827363A0(char *strings, const char *text) : node(fn_82694700(strings + 0x24c, text))
    {
        ++node->refs;
    }

    ~String_827363A0()
    {
        if (!--node->refs)
            fn_826944C8(node);
    }
};

struct Value_827363A0 {
    unsigned char type;

    union {
        unsigned char flag;
        Node_827363A0 *node;
    } data;

    double number;

    Value_827363A0() : type(1)
    {
    }

    Value_827363A0(bool b)
    {
        data.flag = b;
        type = 2;
    }

    Value_827363A0(double n) : type(3), number(n)
    {
    }

    Value_827363A0(const String_827363A0 &s) : type(5)
    {
        data.node = s.node;
        ++s.node->refs;
    }

    Value_827363A0(Array_827363A0 *);
    Value_827363A0(const Value_827363A0 &);
    ~Value_827363A0();
};

extern "C" void fn_827363A0(Format_827363A0 *self, Context_827363A0 *ctx, const Paragraph_827363A0 *fmt)
{
    fn_8278BD68(&self->paragraph, fmt);
    Value_827363A0 nullVal;
    if (fmt->hasAlignment()) {
        const char *align = lbl_821ADAE0;
        switch ((fmt->flags >> 9) & 3) {
        case 1:
            align = lbl_821ADAE8;
            break;
        case 2:
            align = lbl_820117A0;
            break;
        case 3:
            align = lbl_820116C4;
            break;
        }
        fn_826A79D8(self->object, ctx, lbl_8200FEB0,
                    Value_827363A0(String_827363A0(ctx->globals->strings, align)));
    } else
        fn_826A79D8(self->object, ctx, lbl_8200FEB0, nullVal);
    fn_826A79D8(self->object, ctx, lbl_82011784,
                fmt->hasBullet() ? Value_827363A0((fmt->flags & 0x8000) != 0) : nullVal);
    fn_826A79D8(self->object, ctx, lbl_82011794,
                fmt->hasBlockIndent() ? Value_827363A0((double)fmt->blockIndent) : nullVal);
    fn_826A79D8(self->object, ctx, lbl_8201177C,
                fmt->hasIndent() ? Value_827363A0((double)fmt->indent) : nullVal);
    fn_826A79D8(self->object, ctx, lbl_820110E8,
                fmt->hasLeading() ? Value_827363A0((double)fmt->leading) : nullVal);
    fn_826A79D8(self->object, ctx, lbl_82011768,
                fmt->hasLeftMargin() ? Value_827363A0((double)fmt->leftMargin) : nullVal);
    fn_826A79D8(self->object, ctx, lbl_8201175C,
                fmt->hasRightMargin() ? Value_827363A0((double)fmt->rightMargin) : nullVal);
    if (fmt->hasTabs()) {
        unsigned count = 0;
        const unsigned *stops = fn_8278B238(fmt, &count);
        void *mem = fn_8267B890(ctx->globals->heap, 72, 0);
        Array_827363A0 *array = mem ? fn_826A2B48(mem, ctx) : 0;
        fn_826A2CB0(array, count);
        for (unsigned i = 0; i < count; i++)
            fn_826A1F38(array, i, Value_827363A0((double)stops[i]));
        fn_826A79D8(self->object, ctx, lbl_82011748, Value_827363A0(array));
        if (array)
            fn_826824B0(array);
    } else
        fn_826A79D8(self->object, ctx, lbl_82011748, nullVal);
}
