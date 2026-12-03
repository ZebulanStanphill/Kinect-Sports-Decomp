typedef struct Cursor_8275E498 {
    char pad00[0x20];
    unsigned char op; /* 0x20 */
    char pad21[0xb];
    int x; /* 0x2c */
    int y; /* 0x30 */
    char pad34[0x20];
    int d54; /* 0x54 */
    int d58; /* 0x58 */
    int d5c; /* 0x5c */
    int d60; /* 0x60 */
    int d64; /* 0x64 */
    int d68; /* 0x68 */
} Cursor_8275E498;

typedef struct Reader_8275E498 {
    Cursor_8275E498 *cur; /* 0x0 */
    int count;            /* 0x4 */
} Reader_8275E498;

extern void fn_8275D3A8(Cursor_8275E498 *cur);

void fn_8275E498(Reader_8275E498 *self, int *out)
{
    int *p = out;

    switch (self->cur->op) {
    case 0x84:
        *p++ = self->cur->d64;
        *p++ = self->cur->d68;
        self->cur->x += self->cur->d64;
        self->cur->y += self->cur->d68;
        break;
    case 0x85:
        *p++ = self->cur->d5c;
        *p++ = self->cur->d60;
        *p++ = self->cur->d54;
        *p++ = self->cur->d58;
        self->cur->x += self->cur->d5c + self->cur->d54;
        self->cur->y += self->cur->d60 + self->cur->d58;
        break;
    }
    out[4] = p - out;
    self->count++;
    fn_8275D3A8(self->cur);
}
