typedef struct Record_8255BDB8 {
    unsigned int size;
    unsigned short type;
    char reserved06[6];
    unsigned int flags;
    unsigned char skipFiltered;
} Record_8255BDB8;

typedef struct Buffer_8255BDB8 {
    unsigned int count;
    unsigned int size;
    Record_8255BDB8 records[1];
} Buffer_8255BDB8;

typedef struct Mode_8255BDB8 {
    char reserved[0xd48];
    const unsigned char *alternate;
} Mode_8255BDB8;

typedef struct Context_8255BDB8 {
    char reserved[8];
    const Mode_8255BDB8 *mode;
} Context_8255BDB8;

typedef void (*Handler_8255BDB8)(Record_8255BDB8 *, void *, int);

typedef struct HandlerEntry_8255BDB8 {
    Handler_8255BDB8 handler;
    char reserved[12];
} HandlerEntry_8255BDB8;

typedef struct Order_8255BDB8 {
    unsigned short type;
    char reserved[6];
} Order_8255BDB8;

extern HandlerEntry_8255BDB8 lbl_831C1198[51];
extern const Order_8255BDB8 lbl_831C14C8[51];
extern const unsigned short lbl_8218ED40[0x274 / sizeof(unsigned short)];
extern const unsigned short lbl_8218EFB4[16];

static __forceinline Record_8255BDB8 *First(Buffer_8255BDB8 *buffer)
{
    return buffer->count != 0 ? buffer->records : 0;
}

static __forceinline Record_8255BDB8 *Next(Buffer_8255BDB8 *buffer, Record_8255BDB8 *record)
{
    char *next = (char *)record + record->size;
    return (unsigned int)(next - (char *)buffer) < buffer->size ? (Record_8255BDB8 *)next : 0;
}

static __forceinline void Dispatch(Record_8255BDB8 *record, unsigned short type, void *arg,
                                   unsigned int flags)
{
    unsigned int kind = record->type;
    Handler_8255BDB8 handler;

    if (kind != type) {
        return;
    }
    if (flags == 0) {
        if (!record->skipFiltered && record->flags != 0) {
            return;
        }
    } else if (!(record->flags & flags) || record->skipFiltered) {
        return;
    }
    handler = lbl_831C1198[kind].handler;
    if (handler) {
        handler(record, arg, 0);
    }
}

void fn_8255BDB8(Context_8255BDB8 *self, void *arg, Buffer_8255BDB8 *first, Buffer_8255BDB8 *second,
                 unsigned int flags)
{
    Record_8255BDB8 *record;

    if (first != 0) {
        const Order_8255BDB8 *order = lbl_831C14C8;
        unsigned int i = 51;
        do {
            for (record = First(first); record; record = Next(first, record)) {
                Dispatch(record, order->type, arg, flags);
            }
            ++order;
        } while (--i);
    }
    if (second != 0) {
        for (record = First(second); record; record = Next(second, record)) {
            const unsigned short *types =
                *self->mode->alternate ? &lbl_8218ED40[0xe4 / sizeof(unsigned short)] : lbl_8218EFB4;
            unsigned int i;

            for (i = 0; i < (*self->mode->alternate ? 6U : 16U); ++i) {
                Dispatch(record, *types++, arg, flags);
            }
        }
    }
}
