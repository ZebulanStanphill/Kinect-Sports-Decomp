typedef struct BitWriter_82E86848 {
    char pad00[4];
    int bytesWritten;           /* 0x04 */
    char pad08[0x10 - 8];
    unsigned int bitsFree;      /* 0x10 */
} BitWriter_82E86848;

typedef struct Encoder_82E86848 {
    char pad0000[0x36c];
    int table[0x60];                /* 0x036c */
    int tableSize;                  /* 0x04ec */
    char pad04f0[0x834 - 0x4f0];
    int headerSize;                 /* 0x0834 */
    char pad0838[0x844 - 0x838];
    int f844;                       /* 0x0844 */
    char pad0848[0x1ebc - 0x848];
    BitWriter_82E86848 *writer;     /* 0x1ebc */
    char pad1ec0[0x76c8 - 0x1ec0];
    int f76c8;                      /* 0x76c8 */
    char pad76cc[0x76e0 - 0x76cc];
    int f76e0;                      /* 0x76e0 */
} Encoder_82E86848;

extern void fn_82E82BF0(Encoder_82E86848 *e, unsigned char *out, int *size, int first,
                        int a, int b, int c, int d, int f, int g, int h, int i, int j, int k, int l,
                        unsigned char m, unsigned char n, unsigned char o);
extern void fn_82E83078(Encoder_82E86848 *e, unsigned char *out, int *size);
extern void fn_82F02390(BitWriter_82E86848 *writer, unsigned char *buffer, int a, int b);
extern void fn_82F155F0(Encoder_82E86848 *e);
extern int fn_82F65350(void);

void fn_82E86848(Encoder_82E86848 *e, unsigned char *out, int *outSize,
                 int a, int b, int c, int d, int f, int g, int h, int i, int j, int k, int l,
                 unsigned char m, unsigned char n, unsigned char o)
{
    int size;
    int headerSize;
    unsigned char *p;
    int index;

    if (e->f76c8 != 0 && e->f76e0 == 0) {
        fn_82F02390(e->writer, out, 0, 1);
        fn_82F155F0(e);
        size = ((0x27 - e->writer->bitsFree) >> 3) + e->writer->bytesWritten;
        e->headerSize = size;
        *outSize = size;
        return;
    }
    out[0] = 0;
    out[1] = 0;
    out[2] = 1;
    out[3] = 0xf;
    fn_82E82BF0(e, out + 4, &size, 1, a, b, c, d, f, g, h, i, j, k, l, m, n, o);
    headerSize = size;
    e->headerSize = size;
    p = out + size;
    p[4] = 0;
    p[5] = 0;
    p[6] = 1;
    p[7] = 0xe;
    if (e->f844 != 0) {
        e->table[0] = fn_82F65350() % 64 + 64;
        for (index = 1; index < e->tableSize; index++) {
            int prev = e->table[index - 1];
            e->table[index] = prev + fn_82F65350() % 3 + 1;
        }
    }
    fn_82E83078(e, p + 8, &size);
    *outSize = size + headerSize + 8;
}
