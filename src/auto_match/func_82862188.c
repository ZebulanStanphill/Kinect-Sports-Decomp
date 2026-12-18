typedef struct Header_82862188 {
    char pad0[0xb];
    char version[0x15];
    unsigned int offset; /* 0x20 */
    unsigned int size;   /* 0x24 */
} Header_82862188;

typedef struct Block_82862188 {
    int pad0;
    int count;         /* 0x4 */
    unsigned int data; /* 0x8 */
} Block_82862188;

extern int strcmp(const char *, const char *);
extern unsigned int fn_828177C8(unsigned int value, const char *section);

void fn_82862188(Header_82862188 *h, Block_82862188 *b, int count)
{
    const char *version = "04.05.05.0032";
    const char *offsetSection = ".data";
    const char *sizeSection = ".data";
    unsigned int end;

    b->count = count;
    if (strcmp(h->version, version) == 0) {
        end = h->size * count + h->offset;
        b->data = end + (unsigned int)b;
    } else {
        unsigned int offset = (fn_828177C8(h->offset, offsetSection) + 3) & ~3;
        unsigned int size = (fn_828177C8(h->size, sizeSection) + 3) & ~3;
        end = size * count + offset;
        b->data = end + (unsigned int)b;
    }
}
