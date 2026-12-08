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
} Item_82795FB8;

typedef struct {
    char pad[8];
    int owner;
    char padC[0x14];
    unsigned char flags;
} Text_82795FB8;

typedef struct {
    char pad[0x10];
    int list;
    char pad14[0x16];
    unsigned short flags;
} Style_82795FB8;

extern "C" unsigned char fn_8278FD18(void *);
extern "C" void fn_82795C78(Item_82795FB8 *item, int owner, Style_82795FB8 *style, unsigned int from,
                            unsigned int to);
extern "C" void *fn_8268ACE8(int *list);

extern "C" void fn_82795FB8(Text_82795FB8 *self, Style_82795FB8 *style, unsigned int start, unsigned int end)
{
    unsigned int offset;
    unsigned int remaining;
    unsigned char changed;
    ParagraphsIterator_82791070 it = ((StyledText_82791070 *)self)->GetParagraphByIndex(start, &offset);
    remaining = end - start;
    for (;;) {
        Item_82795FB8 *item;
        unsigned int n;
        unsigned int last;
        unsigned char bad;
        if (it.array == 0 || it.index < 0 || it.index >= (int)it.array->size)
            bad = 1;
        else
            bad = 0;
        if (bad)
            break;
        item = (Item_82795FB8 *)it.array->data[it.index];
        n = item->count;
        if (n != 0 && fn_8278FD18(item))
            n--;
        last = remaining + offset;
        if (last > n)
            last = n;
        else if (last != n)
            goto call;
        if (fn_8278FD18(item)) {
            last++;
            if (remaining != 0xffffffff)
                remaining++;
        }
    call:
        fn_82795C78(item, self->owner, style, offset, last);
        remaining = remaining - last + offset;
        offset = 0;
        if (it.index < (int)it.array->size)
            it.index++;
    }
    if ((style->flags & 0x100) != 0 && fn_8268ACE8(&style->list) != 0)
        changed = 1;
    else
        changed = 0;
    if (changed)
        self->flags |= 1;
}
