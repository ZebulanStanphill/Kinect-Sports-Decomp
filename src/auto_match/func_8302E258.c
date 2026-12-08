typedef struct Stream_8302E258 Stream_8302E258;
typedef struct Handler_8302E258 Handler_8302E258;
typedef struct Decoder_8302E258 Decoder_8302E258;

typedef struct HandlerVtbl_8302E258 {
    void *slot0;
    void *slot4;
    void (*Release)(Handler_8302E258 *self);                         /* 0x8 */
    void *slotc;
    void *slot10;
    void *slot14;
    int (*Process)(Handler_8302E258 *self, Stream_8302E258 *stream); /* 0x18 */
} HandlerVtbl_8302E258;

struct Handler_8302E258 {
    HandlerVtbl_8302E258 *vtbl;
};

typedef struct DecoderVtbl_8302E258 {
    void *slots[0x154 / 4];
    int (*Fallback)(Decoder_8302E258 *self, Stream_8302E258 *stream); /* 0x154 */
} DecoderVtbl_8302E258;

struct Decoder_8302E258 {
    DecoderVtbl_8302E258 *vtbl;
};

typedef struct Pending_8302E258 {
    unsigned int count;            /* 0x0 */
    unsigned short ids[0x20];      /* 0x4 */
    unsigned int freeMask;         /* 0x44 */
} Pending_8302E258;

struct Stream_8302E258 {
    int started;                   /* 0x0 */
    int pad4;
    unsigned int key;              /* 0x8 */
    char padc[0x28 - 0xc];
    Pending_8302E258 pending;      /* 0x28 */
};

extern Handler_8302E258 *fn_8302DAD8(Decoder_8302E258 *self, unsigned int key, unsigned short *id,
                                     unsigned int *extra);

static __forceinline void ClearBit(unsigned int *mask, unsigned int bit)
{
    *mask &= ~(1 << bit);
}

int fn_8302E258(Decoder_8302E258 *self, Stream_8302E258 *stream)
{
    unsigned short id;
    unsigned int extra;
    Handler_8302E258 *handler;
    Pending_8302E258 *pending;
    int result;

    handler = fn_8302DAD8(self, stream->key, &id, &extra);
    if (handler != 0) {
        pending = &stream->pending;
        if (pending->count < 0x20) {
            ClearBit(&pending->freeMask, pending->count);
            pending->ids[pending->count] = id;
        }
        pending->count++;
        result = handler->vtbl->Process(handler, stream);
        handler->vtbl->Release(handler);
        return result;
    }
    if (stream->started == 0) {
        return 2;
    }
    result = self->vtbl->Fallback(self, stream);
    if (result == 3) {
        result = 1;
    }
    return result;
}
