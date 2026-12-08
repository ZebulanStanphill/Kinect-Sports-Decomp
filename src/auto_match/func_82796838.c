typedef struct Paragraph_82796838 {
    unsigned short *text;    /* 0x00 */
    unsigned int length;     /* 0x04 */
    char pad8[0x14];         /* 0x08 */
    unsigned int startIndex; /* 0x1c */
} Paragraph_82796838;

typedef struct ParagraphArray_82796838 {
    Paragraph_82796838 **data; /* 0x00 */
    int size;                  /* 0x04 */
} ParagraphArray_82796838;

typedef struct TextFormat_82796838 {
    char pad0[0x10];        /* 0x00 */
    char url[0x18];         /* 0x10 */
    unsigned short present; /* 0x28 */
    unsigned short flags;   /* 0x2a */
} TextFormat_82796838;

struct StyledText_82796838;

typedef struct StyledTextVtbl_82796838 {
    void *slot0;
    void (*OnTextInserted)(struct StyledText_82796838 *self, unsigned int index, unsigned int length,
                           const char *text);
} StyledTextVtbl_82796838;

typedef struct StyledText_82796838 {
    StyledTextVtbl_82796838 *vtbl;      /* 0x00 */
    int unk4;                           /* 0x04 */
    void *allocator;                    /* 0x08 */
    ParagraphArray_82796838 paragraphs; /* 0x0c */
    char pad14[0xc];                    /* 0x14 */
    unsigned char flags;                /* 0x20 */
} StyledText_82796838;

extern unsigned int strlen(const char *s);
extern unsigned int fn_8268ACE8(void *str);
extern unsigned int fn_826BD078(const char **p);
extern unsigned char fn_8278FD18(Paragraph_82796838 *paragraph);
extern unsigned short *fn_82792F70(Paragraph_82796838 *paragraph, void *allocator, unsigned int pos,
                                   unsigned int count);
extern void fn_82795998(Paragraph_82796838 *paragraph);
extern void fn_82795C78(Paragraph_82796838 *paragraph, void *allocator, TextFormat_82796838 *format,
                        unsigned int start, unsigned int end);
extern void fn_82795EE0(Paragraph_82796838 *paragraph, void *allocator, TextFormat_82796838 *format);
extern Paragraph_82796838 *fn_82796498(StyledText_82796838 *self, void *paraFormat);

static __forceinline unsigned char IsOutOfRange(ParagraphArray_82796838 *array, int index)
{
    return index < 0 || index >= array->size;
}

static __forceinline unsigned int GetLength(Paragraph_82796838 *paragraph)
{
    unsigned int length = paragraph->length;
    if (length != 0 && fn_8278FD18(paragraph))
        length--;
    return length;
}

static __forceinline unsigned int NewLineChar(StyledText_82796838 *self)
{
    return (self->flags & 2) ? '\r' : '\n';
}

static __forceinline unsigned char IsUrlSet(TextFormat_82796838 *format)
{
    return (format->flags & 0x100) != 0 && fn_8268ACE8(format->url) != 0;
}

unsigned int fn_82796838(StyledText_82796838 *self, const char *str, unsigned int length, int keepCrLf,
                         TextFormat_82796838 *format, void *paraFormat)
{
    const char *text = str;
    const char *end;
    const char *p;
    Paragraph_82796838 *para;
    unsigned int startIndex;
    unsigned int total;
    unsigned int iteration;
    unsigned int c;
    int lastIndex;

    if (length == 0xffffffff)
        length = strlen(text);
    end = text + length;
    c = 0;
    total = 0;
    lastIndex = self->paragraphs.size - 1;
    if (!IsOutOfRange(&self->paragraphs, lastIndex))
        para = self->paragraphs.data[lastIndex];
    else
        para = 0;
    if (para == 0)
        startIndex = 0;
    else
        startIndex = para->startIndex;
    self->vtbl->OnTextInserted(self, startIndex, length, text);
    iteration = 0;
    do {
        unsigned int pos;
        unsigned int count;
        unsigned int prev;

        if (iteration++ == 0 && para != 0) {
            fn_82795998(para);
            pos = GetLength(para);
        } else {
            para = fn_82796498(self, paraFormat);
            pos = 0;
            para->startIndex = startIndex;
        }
        prev = c;
        p = text;
        count = 0;
        c = 0xffffffff;
        while (p < end && c != 0) {
            unsigned int ch = fn_826BD078(&p);
            if (!keepCrLf && prev == '\r' && count == 0) {
                prev = 0xffffffff;
                if (ch == '\n') {
                    text++;
                    continue;
                }
            }
            c = ch;
            if (c == '\n' || c == '\r')
                break;
            count++;
        }
        if (c == '\n' || c == '\r')
            count++;
        if (count != 0) {
            unsigned short *dst = fn_82792F70(para, self->allocator, pos, count);
            p = text;
            c = 0xffffffff;
            while (p < end && c != 0) {
                c = fn_826BD078(&p);
                if (c == '\r' || c == '\n')
                    c = NewLineChar(self);
                *dst++ = (unsigned short)c;
                if (c == NewLineChar(self))
                    break;
            }
            fn_82795C78(para, self->allocator, format, pos, 0xffffffff);
            total += count;
            startIndex += count + pos;
            text = p;
        }
    } while (text < end && c != 0);
    if (c == NewLineChar(self))
        para = fn_82796498(self, paraFormat);
    fn_82795EE0(para, self->allocator, format);
    if (IsUrlSet(format))
        self->flags |= 1;
    return total;
}
