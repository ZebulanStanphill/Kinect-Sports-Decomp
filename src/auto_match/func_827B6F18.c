typedef struct {
    int pad0;
    int format;
    int frameSize;
    int rate;
    unsigned int total;
    unsigned int block;
    unsigned int count;
    char pad1c[0x5c];
    char buffer[4];
    int bufferSize;
} Stream_827B6F18;
extern void fn_827B6E70(Stream_827B6F18 *s);
extern void fn_827B5F38(void *buffer, unsigned int size, int flags);

void fn_827B6F18(Stream_827B6F18 *s, int format, int frameSize, int rate, unsigned int total, unsigned int block)
{
    unsigned int count;
    int size;
    fn_827B6E70(s);
    s->format = format;
    s->frameSize = frameSize;
    s->rate = rate;
    count = total / block;
    size = count * frameSize;
    s->total = total;
    s->block = block;
    s->count = count;
    fn_827B5F38(s->buffer, size, 0);
    s->bufferSize = size;
}
