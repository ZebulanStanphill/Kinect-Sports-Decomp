/* Creates a decoder for the given input format; format 1 makes the output 12-bit 'P411'.
   On failure the decoder's format copies and the decoder are freed again. */

typedef struct Header_82E99D70 {
    unsigned int size;        /* 0x0 */
    int width;                /* 0x4 */
    int height;               /* 0x8 */
    unsigned short planes;    /* 0xc */
    unsigned short bitCount;  /* 0xe */
    unsigned int compression; /* 0x10 */
} Header_82E99D70;

typedef struct Rect_82E99D70 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82E99D70;

typedef struct Decoder_82E99D70 {
    void *input;  /* 0x0 */
    void *output; /* 0x4 */
    char pad8[0x38fc];
    int pending; /* 0x3904 */
    int queued;  /* 0x3908 */
    int first;   /* 0x390c */
    int last;    /* 0x3910 */
    char pad3914[4];
    int frames; /* 0x3918 */
} Decoder_82E99D70;

extern int abs(int value);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *memory, unsigned int flags);
extern void fn_82EDF8B8(Decoder_82E99D70 *decoder);
extern void fn_82E4FB68(int *status, Header_82E99D70 *input, Header_82E99D70 *output,
                        Decoder_82E99D70 *decoder, Rect_82E99D70 rect, int flags);

Decoder_82E99D70 *fn_82E99D70(int *status, Header_82E99D70 *input, Header_82E99D70 *output, int format,
                              int flags)
{
    Rect_82E99D70 rect;
    Decoder_82E99D70 *decoder;

    rect.left = 0;
    rect.top = 0;
    rect.right = input->width;
    rect.bottom = abs(input->height);
    if (format == 1) {
        output->bitCount = 12;
        output->compression = 0x31313450;
    }
    decoder = (Decoder_82E99D70 *)fn_8265C940(0x3980, 0x248c8000);
    if (decoder != 0) {
        decoder->queued = 0;
        decoder->pending = 0;
        decoder->last = -1;
        decoder->first = -1;
        fn_82EDF8B8(decoder);
        fn_82E4FB68(status, input, output, decoder, rect, flags);
        if (*status == 0) {
            decoder->frames = 0;
            return decoder;
        }
        if (decoder->input != 0) {
            fn_8265C990(decoder->input, 0x248c8000);
            decoder->input = 0;
        }
        if (decoder->output != 0) {
            fn_8265C990(decoder->output, 0x248c8000);
            decoder->output = 0;
        }
        fn_8265C990(decoder, 0x248c8000);
        return 0;
    }
    *status = 1;
    return 0;
}
