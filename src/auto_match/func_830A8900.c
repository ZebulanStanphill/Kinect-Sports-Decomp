typedef struct Input_830A8900 {
    int count;                   /* 0x00 */
    float scale;                 /* 0x04 */
    float bias;                  /* 0x08 */
    int range[4];                /* 0x0c */
    const unsigned int *indices; /* 0x1c */
    void *values;                /* 0x20 */
    const char *blocks;          /* 0x24 */
    float bound;                 /* 0x28 */
    int flags;                   /* 0x2c */
} Input_830A8900;

typedef struct Header_830A8900 {
    char pad0[3];
    unsigned char kind;   /* 0x03 */
    unsigned short count; /* 0x04 */
    char pad6[2];
    int flags; /* 0x08 */
    char padc[4];
    int length;  /* 0x10 */
    float bound; /* 0x14 */
    float scale; /* 0x18 */
    float bias;  /* 0x1c */
} Header_830A8900;

extern void *memcpy(void *, const void *, unsigned int);
extern void fn_830A81D8(int, int *, const char *, char *, char *, char *, void *, char *, int);

void fn_830A8900(Input_830A8900 *input, void *context, char **output)
{
    int count = input->count;
    Header_830A8900 *header = (Header_830A8900 *)*output;
    float bias = input->bias;
    unsigned short size = (unsigned short)count;
    int flags = input->flags;
    float scale = input->scale;
    const unsigned int *indices = input->indices;
    const char *blocks = input->blocks;
    unsigned int *outIndices;
    char *outBlocks;
    int i;

    header->kind = 31;
    header->scale = scale;
    header->bias = bias;
    header->count = size;
    header->flags = flags;
    header->length = (size * 0x534 + 0x53) & ~15;

    outIndices = (unsigned int *)((char *)header + size * 0x4f0 + 0x40);
    for (i = 0; i < count + 1; ++i) {
        unsigned int value = *indices++;
        *outIndices++ = value;
    }

    outBlocks = (char *)header + header->count * 0x4f4 + 0x44;
    for (i = 0; i < count; ++i) {
        memcpy(outBlocks, blocks, 0x40);
        outBlocks += 0x40;
        blocks += 0x40;
    }
    header->bound = input->bound;
    header->flags = input->flags;
    fn_830A81D8(input->count, input->range, input->blocks, *output + 0x20, *output + count * 0x90 + 0x20,
                (char *)header + header->count * 0x4f0 + 0x40, input->values,
                (char *)header + header->count * 0xf0 + 0x20, count * 0x3c0);
    *output += header->length;
}
