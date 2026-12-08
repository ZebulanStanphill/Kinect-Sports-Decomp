typedef struct Stream_82E43658 Stream_82E43658;
typedef struct Decoder_82E43658 Decoder_82E43658;

typedef struct StreamVtbl_82E43658 {
    void *slot0;
    void *slot4;
    void *slot8;
    int (*Lock)(Stream_82E43658 *self, unsigned char **data, int flags, unsigned int *size);
    int (*Unlock)(Stream_82E43658 *self);
} StreamVtbl_82E43658;

struct Stream_82E43658 {
    StreamVtbl_82E43658 *vt;
};

typedef struct DecoderVtbl_82E43658 {
    void *slot0;
    void *slot4;
    void *slot8;
    void *slotC;
    void *slot10;
    void *slot14;
    int (*Decode)(Decoder_82E43658 *self, unsigned char *data, unsigned int size,
                  unsigned char *header, __int64 *value);
} DecoderVtbl_82E43658;

struct Decoder_82E43658 {
    DecoderVtbl_82E43658 *vt;
};

typedef struct Obj_82E43658 {
    unsigned char pad[0x18];
    Decoder_82E43658 *decoder;
} Obj_82E43658;

extern unsigned char lbl_820ED018[16];

int fn_82E43658(Obj_82E43658 *self, Stream_82E43658 *stream, __int64 *out)
{
    unsigned char *data = 0;
    unsigned int size = 0;
    __int64 value = 0;
    unsigned char header[32];
    int hr;
    const unsigned char *a;
    const unsigned char *b;
    int d;
    int i;

    if (stream == 0 || out == 0) {
        return 0x80070057;
    }
    if (self->decoder == 0) {
        return 0xC00D36B2;
    }
    hr = stream->vt->Lock(stream, &data, 0, &size);
    if (hr < 0) {
        return hr;
    }
    *out = 0;
    if (size < 0x18) {
        hr = 0xC00D36B1;
    } else {
        hr = self->decoder->vt->Decode(self->decoder, data, size, header, &value);
        if (hr >= 0) {
            a = lbl_820ED018;
            b = header;
            i = 0;
            do {
                d = a[i] - b[i];
                if (d != 0) {
                    break;
                }
                i++;
            } while (i != 16);
            if (d == 0) {
                *out = value + 0x32;
            } else {
                hr = 0xC00D3A9A;
            }
        }
    }
    stream->vt->Unlock(stream);
    return hr;
}
