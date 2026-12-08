typedef struct Paragraph_827979F8 {
    unsigned short *text; /* 0x00 */
    unsigned int length;  /* 0x04 */
    int unk8;             /* 0x08 */
    void *format;         /* 0x0c */
} Paragraph_827979F8;

typedef struct ParagraphArray_827979F8 {
    Paragraph_827979F8 **data; /* 0x00 */
    int size;                  /* 0x04 */
} ParagraphArray_827979F8;

typedef struct ParagraphsIterator_827979F8 {
    ParagraphArray_827979F8 *array; /* 0x00 */
    int index;                      /* 0x04 */
} ParagraphsIterator_827979F8;

struct StyledText_827979F8;

typedef struct StyledTextVtbl_827979F8 {
    void *slot0;
    void (*OnTextChanged)(struct StyledText_827979F8 *self, unsigned int start, unsigned int length,
                          const char *text);
} StyledTextVtbl_827979F8;

typedef struct StyledText_827979F8 {
    StyledTextVtbl_827979F8 *vtbl;      /* 0x00 */
    char pad4[0x8];                     /* 0x04 */
    ParagraphArray_827979F8 paragraphs; /* 0x0c */
    char pad14[0xc];                    /* 0x14 */
    unsigned char flags;                /* 0x20 */
} StyledText_827979F8;

extern char lbl_82196582;

extern unsigned char fn_8278FD18(Paragraph_827979F8 *paragraph);
extern unsigned char fn_8278FD68(Paragraph_827979F8 *paragraph);
extern void fn_82791070(ParagraphsIterator_827979F8 *out, StyledText_827979F8 *self, unsigned int index,
                        unsigned int *indexInParagraph);
extern unsigned int fn_827912D8(StyledText_827979F8 *self);
extern void *fn_82794B88(StyledText_827979F8 *self);
extern void fn_82796240(Paragraph_827979F8 *dst, void *allocator, Paragraph_827979F8 *src, unsigned int start,
                        unsigned int dstStart, unsigned int count);
extern Paragraph_827979F8 *fn_82796498(StyledText_827979F8 *self, void *format);
extern Paragraph_827979F8 *fn_82796570(StyledText_827979F8 *self, Paragraph_827979F8 *paragraph);
extern void fn_82796E58(StyledText_827979F8 *self);
extern void fn_827977F8(StyledText_827979F8 *self);

static __forceinline unsigned char IsAtEnd(ParagraphArray_827979F8 *array, int index)
{
    return array == 0 || index < 0 || index >= array->size;
}

static __forceinline unsigned char IsOutOfRange(ParagraphArray_827979F8 *array, int index)
{
    return index < 0 || index >= array->size;
}

static __forceinline unsigned int GetLength(Paragraph_827979F8 *paragraph)
{
    unsigned int length = paragraph->length;
    if (length != 0 && fn_8278FD18(paragraph))
        length--;
    return length;
}

void fn_827979F8(StyledText_827979F8 *self, StyledText_827979F8 *dest, unsigned int start, unsigned int end)
{
    unsigned int remaining;
    unsigned int offset;
    Paragraph_827979F8 *last;
    int lastIndex;
    ParagraphArray_827979F8 *array;
    int index;

    if (end == 0xffffffff)
        end = fn_827912D8(self);
    remaining = end - start;
    offset = 0;
    fn_827977F8(dest);
    dest->vtbl->OnTextChanged(dest, start, remaining, &lbl_82196582);
    {
        ParagraphsIterator_827979F8 it;
        fn_82791070(&it, self, start, &offset);
        array = it.array;
        index = it.index;
    }
    if (!IsAtEnd(array, index)) {
        unsigned int first = offset;
        if (first != 0) {
            Paragraph_827979F8 *src = array->data[index];
            Paragraph_827979F8 *para = fn_82796498(dest, src->format);
            unsigned int n = GetLength(src) - first;
            if (n >= remaining)
                n = remaining;
            fn_82796240(para, fn_82794B88(dest), src, first, 0, n);
            remaining -= n;
            if (index < array->size)
                index++;
        }
        while (!IsAtEnd(array, index) && remaining != 0) {
            unsigned int n = GetLength(array->data[index]);
            if (n > remaining) {
                Paragraph_827979F8 *src = array->data[index];
                Paragraph_827979F8 *para = fn_82796498(dest, src->format);
                fn_82796240(para, fn_82794B88(dest), src, 0, 0, remaining);
                break;
            }
            fn_82796570(dest, array->data[index]);
            remaining -= n;
            if (index < array->size)
                index++;
        }
    }
    lastIndex = dest->paragraphs.size - 1;
    if (!IsOutOfRange(&dest->paragraphs, lastIndex))
        last = dest->paragraphs.data[lastIndex];
    else
        last = 0;
    if (last != 0 && fn_8278FD68(last))
        fn_82796498(dest, last->format);
    fn_82796E58(dest);
    if (self->flags & 1)
        dest->flags |= 1;
}
