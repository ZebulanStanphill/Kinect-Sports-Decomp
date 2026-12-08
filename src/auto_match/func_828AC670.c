typedef struct Reader_828AC670 {
    int pad0;
    unsigned char valid;    /* 0x4 */
    int pos;                /* 0x8 */
    int bit;                /* 0xc */
    const char *data;       /* 0x10 */
    int size;               /* 0x14 */
} Reader_828AC670;

void fn_828AC670(Reader_828AC670 *self, const char *data, int size)
{
    self->data = data;
    self->size = size;
    self->pos = 0;
    self->bit = 0;
    self->valid = data + size != 0;
}
