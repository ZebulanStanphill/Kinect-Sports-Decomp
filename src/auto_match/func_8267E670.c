typedef struct Buffer_8267E670 {
    char pad[0x10];
    char *end;
    char *begin;
} Buffer_8267E670;

typedef struct Reader_8267E670 {
    int f0;
    Buffer_8267E670 *buf;
    int pos;
} Reader_8267E670;

unsigned char fn_8267E670(Reader_8267E670 *self)
{
    Buffer_8267E670 *b = self->buf;
    if (b == 0)
        return 0;
    return (int)(b->end - b->begin) >= self->pos;
}
