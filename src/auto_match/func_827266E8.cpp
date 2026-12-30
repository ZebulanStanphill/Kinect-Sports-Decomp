struct FontData_827266E8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual const char *GetName();

    char pad04[0x10];
    unsigned int flags; /* 0x14 */

    bool IsBold() const
    {
        return (flags & 0x2) != 0;
    }

    bool IsItalic() const
    {
        return (flags & 0x1) != 0;
    }

    bool HasLayout() const
    {
        return (flags & 0x40) == 0;
    }
};

struct FontResource_827266E8 {
    virtual void vf00();
    virtual void vf04();
    virtual unsigned int GetResourceTypeCode();

    char pad04[0x08];
    FontData_827266E8 *font; /* 0x0c */
};

struct ResourceBindData_827266E8 {
    FontResource_827266E8 *res;
    void *owner;
};

struct FontHandle_827266E8 {
    int refCount; /* 0x00 */
};

struct Log_827266E8 {
    char pad00[0x0c];
    char logBase[4]; /* 0x0c */
};

struct MovieDefImpl_827266E8 {
    char pad00[0x2c];
    void *f2c; /* 0x2c */
};

struct EditTextDef_827266E8 {
    char pad00[0x10];
    char fontBind[0x0a];   /* 0x10 */
    unsigned short fontId; /* 0x1a */
    char pad1c[0x10];
    float textHeight;   /* 0x2c */
    unsigned int color; /* 0x30 */
    char pad34[0x04];
    float leftMargin;         /* 0x38 */
    float rightMargin;        /* 0x3c */
    float indent;             /* 0x40 */
    float leading;            /* 0x44 */
    unsigned int defaultText; /* 0x48 */
    char pad4c[0x04];
    unsigned short flags;   /* 0x50 */
    unsigned short pad52;   /* 0x52 */
    unsigned int alignment; /* 0x54 */

    bool IsUseDeviceFont() const
    {
        return (flags & 0x80) != 0;
    }

    bool IsHtml() const
    {
        return (flags & 0x100) != 0;
    }

    bool HasLayout() const
    {
        return (flags & 0x200) != 0;
    }
};

struct EditText_827266E8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual Log_827266E8 *GetLog();

    char pad04[0x0e];
    unsigned short id; /* 0x12 */
    char pad14[0x88];
    EditTextDef_827266E8 *def; /* 0x9c */
    char padA0[0x04];
    MovieDefImpl_827266E8 *movieDef; /* 0xa4 */
};

struct TextFormat_827266E8 {
    char pad00[0x20];
    unsigned int color;         /* 0x20 */
    short letterSpacing;        /* 0x24 */
    unsigned short fontSize;    /* 0x26 */
    unsigned char formatFlags;  /* 0x28 */
    unsigned char pad29;        /* 0x29 */
    unsigned short presentMask; /* 0x2a */
};

struct ParaFormat_827266E8 {
    char pad00[0x0e];
    short indent;               /* 0x0e */
    short leading;              /* 0x10 */
    unsigned short leftMargin;  /* 0x12 */
    unsigned short rightMargin; /* 0x14 */
    unsigned short presentMask; /* 0x16 */
};

struct TempFmt_827266E8 {
    void *vtbl;   /* 0x00 */
    int refCount; /* 0x04 */
    int f08;      /* 0x08 */
    short f0c;    /* 0x0c */
    short f0e;    /* 0x0e */
    short f10;    /* 0x10 */
    short f12;    /* 0x12 */
    short f14;    /* 0x14 */
    short f16;    /* 0x16 */
};

extern "C" {
extern unsigned int lbl_82010C6C[];

void fn_8278DAD0(TextFormat_827266E8 *fmt);
void fn_8278BC18(ParaFormat_827266E8 *fmt);
void fn_827249B8(ResourceBindData_827266E8 *out, MovieDefImpl_827266E8 *movieDef, void *bind);
void fn_8267C4C8(Log_827266E8 *log);
void fn_8267C4F0(Log_827266E8 *log);
void fn_82683F88(void *logBase, const char *fmt, ...);
void fn_8278D240(TextFormat_827266E8 *fmt, const char *name, int len);
void fn_8278D2E0(TextFormat_827266E8 *fmt, bool bold);
void fn_8278D368(TextFormat_827266E8 *fmt, bool italic);
void *fn_8267BED0(EditText_827266E8 *self, int size, int *statId);
FontHandle_827266E8 *fn_826C62B8(void *mem, int a, FontResource_827266E8 *res, int b, int c, void *f2c);
void fn_8278D270(TextFormat_827266E8 *fmt, FontHandle_827266E8 *handle);
void fn_826C6368(FontHandle_827266E8 *handle);
void fn_8267BE38(void *mem);
void fn_82687270(FontResource_827266E8 *res);
void fn_8278B290(TempFmt_827266E8 *obj);
void fn_8267C488(TempFmt_827266E8 *obj);
}

extern "C" void fn_827266E8(EditText_827266E8 *self, TextFormat_827266E8 *textFmt,
                            ParaFormat_827266E8 *paraFmt)
{
    fn_8278DAD0(textFmt);
    fn_8278BC18(paraFmt);

    ResourceBindData_827266E8 bindData;
    int statId;
    if (self->def->fontId != 0) {

        fn_827249B8(&bindData, self->movieDef, self->def->fontBind);
        if (bindData.res == 0) {
            Log_827266E8 *log = self->GetLog();
            if (log != 0) {
                fn_8267C4C8(log);
                fn_82683F88(log->logBase,
                            "Error: Resource for font id = %d is not found in text field id = %d, "
                            "def text = '%s'\n",
                            self->def->fontId, self->id, (const char *)((self->def->defaultText & ~3u) + 8));
                fn_8267C4F0(log);
            }
        } else if ((bindData.res->GetResourceTypeCode() & 0xff00u) != 0x200u) {
            Log_827266E8 *log = self->GetLog();
            if (log != 0) {
                fn_8267C4C8(log);
                fn_82683F88(log->logBase,
                            "Error: Font id = %d is referring to non-font resource in text field "
                            "id = %d, def text = '%s'\n",
                            self->def->fontId, self->id, (const char *)((self->def->defaultText & ~3u) + 8));
                fn_8267C4F0(log);
            }
        } else {
            FontResource_827266E8 *res = bindData.res;
            if (res == 0) {
                goto skip_release;
            }
            fn_8278D240(textFmt, res->font->GetName(), -1);
            if (!self->def->IsUseDeviceFont()) {
                fn_8278D2E0(textFmt, res->font->IsBold());
                fn_8278D368(textFmt, res->font->IsItalic());
                if (!self->def->IsHtml() && res->font->HasLayout()) {
                    statId = 0x146;
                    void *mem = fn_8267BED0(self, 0x1c, &statId);
                    FontHandle_827266E8 *handle =
                        mem != 0 ? fn_826C62B8(mem, 0, res, 0, 0, self->movieDef->f2c) : 0;
                    fn_8278D270(textFmt, handle);
                    if (handle != 0 && --handle->refCount == 0) {
                        fn_826C6368(handle);
                        fn_8267BE38(handle);
                    }
                }
            }
        }
        if (bindData.res != 0) {
            fn_82687270(bindData.res);
        }
    }

skip_release:
    {
        unsigned int fontSize = (unsigned int)self->def->textHeight;
        textFmt->fontSize = (fontSize <= 0x10000u) ? (unsigned short)fontSize : (unsigned short)-1;
        textFmt->presentMask |= 0x8;
    }
    textFmt->color = self->def->color;
    textFmt->presentMask = (unsigned short)((textFmt->presentMask & ~1u) | 1u);

    TempFmt_827266E8 tempFmt;
    tempFmt.vtbl = lbl_82010C6C;
    tempFmt.f08 = 0;
    tempFmt.f0c = 0;
    tempFmt.f0e = 0;
    tempFmt.refCount = 1;
    tempFmt.f10 = 0;
    tempFmt.f12 = 0;
    tempFmt.f14 = 0;
    tempFmt.f16 = 0;

    switch (self->def->alignment) {
    case 0:
        paraFmt->presentMask = (unsigned short)((paraFmt->presentMask & 0xf9fe) | 0x001);
        break;
    case 1:
        paraFmt->presentMask = (unsigned short)((paraFmt->presentMask & 0xf9fe) | 0x201);
        break;
    case 2:
        paraFmt->presentMask = (unsigned short)((paraFmt->presentMask & 0xf9fe) | 0x601);
        break;
    case 3:
        paraFmt->presentMask = (unsigned short)((paraFmt->presentMask & 0xf9fe) | 0x401);
        break;
    }

    if (self->def->HasLayout()) {
        paraFmt->leftMargin = (unsigned short)(unsigned int)(self->def->leftMargin * 0.05f);
        paraFmt->presentMask |= 0x10;
        paraFmt->rightMargin = (unsigned short)(unsigned int)(self->def->rightMargin * 0.05f);
        paraFmt->presentMask |= 0x20;
        paraFmt->indent = (short)(int)(self->def->indent * 0.05f);
        paraFmt->presentMask |= 0x04;
        paraFmt->leading = (short)(int)(self->def->leading * 0.05f);
        paraFmt->presentMask |= 0x08;
    }

    tempFmt.vtbl = lbl_82010C6C;
    fn_8278B290(&tempFmt);
    fn_8267C488(&tempFmt);
}
