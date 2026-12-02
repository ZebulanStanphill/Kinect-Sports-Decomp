typedef struct Source_82C39A48 {
    char pad0[0x10];
    unsigned char *mode;
} Source_82C39A48;

typedef struct Track_82C39A48 {
    char pad0[0x28];
    int compressed;
    char pad2c[8];
    float *weights;
    char pad38[0x3a];
    short pending;
    char pad74[2];
    short weightCount;
    char pad78[0x1c];
    unsigned char *codes;
    char pad98[4];
    float scale;
    char pada0[0x108];
    Source_82C39A48 *source;
    char pad1ac[0x544];
} Track_82C39A48;

typedef struct Decoder_82C39A48 {
    char pad0[0x140];
    Track_82C39A48 *tracks;
    char pad144[0x100];
    short count;
    short pad246;
    short *trackIndices;
} Decoder_82C39A48;

typedef struct Cursor_82C39A48 {
    Decoder_82C39A48 *decoder;
    char pad4[0x92];
    short trackIndex;
    short codeIndex;
    char pad9a[0x46];
    unsigned int stream[1];
} Cursor_82C39A48;

typedef struct Block_82C39A48 {
    unsigned int words[12];
} Block_82C39A48;

extern int fn_82C30370(void *, unsigned int, unsigned int *);
extern void fn_82C3FB30(Decoder_82C39A48 *, Track_82C39A48 *);
extern void fn_82C420F8(Decoder_82C39A48 *, const unsigned char *, Block_82C39A48 *, int);
extern int fn_82C42548(Decoder_82C39A48 *, Block_82C39A48 *, Track_82C39A48 *);

int fn_82C39A48(Cursor_82C39A48 *self)
{
    Decoder_82C39A48 *decoder = self->decoder;
    int status = 0;
    unsigned int code;
    Block_82C39A48 block;

    for (; self->trackIndex < decoder->count; ++self->trackIndex) {
        Track_82C39A48 *track = &decoder->tracks[decoder->trackIndices[self->trackIndex]];
        int mode = *track->source->mode;

        if (track->compressed) {
            if (mode != 1)
                goto processPending;
            {
                unsigned char *codes = track->codes;
                for (; self->codeIndex < 10; ++self->codeIndex) {
                    short index = self->codeIndex;
                    unsigned int bits = index == 0 || index == 8 || index == 9 ? 3 : 4;
                    int readStatus = fn_82C30370(self->stream, bits, &code);
                    if (readStatus < 0)
                        return readStatus;
                    codes[self->codeIndex] = (unsigned char)code;
                }
                fn_82C420F8(decoder, codes, &block, 10);
                status = fn_82C42548(decoder, &block, track);
                if (status < 0)
                    break;
            }
        } else if (mode == 1) {
            short count = track->weightCount;
            float *weights = track->weights;
            track->scale = 1.0f;
            while (count > 0) {
                --count;
                *weights++ = 1.0f;
            }
        } else {
        processPending:
            if (track->pending > 0)
                fn_82C3FB30(decoder, track);
        }
        {
            short *codeIndex = &self->codeIndex;
            *codeIndex = 0;
        }
    }
    return status;
}
