typedef struct Buffer_8267E6E0 {
    char pad[0x10];
    char *end;
    char *begin;
} Buffer_8267E6E0;

typedef struct Reader_8267E6E0 {
    char pad[0x10];
    Buffer_8267E6E0 *buf;
    int pos;
} Reader_8267E6E0;

unsigned char fn_8267E6E0(Reader_8267E6E0 *self)
{
    Buffer_8267E6E0 *b = self->buf;
    if (b == 0)
        return 0;
    return (int)(b->end - b->begin) >= self->pos;
}
