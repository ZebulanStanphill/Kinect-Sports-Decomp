struct StringNode_82735D68 {
    char pad00[0x08];
    int refCount; /* 0x08 */
};

struct GString_82735D68 {
    unsigned int data;
};

struct StringManager_82735D68 {
    char pad00[0x50];
};

struct ASString_82735D68;
struct ASValue_82735D68;

extern "C" {
extern const char lbl_8201178C[];
extern const char lbl_82011774[];
extern const char lbl_8201173C[];
extern const char lbl_82011754[];
extern const char lbl_82001394[];
extern const char lbl_821CDAE4[];
extern const char lbl_82011728[];
extern const char lbl_82011720[];
extern const char lbl_82011738[];
extern const char lbl_821C81EC[];
extern const double lbl_82011888;

void fn_826944C8(StringNode_82735D68 *node);
void fn_8269A190(ASString_82735D68 *out, StringManager_82735D68 *mgr, const GString_82735D68 *src);
unsigned int fn_8268ACE8(const GString_82735D68 *str);
}

struct ASString_82735D68 {
    StringNode_82735D68 *node;

    ASString_82735D68(StringManager_82735D68 *mgr, const GString_82735D68 &src)
    {
        fn_8269A190(this, mgr, &src);
    }

    ~ASString_82735D68()
    {
        if (--node->refCount == 0) {
            fn_826944C8(node);
        }
    }
};

struct TextFormat_82735D68 {
    char pad00[0x08];
    GString_82735D68 fontList; /* 0x08 */
    char pad0c[0x04];
    GString_82735D68 url; /* 0x10 */
    char pad14[0x0c];

    union {
        unsigned int color;
        unsigned char alpha;
    } c; /* 0x20 */

    short letterSpacing;        /* 0x24 */
    unsigned short fontSize;    /* 0x26 */
    unsigned char formatFlags;  /* 0x28 */
    unsigned char pad29;        /* 0x29 */
    unsigned short presentMask; /* 0x2a */

    bool IsBoldSet() const
    {
        return (presentMask & 0x10) != 0;
    }

    bool IsItalicSet() const
    {
        return (presentMask & 0x20) != 0;
    }

    bool IsUnderlineSet() const
    {
        return (presentMask & 0x40) != 0;
    }

    bool IsFontSizeSet() const
    {
        return (presentMask & 0x08) != 0;
    }

    bool IsFontListSet() const
    {
        return (presentMask & 0x04) != 0;
    }

    bool IsColorSet() const
    {
        return (presentMask & 0x01) != 0;
    }

    bool IsLetterSpacingSet() const
    {
        return (presentMask & 0x02) != 0;
    }

    bool IsKerningSet() const
    {
        return (presentMask & 0x80) != 0;
    }

    bool IsUrlSet() const
    {
        return (presentMask & 0x100) != 0 && fn_8268ACE8(&url) != 0;
    }

    bool IsBold() const
    {
        return (formatFlags & 1) != 0;
    }

    bool IsItalic() const
    {
        return (formatFlags & 2) != 0;
    }

    bool IsUnderline() const
    {
        return (formatFlags & 4) != 0;
    }

    bool IsKerning() const
    {
        return (formatFlags & 8) != 0;
    }
};

struct ContextGlobals_82735D68 {
    char pad00[0x254];
    StringManager_82735D68 stringManager; /* 0x254 */
    unsigned char version;                /* 0x2a4 */
};

struct Context_82735D68 {
    ContextGlobals_82735D68 *globals;
};

struct FormatObject_82735D68 {
    char pad00[0x10];
    char asObj[0x20];        /* 0x10 */
    TextFormat_82735D68 fmt; /* 0x30 */
};

extern "C" {
TextFormat_82735D68 *fn_82726AB8(TextFormat_82735D68 *dst, const TextFormat_82735D68 *src);
unsigned int fn_826A79D8(void *obj, Context_82735D68 *ctx, const char *name, const ASValue_82735D68 &val);
const GString_82735D68 *fn_8278C028(const TextFormat_82735D68 *fmt);
}

struct ASValue_82735D68 {
    unsigned char type;

    union {
        unsigned char boolVal;
        StringNode_82735D68 *strVal;
    } v;

    double numVal;

    ASValue_82735D68() : type(1)
    {
    }

    ASValue_82735D68(bool b) : type(2)
    {
        v.boolVal = b;
    }

    ASValue_82735D68(double n) : type(3), numVal(n)
    {
    }

    ASValue_82735D68(const ASString_82735D68 &s) : type(5)
    {
        v.strVal = s.node;
        s.node->refCount++;
    }

    ASValue_82735D68(const ASValue_82735D68 &other);
    ~ASValue_82735D68();
};

extern "C" void fn_82735D68(FormatObject_82735D68 *self, Context_82735D68 *ctx,
                            const TextFormat_82735D68 *fmt)
{
    fn_82726AB8(&self->fmt, fmt);

    ASValue_82735D68 nullVal;

    fn_826A79D8(self->asObj, ctx, lbl_8201178C, fmt->IsBoldSet() ? ASValue_82735D68(fmt->IsBold()) : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_82011774,
                fmt->IsItalicSet() ? ASValue_82735D68(fmt->IsItalic()) : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_8201173C,
                fmt->IsUnderlineSet() ? ASValue_82735D68(fmt->IsUnderline()) : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_82011754,
                fmt->IsFontSizeSet() ? ASValue_82735D68((double)((float)(int)fmt->fontSize * 0.05f))
                                     : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_82001394,
                fmt->IsFontListSet()
                    ? ASValue_82735D68(ASString_82735D68(&ctx->globals->stringManager, *fn_8278C028(fmt)))
                    : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_821CDAE4,
                fmt->IsColorSet() ? ASValue_82735D68((double)(int)(fmt->c.color & 0xFFFFFFu)) : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_82011728,
                fmt->IsLetterSpacingSet() ? ASValue_82735D68((double)((float)fmt->letterSpacing * 0.05f))
                                          : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_82011720,
                fmt->IsKerningSet() ? ASValue_82735D68(fmt->IsKerning()) : nullVal);
    fn_826A79D8(self->asObj, ctx, lbl_82011738,
                fmt->IsUrlSet() ? ASValue_82735D68(ASString_82735D68(&ctx->globals->stringManager, fmt->url))
                                : nullVal);
    if (ctx->globals->version == 1) {
        fn_826A79D8(self->asObj, ctx, lbl_821C81EC,
                    fmt->IsColorSet() ? ASValue_82735D68((double)fmt->c.alpha * lbl_82011888) : nullVal);
    }
}
