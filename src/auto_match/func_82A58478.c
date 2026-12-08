typedef struct Format_82A58478 {
    unsigned int tag;      /* 0x00 */
    int pad4;
    int channels;          /* 0x08 */
    int samples;           /* 0x0c */
    int bits;              /* 0x10 */
} Format_82A58478;

typedef struct Options_82A58478 {
    int stream;            /* 0x00 */
    int pad4[7];
    int priority;          /* 0x20 */
    int looped;            /* 0x24 */
    int pad28[4];
    int voice;             /* 0x38 */
} Options_82A58478;

extern void fn_82A58310(int samples, int enabled, int compressed, int channels, int lowRate,
                        void *buffer, int stream, int voice, int priority, int bits);

void fn_82A58478(void *self, unsigned int rate, Format_82A58478 *format, void *buffer, Options_82A58478 *options)
{
    fn_82A58310(format->samples,
                format->tag != 0x80 && (options->stream != 0 || options->looped == 0),
                format->tag != 0x80, format->channels, format->tag / rate < 32000, buffer,
                options->stream, options->voice, options->priority, format->bits);
}
