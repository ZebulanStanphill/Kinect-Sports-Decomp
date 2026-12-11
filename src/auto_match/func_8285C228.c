typedef struct Header_8285C228 {
    char pad0[0xb];
    char version[0x15];
    unsigned int offset; /* 0x20 */
    unsigned int size;   /* 0x24 */
    int count;           /* 0x28 */
} Header_8285C228;

extern int strcmp(const char *, const char *);
extern unsigned int fn_828177C8(unsigned int value, const char *section);

unsigned int fn_8285C228(Header_8285C228 *h)
{
    const char *version = "04.05.05.0032";
    const char *offsetSection = ".data";
    const char *sizeSection = ".data";
    if (strcmp(h->version, version) == 0) {
        return h->count * h->size + h->offset;
    }
    {
        unsigned int offset = fn_828177C8(h->offset, offsetSection);
        unsigned int size = fn_828177C8(h->size, sizeSection);
        offset = (offset + 3) & ~3;
        size = (size + 3) & ~3;
        return h->count * size + offset;
    }
}
