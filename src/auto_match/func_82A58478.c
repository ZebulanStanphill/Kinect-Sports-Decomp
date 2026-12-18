typedef struct Format_82A58478 {
    unsigned int tag; /* 0x00 */
    int pad4;
    int size;       /* 0x08 */
    int formatCode; /* 0x0c */
    int quality;    /* 0x10 */
} Format_82A58478;

typedef struct Options_82A58478 {
    int packed; /* 0x00 */
    int pad4[7];
    int sampled; /* 0x20 */
    int looped;  /* 0x24 */
    int pad28[4];
    int linear; /* 0x38 */
} Options_82A58478;

extern unsigned short fn_82A58310(int formatCode, int tiled, int mipmapped, unsigned int size, int cube,
                                  unsigned int type, int packed, int linear, int sampled,
                                  unsigned int quality);

unsigned short fn_82A58478(void *self, unsigned int rate, Format_82A58478 *format, unsigned int type,
                           Options_82A58478 *options)
{
    return fn_82A58310(format->formatCode,
                       format->tag != 0x80 && (options->packed != 0 || options->looped == 0),
                       format->tag != 0x80, format->size, format->tag / rate < 32000, type, options->packed,
                       options->linear, options->sampled, format->quality);
}
