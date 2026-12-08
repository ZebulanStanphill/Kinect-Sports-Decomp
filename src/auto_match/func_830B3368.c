typedef struct Reader_830B3368 {
    char pad0[0xec];
    void *source;           /* 0xec */
    void *buffer;           /* 0xf0 */
    unsigned int chunk;     /* 0xf4 */
    unsigned int remaining; /* 0xf8 */
} Reader_830B3368;

extern void fn_82A1E658(void);
extern int fn_82A2A108(void *source, void *buffer, unsigned int size, unsigned int *read, int flags);

int fn_830B3368(Reader_830B3368 *self, void **buffer, unsigned int *size)
{
    unsigned int want;
    unsigned int read;

    if (buffer == 0 || size == 0) {
        return 0x80004003;
    }
    if (self->source == 0 || self->buffer == 0) {
        return 0x8004000a;
    }
    if (self->remaining == 0) {
        fn_82A1E658();
        return 0x80040001;
    }
    want = self->remaining >= self->chunk ? self->chunk : self->remaining;
    read = want;
    if (fn_82A2A108(self->source, self->buffer, want, &read, 0) == 1) {
        *buffer = self->buffer;
        *size = read;
    }
    self->remaining = (read <= self->remaining) ? self->remaining - read : 0;
    return 0;
}
