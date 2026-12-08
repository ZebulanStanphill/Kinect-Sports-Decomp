typedef struct Reader_82A3DB90 {
    char pad0[0xc];
    unsigned int words[3];
    char pad18[0x2b04 - 0x18];
    unsigned char *pos;
    unsigned char *end;
} Reader_82A3DB90;

int fn_82A3DB90(Reader_82A3DB90 *self)
{
    unsigned int *out = self->words;
    unsigned char *p = self->pos - 2;
    int i;

    self->pos = p;
    if (p + 4 >= self->end) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        out[i] = ((((p[3] << 8) | p[2]) << 8 | p[1]) << 8) | p[0];
        p += 4;
    }
    self->pos = p;
    return 1;
}
