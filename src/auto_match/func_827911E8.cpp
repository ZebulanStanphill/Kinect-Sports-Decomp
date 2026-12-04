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
} Item_827911E8;

typedef struct {
    char pad[8];
    int owner;
} Text_827911E8;

extern "C" unsigned char fn_8278FD18(void *);
extern "C" void fn_82790FA0(Item_827911E8 *item, int owner, void *arg);

extern "C" void fn_827911E8(Text_827911E8 *self, void *arg, unsigned int start, unsigned int end)
{
    unsigned int offset;
    unsigned int remaining;
    ParagraphsIterator_82791070 it = ((StyledText_82791070 *)self)->GetParagraphByIndex(start, &offset);
    remaining = end - start;
    int *index = &it.index;
    for (;;) {
        Item_827911E8 *item;
        unsigned int n;
        unsigned int used;
        unsigned char bad;
        if (it.array == 0 || (*index) < 0 || (*index) >= (int)it.array->size)
            bad = 1;
        else
            bad = 0;
        if (bad)
            break;
        item = (Item_827911E8 *)it.array->data[(*index)];
        if (offset == 0)
            fn_82790FA0(item, self->owner, arg);
        if (remaining == 0)
            break;
        n = item->count;
        if (n != 0 && fn_8278FD18(item))
            n--;
        used = remaining > n ? n : remaining + offset;
        remaining = remaining - used + offset;
        offset = 0;
        if ((*index) < (int)it.array->size)
            (*index)++;
    }
}
