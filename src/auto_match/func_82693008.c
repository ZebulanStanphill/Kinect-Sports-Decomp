void *memset(void *dst, int value, unsigned int size);

typedef struct Buffer_82693008 {
    void *data;
    int refs;
} Buffer_82693008;

extern void *fn_826914C0(void *heap, unsigned int size, unsigned int align);

int fn_82693008(Buffer_82693008 *buf, void *heap)
{
    if (buf->data == 0) {
        void *data = fn_826914C0(heap, 0x400, 0x400);
        buf->data = data;
        if (data == 0) {
            return 0;
        }
        memset(data, 0, 0x400);
    }
    buf->refs++;
    return 1;
}
