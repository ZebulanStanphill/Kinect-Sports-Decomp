typedef struct WideBuffer_82E450D0 {
    unsigned int flags;   /* 0x00 */
    int length;           /* 0x04 */
    int capacity;         /* 0x08 */
    unsigned short *data; /* 0x0c */
} WideBuffer_82E450D0;

extern int fn_82E44DA0(WideBuffer_82E450D0 *self, int size);
extern void fn_82E44D20(WideBuffer_82E450D0 *self, int length);
extern unsigned short *fn_82F700E0(void *a, unsigned short *dst, void *c);
extern int fn_82F64CE0(const unsigned short *text);

/* Reserves 32 more characters, writes into the free space and extends the length by what was written. */
int fn_82E450D0(WideBuffer_82E450D0 *self, void *a, void *c)
{
    int written;

    if (fn_82E44DA0(self, self->length + 0x20) < 0) {
        return (self->flags & 0x08000000) ? 0x8007000e : 0;
    }
    written = fn_82F64CE0(fn_82F700E0(a, self->data + self->length, c));
    fn_82E44D20(self, written + self->length);
    return 0;
}
