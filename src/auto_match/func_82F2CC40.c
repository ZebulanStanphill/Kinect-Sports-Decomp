extern unsigned fn_8265C940(int, int);
extern void fn_8265C990(unsigned, int);

typedef struct Buffer_82F2CC40 {
    char pad0[0x54];
    int ready;
    int width;
    int height;
    int alternateWidth;
    int alternateHeight;
    int cursor;
    char pad6c[0x80 - 0x6c];
    unsigned buffer;
} Buffer_82F2CC40;

unsigned fn_82F2CC40(Buffer_82F2CC40 *self, int width, int height, int alternateWidth, int alternateHeight)
{
    unsigned buffer;
    int paddedWidth;
    int paddedHeight;
    if (height < 0)
        height = -height;
    if (alternateHeight < 0)
        alternateHeight = -alternateHeight;
    self->width = width;
    self->height = height;
    self->alternateWidth = alternateWidth;
    self->alternateHeight = alternateHeight;
    self->cursor = 0;
    if (self->buffer != 0) {
        fn_8265C990(self->buffer, 0x248c8000);
        self->buffer = 0;
    }
    paddedWidth = width <= alternateWidth ? alternateWidth : width;
    paddedHeight = height <= alternateHeight ? alternateHeight : height;
    buffer = fn_8265C940((paddedHeight + 2) * (paddedWidth + 2) * 4, 0x248c8000);
    self->buffer = buffer;
    if (buffer == 0)
        return buffer;
    self->ready = 1;
    return 1;
}
