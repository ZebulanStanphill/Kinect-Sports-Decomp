typedef struct Reader_82C02F30 Reader_82C02F30;
typedef struct Stream_82C02F30 Stream_82C02F30;
typedef struct Output_82C02F30 Output_82C02F30;

typedef struct StreamVt_82C02F30 {
    void *query;
    unsigned int (*AddRef)(Stream_82C02F30 *);
    void *slots[7];
    int (*CanSeek)(Stream_82C02F30 *);
    int (*GetSize)(Stream_82C02F30 *, unsigned int *);
    void *reserved[3];
    int (*Start)(Stream_82C02F30 *, int);
} StreamVt_82C02F30;

struct Stream_82C02F30 {
    StreamVt_82C02F30 *vt;
};

typedef struct OutputVt_82C02F30 {
    void *slots[9];
    void (*SetMode)(Output_82C02F30 *, int);
    void (*SetFormat)(Output_82C02F30 *, int);
    void (*SetFlags)(Output_82C02F30 *, int);
} OutputVt_82C02F30;

struct Output_82C02F30 {
    OutputVt_82C02F30 *vt;
};

typedef struct ReaderVt_82C02F30 {
    void *slots[19];
    void (*Reset)(Reader_82C02F30 *);
} ReaderVt_82C02F30;

typedef struct Decoder_82C02F30 {
    char reserved[0x250];
    Reader_82C02F30 *owner;
} Decoder_82C02F30;

struct Reader_82C02F30 {
    ReaderVt_82C02F30 *vt;
    char pad04[0x30];
    Stream_82C02F30 *stream;
    char pad38[0x7c - 0x38];
    Output_82C02F30 output;
    char pad80[0x294 - 0x80];
    unsigned int streamId, offset, remaining;
    Decoder_82C02F30 *decoder;
    unsigned int pending;
};

typedef struct Format_82C02F30 {
    unsigned int sampleRate, channels, flags, blockSize, extra[2];
} Format_82C02F30;

extern int fn_82C0A1A0(Decoder_82C02F30 **);
extern int fn_82C0A230(Decoder_82C02F30 *, unsigned int);
extern int fn_82C0A260(Decoder_82C02F30 *, int, int, int, int, int, Format_82C02F30 *, unsigned short);
extern int fn_82C09F08(Decoder_82C02F30 **);
extern int fn_82C09EB8(Decoder_82C02F30 *, unsigned short *);
extern int fn_82C09EE0(Decoder_82C02F30 *, int);
extern void fn_829E4B18(Output_82C02F30 *, unsigned int);
extern void fn_82C00450(Output_82C02F30 *, unsigned int);
extern void fn_82C005B0(Output_82C02F30 *, unsigned int);
extern void fn_82C00458(Output_82C02F30 *, unsigned int);
extern void fn_82C00460(Output_82C02F30 *, unsigned int);
extern void fn_82C005C0(Output_82C02F30 *, float);
extern void fn_82C005B8(Output_82C02F30 *, unsigned int);

int fn_82C02F30(Reader_82C02F30 *self, Stream_82C02F30 *stream)
{
    int hr = 0;
    int status;
    stream->vt->AddRef(stream);
    self->vt->Reset(self);
    self->stream = stream;
    __try {

        unsigned int size;
        unsigned short count;
        status = fn_82C0A1A0(&self->decoder);
        if (!status) {
            self->decoder->owner = self;
            size = 0;
            if (stream->vt->CanSeek(stream)) {
                if (0 != stream->vt->GetSize(stream, &size))
                    size = 0;
            }
            status = fn_82C0A230(self->decoder, size);
        }
        {
            Format_82C02F30 info = {0};
            if (!status) {
                status = fn_82C0A260(self->decoder, 0, 0, 0, 0, 0, &info, (unsigned short)self->streamId);
                if (!status && info.channels > 6) {
                    status = fn_82C09F08(&self->decoder);
                    if (!status) {
                        stream->vt->Start(stream, 1);
                        self->pending = 0;
                        self->offset = 0;
                        self->remaining = 0;
                        self->decoder = 0;
                        status = fn_82C0A1A0(&self->decoder);
                        if (!status) {
                            self->decoder->owner = self;
                            status = fn_82C0A260(self->decoder, 1, 0, 0, 0x3f, 0, &info,
                                                 (unsigned short)self->streamId);
                        }
                    }
                }
            }
            count = 0;
            if (!status) {
                Output_82C02F30 *out = &self->output;
                out->vt->SetMode(out, 1);
                out->vt->SetFormat(out, 6);
                fn_829E4B18(out, info.channels);
                fn_82C00450(out, info.sampleRate);
                fn_82C005B0(out, info.blockSize);
                fn_82C00458(out, info.blockSize * info.sampleRate);
                out->vt->SetFlags(out, 0);
                fn_82C00460(out, 0);
                fn_82C005C0(out, 0.0f);
                fn_82C005B8(out, 0);
                status = fn_82C09EB8(self->decoder, &count);
                if (!status) {
                    if (!count)
                        status = 1;
                }
                if (!status)
                    status = fn_82C09EE0(self->decoder, 1);
            }
        }
        switch ((unsigned int)status) {
        case 0:
            hr = 0;
            break;
        case 12:
        case 13:
        case 14:
            hr = 0xc00d28b0;
            break;
        default:
            hr = 0x80004005;
            break;
        }
    } __except (1) {
        hr = 0x80004005;
    }
    return hr;
}
