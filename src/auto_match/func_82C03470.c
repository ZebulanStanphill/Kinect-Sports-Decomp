typedef struct Stream_82C03470 Stream_82C03470;
typedef struct Decoder_82C03470 Decoder_82C03470;

struct Stream_82C03470 {
    struct {
        void *slots[20];
        unsigned char *(*buffer)(Stream_82C03470 *);
    } *vt;
};

struct Decoder_82C03470 {
    struct {
        void *slots[29];
        unsigned (*position)(Decoder_82C03470 *);
    } *vt;

    char pad[0x2c];
    Stream_82C03470 *stream;
    char gap[0x48];
    char format[0x224];
    void *handle;
    unsigned available;
};

extern unsigned fn_828D45F8(void *);
extern unsigned fn_823AAD90(void *);
extern unsigned fn_82C0B820(void *, void *, void *, unsigned, unsigned, __int64 *);

int fn_82C03470(Decoder_82C03470 *self, unsigned capacity, unsigned *decoded, int *done)
{
    int result = 0;
    __try {
        unsigned count = 0;
        unsigned channels, bytes, frames, limit, remaining;
        int convert;
        channels = fn_828D45F8(self->format);
        bytes = fn_823AAD90(self->format) / 8;
        convert = 0;
        if (bytes == 3) {
            bytes = 4;
            convert = 1;
        }
        frames = *decoded / (bytes * channels);
        limit = capacity / (bytes * channels);
        remaining = limit - frames;
        while (self->available && (remaining = limit - frames) >= 16) {
            unsigned space = capacity - *decoded;
            unsigned char *base = self->stream->vt->buffer(self->stream);
            unsigned char *dst = base + self->vt->position(self) + frames * bytes * channels;
            __int64 timestamp;
            count = fn_82C0B820(self->handle, dst, 0, space, remaining, &timestamp);
            if (!count) {
                result = 0x80004005;
                break;
            }
            if (self->vt->position(self) >= 8 && frames == 0)
                *(__int64 *)base = timestamp / 10000;
            frames += count;
            self->available -= count;
            if (convert) {
                // Expand packed 24-bit samples in place, starting at the end of the block.
                unsigned samples = channels * count;
                float *out = (float *)dst + samples - 1;
                unsigned char *src = dst + samples * 3 - 3;
                unsigned i;
                for (i = 0; i < samples; ++i) {
                    unsigned value = (((src[0] << 8) | src[1]) << 8) | src[2];
                    if (value & 0x800000)
                        *out = (float)((value & 0x7fffff) * (1.0 / 8388607.0) - 1.0);
                    else
                        *out = (float)(value * (1.0 / 8388607.0));
                    src -= 3;
                    --out;
                }
            }
            *decoded = frames * bytes * channels;
        }
        *done = remaining < 16;
    } __except (1) {
        result = 0x80004005;
    }
    return result;
}
