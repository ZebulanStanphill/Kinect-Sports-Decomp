typedef struct Output_82A368C8 {
    void *data;
    unsigned int capacity;
    unsigned int size;
    unsigned int calls;
    unsigned int lastCall;
} Output_82A368C8;

extern int fn_82A36838(void *self);
extern int fn_82A366C8(void *output, int unused, int value);
extern int fn_82A39260(void *self, void *source, unsigned int size, void *out, int flags);
extern int fn_82A392D0(void *self);

static __forceinline void DecodeChunks_82A368C8(char *decoder, char *source, unsigned int count,
                                                Output_82A368C8 *output, int *temporary, unsigned int call)
{
    unsigned int chunk = 0;

    while (count != 0) {
        if (count < 0x8000) {
            chunk = count;
        } else {
            chunk = 0x8000;
        }
        call++;
        if (count <= 0x8000) {
            output->lastCall = call;
        }
        fn_82A39260(decoder, source, chunk, temporary, 0);
        source += chunk;
        count -= chunk;
    }
}

int fn_82A368C8(char *self, void *dest, unsigned int *size, char *source, unsigned int count)
{
    Output_82A368C8 output;
    int temporary[4];
    unsigned int call;
    int result = 0;
    char *decoder = self + 0x10;

    if (!(*(unsigned int *)(self + 8) & 1)) {
        fn_82A36838(self);
    }
    output.data = dest;
    output.capacity = *size;
    output.size = 0;
    call = 0;
    *(Output_82A368C8 **)(decoder + 0x4330) = &output;
    *(void **)(decoder + 0x4340) = (void *)fn_82A366C8;
    output.calls = 0;
    output.lastCall = 0;
    DecodeChunks_82A368C8(decoder, source, count, &output, temporary, call);
    fn_82A392D0(decoder);
    *size = output.size;
    if (output.size > output.capacity) {
        result = 6;
    }
    return result;
}
