struct Decoder_82C038E0;
struct Stream_82C038E0;

struct StreamVTable_82C038E0 {
    void *slots[18];
    int (*Advance)(Stream_82C038E0 *stream, unsigned int index);
};

struct Stream_82C038E0 {
    StreamVTable_82C038E0 *vt;
};

struct Decoder_82C038E0 {
    int Decode(unsigned int capacity, unsigned int *decoded);

    struct {
        void *slots[29];
        unsigned int (*GetPosition)(Decoder_82C038E0 *self);
    } *vt;

    char pad04[0x2c];
    Stream_82C038E0 *stream;
    char pad34[0x48];
    char format[0x224];
    void *handle;
    unsigned int available;
};

extern "C" {
unsigned int fn_828D45F8(void *format);
unsigned int fn_823AAD90(void *format);
int fn_82C03470(Decoder_82C038E0 *self, unsigned int capacity, unsigned int *decoded, int *done);
int fn_82C0B678(void *handle, unsigned int *available);
}

int Decoder_82C038E0::Decode(unsigned int capacity, unsigned int *decoded)
{
    int result = 0;
    int done;
    unsigned int channels;
    unsigned int bits;
    int status;
    StreamVTable_82C038E0 *vt;
    unsigned int position;

    *decoded = 0;
    __try {
        channels = fn_828D45F8(this->format);
        bits = fn_823AAD90(this->format);
        if (capacity / ((bits / 8) * channels) < 16) {
            result = 0x80004005;
        }
        done = 0;
        if (result >= 0 && this->available > 0) {
            result = fn_82C03470(this, capacity, decoded, &done);
        }
        while (result >= 0 && done == 0) {
            do {
                status = fn_82C0B678(this->handle, &this->available);
            } while (this->available == 0 && status == 0);
            if (status == 0) {
                if (result >= 0) {
                    result = fn_82C03470(this, capacity, decoded, &done);
                }
            } else {
                if (status == 6 || status == 18) {
                    result = 0;
                } else if ((unsigned int)status > 11 && (unsigned int)status <= 14) {
                    result = 0xc00d28b0;
                } else {
                    result = 0x80004005;
                }
                break;
            }
        }
    } __except (1) {
        result = 0x80004005;
    }
    if (result >= 0 && *decoded != 0) {
        vt = this->stream->vt;
        result = vt->Advance(this->stream, this->vt->GetPosition(this) + *decoded);
    }
    return result;
}
