// Scaleform text CharIterator, constructed over a styled text at a character index: the format
// iterator starts at the range found for the index and moves to the next range when the index
// lies past the found one.
struct FormatRange_82791EF0 {
    int index;  /* 0x0 */
    int length; /* 0x4 */
    int format; /* 0x8 */

    bool Contains(int i) const
    {
        return i >= index && i <= length + index - 1;
    }
};

struct RangeArray_82791EF0 {
    FormatRange_82791EF0 *data; /* 0x0 */
    int size;                   /* 0x4 */

    unsigned int GetSize() const
    {
        return size;
    }

    FormatRange_82791EF0 &operator[](unsigned int index)
    {
        return data[index];
    }
};

struct RangeIterator_82791EF0 {
    RangeArray_82791EF0 *array; /* 0x0 */
    int index;                  /* 0x4 */

    bool IsFinished() const
    {
        return index < 0 || (unsigned int)index >= array->GetSize();
    }

    FormatRange_82791EF0 &operator*()
    {
        return (*array)[index];
    }

    void operator++()
    {
        if (index < array->size) {
            ++index;
        }
    }
};

struct StyledText_82791EF0 {
    unsigned short *text; /* 0x0 */
    unsigned int size;    /* 0x4 */
    int pad8[2];
    RangeArray_82791EF0 formats; /* 0x10 */
};

struct Character_82791EF0 {
    int format;                   /* 0x0 */
    unsigned int index;           /* 0x4 */
    unsigned short character;     /* 0x8 */
    RangeArray_82791EF0 *formats; /* 0xc */
};

extern "C" RangeIterator_82791EF0 *fn_82791650(RangeIterator_82791EF0 *it, RangeArray_82791EF0 *array,
                                               int index);

struct CharIterator_82791EF0 {
    Character_82791EF0 placeHolder;        /* 0x0 */
    RangeIterator_82791EF0 formatIterator; /* 0x10 */
    StyledText_82791EF0 *text;             /* 0x18 */
    int curTextIndex;                      /* 0x1c */
};

extern "C" CharIterator_82791EF0 *fn_82791EF0(CharIterator_82791EF0 *self, StyledText_82791EF0 *ptext,
                                              int index)
{
    self->placeHolder.format = 0;
    self->placeHolder.formats = &ptext->formats;
    self->placeHolder.index = 0;
    self->placeHolder.character = 0;
    fn_82791650(&self->formatIterator, &ptext->formats, index);
    self->text = ptext;
    self->curTextIndex = index;
    if (!self->formatIterator.IsFinished()) {
        if (!(*self->formatIterator).Contains(index) && index > (*self->formatIterator).index) {
            ++self->formatIterator;
        }
    }
    return self;
}
