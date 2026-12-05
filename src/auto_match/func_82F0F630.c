extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef void (*ReadRowFn_82F0F630)(int *self, unsigned char *dst, unsigned char *buf, unsigned int size);

/* Reads rows [range[0x30], range[0x31]) through the self[0x14a8] callback into a stack buffer and copies
   each one into the row table at self[0x6af] (row stride self[0xc7]). */
void fn_82F0F630(int *self, int *range)
{
    unsigned char buf[0x1000];
    unsigned char *dst;
    unsigned int rowSize;
    int i = 0;
    dst = (unsigned char *)self[0x6af] + range[0x30] * self[0xc7];
    rowSize = self[0xc7];
    if (range[0x31] - range[0x30] > 0) {
        do {
            ((ReadRowFn_82F0F630)self[0x14a8])(self, dst, buf, self[0xc7]);
            memcpy(dst, buf, rowSize);
            i++;
            dst += rowSize;
        } while (i < range[0x31] - range[0x30]);
    }
}
