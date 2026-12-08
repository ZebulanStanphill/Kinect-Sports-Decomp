#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x200>;

/* Reads `count` packed samples (count, bits and bias come from the header) from a stream
   into `out`, `stride` bytes apart, then skips to the end of the packed data. */
struct Stream_82A87868 {
    virtual void f0();
    virtual bool IsOpen();
    virtual unsigned int Tell();
    virtual bool Skip(unsigned int size);
    virtual bool Read(void *buffer, unsigned int size, unsigned int *read);
};

struct Field_82A87868 {
    unsigned short bits; /* 0x0 */
    unsigned short bias; /* 0x2 */
};

struct Header_82A87868 {
    int count;            /* 0x0 */
    Field_82A87868 field; /* 0x4 */
};

struct Context_82A87868 {
    int unk0;
};

extern "C" void fn_82A872A8(Context_82A87868 *context, const Field_82A87868 *field,
                            SwappedBlock_82A86CB0<0x200> *block, int pos, unsigned short *out);

extern "C" bool fn_82A87868(Context_82A87868 **owner, Stream_82A87868 *stream,
                                     Header_82A87868 *header, char *out, int count, int stride)
{
    unsigned int read;
    Context_82A87868 fallback;
    unsigned char buffer[0x200];
    SwappedBlock_82A86CB0<0x200> block;
    Context_82A87868 *context = *owner ? *owner : &fallback;
    int bits = header->field.bits;
    int total = (header->count * bits + 0x47) >> 3;
    int pos;
    int remaining;
    int size;

    if (count < 1) {
        return stream->IsOpen() && stream->Skip(total);
    }
    if (count > header->count) {
        count = header->count;
    }
    if (!stream->IsOpen() || !stream->Skip(8)) {
        return false;
    }
    pos = 0;
    size = (bits * count + 7) >> 3;
    if (size >= 0x200) {
        size = 0x200;
    }
    if (!stream->Read(buffer, size, &read)) {
        return false;
    }
    block.Set(buffer, size);
    remaining = count;
    while (remaining != 0) {
        int used;
        int kept;
        int wanted;
        int extra;

        for (; remaining != 0; remaining--) {
            if (pos > 0x1000 - bits) {
                break;
            }
            fn_82A872A8(context, &header->field, &block, pos, (unsigned short *)out);
            out += stride;
            pos += bits;
        }
        if (remaining != 0) {
            used = pos >> 3;
            kept = 0x200 - used;
            SwappedBlock_82A86CB0_detail::CopyBytes(buffer, buffer + used, kept);
            pos &= 7;
            wanted = (remaining * bits + pos + 7) >> 3;
            if (wanted <= kept) {
                wanted = kept;
            }
            extra = wanted - kept;
            if (extra >= used) {
                extra = used;
            }
            if (!stream->Read(buffer + kept, extra, &read)) {
                return false;
            }
            block.Set(buffer, kept + extra);
        }
    }
    if (stream->Tell() < (unsigned int)total) {
        stream->Skip(total - stream->Tell());
    }
    return true;
}
