struct Paragraph_82791070 {
    int unk0;                /* 0x00 */
    unsigned int size;       /* 0x04 */
    char pad8[0x14];         /* 0x08 */
    unsigned int startIndex; /* 0x1c */

    unsigned int GetSize() const
    {
        return size;
    }

    unsigned int GetStartIndex() const
    {
        return startIndex;
    }
};

struct ParagraphArray_82791070 {
    Paragraph_82791070 **data; /* 0x00 */
    unsigned int size;         /* 0x04 */

    unsigned int GetSize() const
    {
        return size;
    }

    Paragraph_82791070 *&operator[](unsigned int index)
    {
        return data[index];
    }

    Paragraph_82791070 **GetData() const
    {
        return data;
    }
};

struct ParagraphsIterator_82791070 {
    ParagraphArray_82791070 *array; /* 0x00 */
    int index;                      /* 0x04 */

    ParagraphsIterator_82791070() : array(0), index(-1)
    {
    }

    ParagraphsIterator_82791070(ParagraphArray_82791070 *arr, int idx) : array(arr), index(idx)
    {
    }

    Paragraph_82791070 *operator->()
    {
        return (*array)[index];
    }
};

struct StyledText_82791070 {
    char pad0[0xc];                     /* 0x00 */
    ParagraphArray_82791070 paragraphs; /* 0x0c */

    ParagraphsIterator_82791070 GetParagraphByIndex(unsigned int index, unsigned int *indexInParagraph);
};

typedef struct {
    unsigned short *text;
    unsigned int count;
} Item_827921B8;

extern "C" unsigned char fn_8278FD18(void *);
extern "C" unsigned int fn_827912D8(void *self);
extern "C" void fn_82773958(unsigned short **out, unsigned int size);
extern "C" void *memcpy(void *, const void *, unsigned int);

extern "C" void fn_827921B8(void *self, unsigned short **out, unsigned int start, unsigned int end)
{
    unsigned int offset;
    unsigned int remaining;
    unsigned int total;
    unsigned int len;
    ParagraphArray_82791070 *vec;
    if (end == 0xffffffff)
        end = fn_827912D8(self);
    len = end - start;
    fn_82773958(out, len + 1);
    offset = 0;
    remaining = len;
    ParagraphsIterator_82791070 it = ((StyledText_82791070 *)self)->GetParagraphByIndex(start, &offset);
    total = 0;
    vec = it.array;
    for (;;) {
        Item_827921B8 *item;
        unsigned int n;
        unsigned char bad;
        if (vec == 0 || it.index < 0 || it.index >= (int)vec->size)
            bad = 1;
        else
            bad = 0;
        if (bad)
            break;
        if (remaining == 0)
            break;
        item = (Item_827921B8 *)vec->data[it.index];
        n = item->count;
        if (n != 0 && fn_8278FD18(item))
            n--;
        n -= offset;
        if (n > remaining)
            n = remaining;
        memcpy(*out + total, item->text + offset, n * 2);
        total += n;
        offset = 0;
        remaining -= n;
        if (it.index < (int)vec->size)
            it.index++;
    }
    (*out)[total] = 0;
}
