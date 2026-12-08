typedef struct Guid_82F3AE90 {
    unsigned int data[4];
} Guid_82F3AE90;

typedef struct Reader_82F3AE90 {
    int pad[6];
    unsigned int remaining; /* 0x18 */
    int pad1c;
} Reader_82F3AE90;

typedef struct Status_82F3AE90 {
    unsigned short length; /* 0x0 */
    unsigned char state;   /* 0x2 */
} Status_82F3AE90;

typedef struct Message_82F3AE90 {
    void *vt;           /* 0x00 */
    void *chain;        /* 0x04 */
    unsigned int flags; /* 0x08 */
    char pad0c[0x8];
    Status_82F3AE90 status; /* 0x14 */
    char pad18[0xa0];
    int tail; /* 0xb8 */
} Message_82F3AE90;

typedef struct Packet_82F3AE90 {
    int header[5];            /* 0x00 */
    Message_82F3AE90 message; /* 0x14 */
    int extra;                /* 0xd0 */
    int pad[2];               /* 0xd4 */
} Packet_82F3AE90;

typedef struct Object_82F3AE90 Object_82F3AE90;

typedef struct ObjectVtbl_82F3AE90 {
    void *slots[11];
    unsigned __int64 (*GetSize)(Object_82F3AE90 *self); /* 0x2c */
} ObjectVtbl_82F3AE90;

struct Object_82F3AE90 {
    ObjectVtbl_82F3AE90 *vt; /* 0x00 */
    int pad4[2];
    void *source;                /* 0x0c */
    Guid_82F3AE90 objectId;      /* 0x10 */
    unsigned __int64 objectSize; /* 0x20 */
    Reader_82F3AE90 reader;      /* 0x28 */
    char queue[0x1224];          /* 0x48 */
};

extern void *memset(void *dst, int value, unsigned int size);
extern int fn_82E57620(Guid_82F3AE90 *out, Reader_82F3AE90 *r);
extern int fn_82E576A8(unsigned __int64 *out, Reader_82F3AE90 *r);
extern long fn_82E57738(unsigned short *out, Reader_82F3AE90 *r);
extern int fn_82F3AA90(Object_82F3AE90 *self, Packet_82F3AE90 *packet, Reader_82F3AE90 *r,
                       unsigned int *size);
extern Packet_82F3AE90 *fn_82F3A1D0(Packet_82F3AE90 *dst, Packet_82F3AE90 *src);
extern int fn_82F3ACA8(void *queue, Packet_82F3AE90 *packet, int *index);
extern int fn_82F3A250(Object_82F3AE90 *self, Packet_82F3AE90 *packet);
extern int fn_82EE3128(Message_82F3AE90 *message, int keep);
extern char lbl_82162C1C[];

static __forceinline void Message_init(Message_82F3AE90 *message)
{
    Status_82F3AE90 *status = &message->status;

    message->chain = 0;
    message->flags = 0;
    status->length = 0;
    status->state = 0;
    message->tail = 0;
    message->vt = lbl_82162C1C;
}

static __forceinline void Message_destroy(Message_82F3AE90 *message)
{
    message->vt = lbl_82162C1C;
    if (message->chain == 0)
        fn_82EE3128(message, 0);
}

int fn_82F3AE90(Object_82F3AE90 *self, unsigned int *consumed)
{
    Reader_82F3AE90 *r;
    unsigned int avail;
    unsigned int used;
    unsigned short count;
    unsigned short i;
    int hr;
    Packet_82F3AE90 packet;
    Packet_82F3AE90 copy;

    if (self->source == 0)
        return 0xc00d36b6;
    if (consumed == 0)
        return 0x80070057;
    *consumed = 0;
    avail = self->reader.remaining;
    if (avail < 0x1a) {
        *consumed = 0x1a;
        return 0xc00d36b1;
    }
    r = &self->reader;
    {
        unsigned short value;

        value = 0;
        fn_82E57620(&self->objectId, r);
        fn_82E576A8(&self->objectSize, r);
        hr = fn_82E57738(&value, r);
        if (hr < 0)
            return hr;
        count = value;
    }
    {
        unsigned int size;

        size = 0;
        for (i = 0; i < count; i++) {
            Message_init(&packet.message);
            packet.extra = 0;
            used = avail - self->reader.remaining;
            memset(&packet, 0, sizeof(packet));
            hr = fn_82F3AA90(self, &packet, r, &size);
            if (hr < 0) {
                if (hr == 0xc00d36b1)
                    *consumed = used + size;
                Message_destroy(&packet.message);
                return hr;
            }
            if (fn_82F3ACA8(self->queue, fn_82F3A1D0(&copy, &packet), 0) == 0) {
                fn_82F3A250(self, &packet);
                hr = 0x8007000e;
                Message_destroy(&packet.message);
                return hr;
            }
            Message_destroy(&packet.message);
        }
    }
    *consumed = avail - self->reader.remaining;
    if (self->vt->GetSize(self) != *consumed)
        return 0xc00d3a9a;
    return hr;
}
