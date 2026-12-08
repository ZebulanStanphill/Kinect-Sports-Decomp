typedef struct Block_82A3F7B8 {
    void *data;
    int size;
    unsigned int freeMask;
} Block_82A3F7B8;

extern void *fn_8265C940(unsigned int size, unsigned int flags);

int fn_82A3F7B8(Block_82A3F7B8 *self, int unused, int size, unsigned int count)
{
    unsigned int mask;
    int hr;

    self->data = fn_8265C940(size * count, 0x24970000);
    if (self->data != 0) {
        self->size = size;
        hr = 0;
        mask = (unsigned int)((unsigned __int64)1 << count) - 1;
    } else {
        hr = 0x8007000e;
        mask = 0;
        self->size = 0;
    }
    self->freeMask = mask;
    return hr;
}
