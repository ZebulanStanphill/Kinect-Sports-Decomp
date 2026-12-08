typedef struct StringData_82724BE0 {
    int pad0;
    long refCount; /* 0x04 */
    char text[1];  /* 0x08 */
} StringData_82724BE0;

typedef struct String_82724BE0 {
    unsigned int tagged; /* data pointer, low two bits are flags */
} String_82724BE0;

typedef struct Stream_82724BE0 {
    char pad0[0x15];
    unsigned char unusedBits; /* 0x15 */
    char pad16[0x16];
    int pos;  /* 0x2c */
    int size; /* 0x30 */
    char pad34[0x8];
    unsigned char *data; /* 0x3c */
} Stream_82724BE0;

typedef struct Loader_82724BE0 {
    char pad00[0x20];
    void *resources; /* 0x20 */
    char pad24[4];
    Stream_82724BE0 stream; /* 0x28 */
    char pad68[0x314 - 0x68];
    Stream_82724BE0 *altStream; /* 0x314 */
} Loader_82724BE0;

typedef struct Rect_82724BE0 {
    float left, top, right, bottom;
} Rect_82724BE0;

typedef struct Handle_82724BE0 {
    int type;
    void *resource;
} Handle_82724BE0;

/* A resource id. The font id is stored whole and logged through its low half (lhz 0x1a). */
typedef union ResourceId_82724BE0 {
    unsigned int id;

    struct {
        unsigned short type;
        unsigned short index;
    } parts;
} ResourceId_82724BE0;

typedef struct EditText_82724BE0 {
    char pad00[0x10];
    char font[8];               /* 0x10 */
    ResourceId_82724BE0 fontId; /* 0x18 */
    Rect_82724BE0 rect;         /* 0x1c */
    float fontHeight;           /* 0x2c */
    unsigned char color[4];     /* 0x30 */
    int maxLength;              /* 0x34 */
    float leftMargin;           /* 0x38 */
    float rightMargin;          /* 0x3c */
    float indent;               /* 0x40 */
    float leading;              /* 0x44 */
    String_82724BE0 text;       /* 0x48 */
    String_82724BE0 varName;    /* 0x4c */
    unsigned short flags;       /* 0x50 */
    int alignment;              /* 0x54 */
} EditText_82724BE0;

extern void fn_826E8FF0(Stream_82724BE0 *in, Rect_82724BE0 *rect);
extern void fn_826C8C70(Stream_82724BE0 *in, const char *format, ...);
extern unsigned int fn_826E8488(Stream_82724BE0 *in, int bits);
extern void fn_826E7800(Stream_82724BE0 *in, int count);
extern void fn_826E7990(Stream_82724BE0 *in);
extern void fn_826DC448(void *resources, Handle_82724BE0 *handle, ResourceId_82724BE0 *key);
extern void fn_826D6290(void *font, Handle_82724BE0 *handle);
extern void fn_82687270(void *resource);
extern void fn_826E9188(Stream_82724BE0 *in, unsigned char *color);
extern void fn_826E9530(Stream_82724BE0 *in, String_82724BE0 *string);

static __forceinline unsigned char ReadU8(Stream_82724BE0 *in)
{
    unsigned char value;

    in->unusedBits = 0;
    if (in->size - in->pos < 1)
        fn_826E7990(in);
    value = in->data[in->pos];
    in->pos += 1;
    return value;
}

static __forceinline unsigned short ReadU16(Stream_82724BE0 *in)
{
    unsigned char *bytes;
    unsigned short value;

    in->unusedBits = 0;
    if (in->size - in->pos < 2)
        fn_826E7800(in, 2);
    bytes = in->data + in->pos;
    value = (bytes[1] << 8) | bytes[0];
    in->pos += 2;
    return value;
}

static __forceinline short ReadS16(Stream_82724BE0 *in)
{
    return (short)ReadU16(in);
}

static __forceinline void SetFlag(EditText_82724BE0 *self, unsigned short flag, unsigned int on)
{
    if (on)
        self->flags |= flag;
    else
        self->flags &= ~flag;
}

static __forceinline unsigned char GetFlag(EditText_82724BE0 *self, int shift)
{
    return (self->flags & (1 << shift)) != 0;
}

static __forceinline const char *Text(String_82724BE0 *string)
{
    return ((StringData_82724BE0 *)(string->tagged & ~3u))->text;
}

void fn_82724BE0(EditText_82724BE0 *self, Loader_82724BE0 *loader)
{
    Stream_82724BE0 *in = loader->altStream ? loader->altStream : &loader->stream;
    unsigned char hasText;
    unsigned char hasColor;
    unsigned char hasMaxLength;
    unsigned char hasFont;
    unsigned char hasLayout;
    Handle_82724BE0 handle;

    fn_826E8FF0(in, &self->rect);
    fn_826C8C70(in, "  TextRect = { l: %f, t: %f, r: %f, b: %f }\n", self->rect.left, self->rect.top,
                self->rect.right, self->rect.bottom);
    in->unusedBits = 0;
    hasText = fn_826E8488(in, 1) ? 1 : 0;
    SetFlag(self, 0x1, fn_826E8488(in, 1));
    SetFlag(self, 0x2, fn_826E8488(in, 1));
    SetFlag(self, 0x4, fn_826E8488(in, 1));
    SetFlag(self, 0x8, fn_826E8488(in, 1));
    fn_826C8C70(in, "  WordWrap = %d, Multiline = %d, Password = %d, ReadOnly = %d\n", GetFlag(self, 0),
                GetFlag(self, 1), GetFlag(self, 2), GetFlag(self, 3));
    hasColor = fn_826E8488(in, 1) ? 1 : 0;
    hasMaxLength = fn_826E8488(in, 1) ? 1 : 0;
    hasFont = fn_826E8488(in, 1) ? 1 : 0;
    fn_826E8488(in, 1);
    SetFlag(self, 0x10, fn_826E8488(in, 1));
    hasLayout = fn_826E8488(in, 1) ? 1 : 0;
    SetFlag(self, 0x20, fn_826E8488(in, 1) == 0);
    SetFlag(self, 0x40, fn_826E8488(in, 1));
    fn_826E8488(in, 1);
    SetFlag(self, 0x80, fn_826E8488(in, 1));
    SetFlag(self, 0x100, fn_826E8488(in, 1) == 0);
    fn_826C8C70(in, "  AutoSize = %d, Selectable = %d, Border = %d, Html = %d, UseDeviceFont = %d\n",
                GetFlag(self, 4), GetFlag(self, 5), GetFlag(self, 6), GetFlag(self, 7), GetFlag(self, 8));

    if (hasFont) {
        self->fontId.id = ReadU16(in);
        self->fontHeight = (float)ReadU16(in);
        fn_826C8C70(in, "  HasFont: font id = %d\n", self->fontId.parts.index);
        {
            ResourceId_82724BE0 key;
            handle.type = 0;
            handle.resource = 0;
            key = self->fontId;
            fn_826DC448(loader->resources, &handle, &key);
            fn_826D6290(self->font, &handle);
            if (handle.type == 0 && handle.resource != 0)
                fn_82687270(handle.resource);
        }
    }
    if (hasColor) {
        fn_826E9188(in, self->color);
        fn_826C8C70(in, "  HasColor\n");
    }
    if (hasMaxLength) {
        self->maxLength = ReadU16(in);
        fn_826C8C70(in, "  HasMaxLength: len = %d\n", self->maxLength);
    }
    if (hasLayout) {
        self->flags |= 0x200;
        self->alignment = ReadU8(in);
        self->leftMargin = (float)ReadU16(in);
        self->rightMargin = (float)ReadU16(in);
        self->indent = (float)ReadS16(in);
        self->leading = (float)ReadS16(in);
        fn_826C8C70(in,
                    "  HasLayout: alignment = %d, leftmarg = %f, rightmarg = %f, indent = %f, leading = %f\n",
                    self->alignment, self->leftMargin, self->rightMargin, self->indent, self->leading);
    }
    fn_826E9530(in, &self->varName);
    if (hasText)
        fn_826E9530(in, &self->text);
    fn_826C8C70(in, "EditTextChar, varname = %s, text = %s\n", Text(&self->varName), Text(&self->text));
}
