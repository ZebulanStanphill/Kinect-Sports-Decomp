typedef struct Paragraph_82796B38 {
    unsigned short *text;    /* 0x00 */
    unsigned int length;     /* 0x04 */
    char pad8[0x14];         /* 0x08 */
    unsigned int startIndex; /* 0x1c */
} Paragraph_82796B38;

typedef struct ParagraphArray_82796B38 {
    Paragraph_82796B38 **data; /* 0x00 */
    int size;                  /* 0x04 */
} ParagraphArray_82796B38;

typedef struct TextFormat_82796B38 {
    char pad0[0x10];        /* 0x00 */
    char url[0x18];         /* 0x10 */
    unsigned short present; /* 0x28 */
    unsigned short flags;   /* 0x2a */
} TextFormat_82796B38;

struct StyledText_82796B38;

typedef struct StyledTextVtbl_82796B38 {
    void *slot0;
    void *slot1;
    void (*OnTextInserted)(struct StyledText_82796B38 *self, unsigned int index, unsigned int length,
                           const unsigned short *text);
} StyledTextVtbl_82796B38;

typedef struct StyledText_82796B38 {
    StyledTextVtbl_82796B38 *vtbl;      /* 0x00 */
    int unk4;                           /* 0x04 */
    void *allocator;                    /* 0x08 */
    ParagraphArray_82796B38 paragraphs; /* 0x0c */
    char pad14[0xc];                    /* 0x14 */
    unsigned char unused20 : 6;         /* 0x20 */
    unsigned char newLineIsCr : 1;
    unsigned char hasUrl : 1;
} StyledText_82796B38;

extern unsigned int fn_826BCDE8(const unsigned short *str);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82790FA0(Paragraph_82796B38 *paragraph, void *allocator, void *paraFormat);
extern unsigned int fn_8268ACE8(void *str);
extern unsigned char fn_8278FD18(Paragraph_82796B38 *paragraph);
extern unsigned short *fn_82792F70(Paragraph_82796B38 *paragraph, void *allocator, unsigned int pos,
                                   unsigned int count);
extern void fn_82795998(Paragraph_82796B38 *paragraph);
extern void fn_82795C78(Paragraph_82796B38 *paragraph, void *allocator, TextFormat_82796B38 *format,
                        unsigned int start, unsigned int end);
extern void fn_82795EE0(Paragraph_82796B38 *paragraph, void *allocator, TextFormat_82796B38 *format);
extern Paragraph_82796B38 *fn_82796498(StyledText_82796B38 *self, void *paraFormat);

static __forceinline unsigned char IsOutOfRange(ParagraphArray_82796B38 *array, int index)
{
    return index < 0 || index >= array->size;
}

static __forceinline unsigned int GetLength(Paragraph_82796B38 *paragraph)
{
    unsigned int length = paragraph->length;
    if (length != 0 && fn_8278FD18(paragraph))
        length--;
    return length;
}

static __forceinline unsigned int NewLineChar(StyledText_82796B38 *self)
{
    return self->newLineIsCr ? '\r' : '\n';
}

static __forceinline unsigned char IsUrlSet(TextFormat_82796B38 *format)
{
    return (format->flags & 0x100) != 0 && fn_8268ACE8(format->url) != 0;
}

unsigned int fn_82796B38(StyledText_82796B38 *self, const unsigned short *str, unsigned int length, int keepCrLf,
                         TextFormat_82796B38 *format, void *paraFormat)
{
    const unsigned short *end;
    Paragraph_82796B38 *para;
    unsigned int startIndex;
    unsigned int total;
    unsigned int iteration;
    unsigned int c;
    int lastIndex;

    c = 0;
    if (length == 0xffffffff)
        length = fn_826BCDE8(str);
    end = str + length;
    lastIndex = self->paragraphs.size - 1;
    if (!IsOutOfRange(&self->paragraphs, lastIndex))
        para = self->paragraphs.data[lastIndex];
    else
        para = 0;
    if (para == 0)
        startIndex = 0;
    else
        startIndex = para->startIndex;
    self->vtbl->OnTextInserted(self, startIndex, length, str);
    total = 0;
    iteration = 0;
    do {
        unsigned int pos;
        unsigned int count;

        if (iteration++ == 0 && para != 0) {
            fn_82795998(para);
            pos = GetLength(para);
            if (pos == 0 && paraFormat != 0)
                fn_82790FA0(para, self->allocator, paraFormat);
        } else {
            para = fn_82796498(self, paraFormat);
            pos = 0;
            para->startIndex = startIndex;
        }
        count = 0;
        if (!keepCrLf && c == '\r' && *str == '\n') {
            str++;
            if (--length == 0)
                break;
        }
        for (; count < length; count++) {
            c = str[count];
            if (c == '\n' || c == '\r' || c == 0)
                break;
        }
        if (c == '\n' || c == '\r')
            count++;
        {
            unsigned short *dst = fn_82792F70(para, self->allocator, pos, count);
            memcpy(dst, str, count * 2);
        }
        str += count;
        length -= count;
        if (c == '\n' || c == '\r') {
            unsigned int newLine = NewLineChar(self);
            if (c != newLine) {
                unsigned int n = GetLength(para);
                if (n != 0)
                    para->text[n - 1] = (unsigned short)NewLineChar(self);
                c = NewLineChar(self);
            }
        }
        fn_82795C78(para, self->allocator, format, pos, 0xffffffff);
        total += count;
        startIndex += count + pos;
    } while (str < end && c != 0);
    if (c == NewLineChar(self))
        para = fn_82796498(self, paraFormat);
    fn_82795EE0(para, self->allocator, format);
    if (IsUrlSet(format))
        self->hasUrl = 1;
    return total;
}
