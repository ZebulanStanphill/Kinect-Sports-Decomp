#include <string.h>

typedef struct Buffer_82644DF0 {
    char reserved[12];
    unsigned int *cursor;
    unsigned int *end;
} Buffer_82644DF0;

typedef struct Device_82644DF0 {
    char reserved0[0x2b04];
    // Keep this field volatile for reads before and after taking the spin lock and during updates.
    volatile int pending; /* 0x2b04 */
    unsigned int lock;
    char reserved2b0c[0x3460 - 0x2b0c];
    void *immediate;
    char reserved3464[0x3500 - 0x3464];
    Buffer_82644DF0 buffer;
    char reserved3514[0x54f4 - 0x3514];
    void *firstTarget;
    char reserved54f8[0x5c18 - 0x54f8];
    void *secondTarget;
    char reserved5c1c[0x5e88 - 0x5c1c];
    unsigned int flags;
} Device_82644DF0;

extern unsigned char KfAcquireSpinLock(unsigned int *lock);
extern void KfReleaseSpinLock(unsigned int *lock, unsigned char irql);
extern void fn_82643B08(Buffer_82644DF0 *buffer);
extern void fn_82643C30(void *batch, unsigned int *begin, unsigned int *end);
extern void fn_82644568(Device_82644DF0 *self, const unsigned int *words, unsigned int count);
extern void fn_8264F3F0(Device_82644DF0 *self, unsigned int data, unsigned int address, void *batch,
                        unsigned int opcode);

static __forceinline unsigned int Encode(unsigned int address, int extended)
{
    return (((extended ? -0x71 : -0x7f) & 0xff) << 24) | (address & 0xffffff);
}

unsigned int *fn_82644DF0(Device_82644DF0 *self, unsigned int *out, unsigned int data, unsigned int address,
                          int count, void *batch, int extended)
{
    int issued = 0;

    if (self->immediate != 0) {
        unsigned int packet[2];
        Buffer_82644DF0 *buffer = &self->buffer;
        const unsigned int *source = packet;
        unsigned int remaining = 2;

        packet[1] = data;
        packet[0] = Encode(address, extended);
        for (;;) {
            unsigned int available = (unsigned int)(buffer->end - buffer->cursor) & ~1U;
            unsigned int bytes;

            if (available > remaining) {
                available = remaining;
            }
            bytes = available * sizeof(*source);
            memcpy(buffer->cursor, source, bytes);
            remaining -= available;
            buffer->cursor += available;
            source += available;
            if (remaining == 0) {
                break;
            }
            fn_82643B08(buffer);
        }
    } else {
        int feature;
        int hasTarget;

        if (self->pending != 0) {
            unsigned int *lock = &self->lock;
            unsigned char irql = KfAcquireSpinLock(lock);

            if (self->pending != 0) {
                unsigned int *start = out;

                self->pending;
                {
                    unsigned int *pOutElem = &out[1];
                    *pOutElem = (extended ? 0x8f000000U : 0x81000000U) | address;
                }
                out[2] = data;
                out[3] = 0xc0000000;
                out += 4;
                fn_82643C30(batch, start, out);
                issued = 1;
                self->pending += count;
            }
            KfReleaseSpinLock(lock, irql);
            if (issued) {
                return out;
            }
        }
        feature = (int)((~self->flags >> 8) & 1);
        hasTarget = self->firstTarget != 0 || self->secondTarget != 0;
        if (feature && extended && hasTarget) {
            self->pending;
            self->pending += count + 1;
            fn_8264F3F0(self, data, address, batch, 0x8f000000U);
        } else {
            unsigned int packet[2];

            self->pending;
            self->pending += count;
            packet[1] = data;
            packet[0] = Encode(address, extended);
            fn_82644568(self, packet, 1);
        }
    }
    return out;
}
