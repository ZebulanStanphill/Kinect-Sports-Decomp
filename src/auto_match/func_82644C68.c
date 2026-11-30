typedef struct Device_82644C68 Device_82644C68;

typedef struct Chain_82644C68 {
    char pad00[0xc];
    unsigned int *current; /* 0x0c */
    unsigned int *end;     /* 0x10 */
} Chain_82644C68;

typedef struct Query_82644C68 {
    char pad00[0x98];
    unsigned int pending;
} Query_82644C68;

struct Device_82644C68 {
    char pad00[0x30];
    unsigned int *current; /* 0x30 */
    int pad34;
    unsigned int *end; /* 0x38 */
    char pad3C[0x2a80];
    unsigned char flags; /* 0x2abc */
    unsigned char mode;  /* 0x2abd */
    char pad2abe[0x9a2];
    unsigned int chained; /* 0x3460 */
    char pad3464[0x9c];
    Chain_82644C68 chain; /* 0x3500 */
    char pad3514[0x8c];
    Query_82644C68 *query; /* 0x35a0 */
    char pad35a4[0x10];
    unsigned int *packets; /* 0x35b4 */
    unsigned int *limit;   /* 0x35b8 */
    char pad35bc[0x568];
    unsigned int *start; /* 0x3b24 */
};

extern unsigned int *fn_82643B08(Chain_82644C68 *chain);
extern void fn_826441E0(int self, int mode);
extern int *fn_82644B28(int self, int address);
extern unsigned int *fn_82644DF0(Device_82644C68 *self, unsigned int *next, unsigned int address, int count,
                                 int mode, Chain_82644C68 *chain, int flags);
extern unsigned int *fn_8264B568(Device_82644C68 *device);

static __forceinline unsigned int EncodeAddress(const unsigned int *address)
{
    unsigned int bits = (unsigned int)address;
    return ((bits >> 20) + 0x200 & 0x1000) + (bits & 0x1fffffff);
}

static __forceinline unsigned int *AcquirePacket(Chain_82644C68 *chain)
{
    unsigned int *current = chain->current;
    if (current + 2 > chain->end) {
        current = fn_82643B08(chain);
    }
    return current;
}

void fn_82644C68(Device_82644C68 *self)
{
    unsigned int *next = self->current + 1;
    unsigned int *start = self->start;

    if (!(self->mode & 0x20)) {
        if (self->flags & 0x80) {
            if (self->query != 0 && self->query->pending == 0) {
                int count = next - start;
                if (count != 0) {
                    unsigned int *packet = self->packets;
                    if (packet >= self->limit) {
                        packet = fn_8264B568(self);
                    }
                    packet[0] = count | 0x81000000;
                    packet[1] = EncodeAddress(start);
                    self->packets = packet + 2;
                }
            }
        } else if (self->chained) {
            unsigned int address = EncodeAddress(start);
            int count = next - start;
            if (count != 0) {
                unsigned int *packet = AcquirePacket(&self->chain);
                packet[1] = address;
                packet[0] = count | 0x81000000;
                self->chain.current = packet + 2;
            }
        } else {
            unsigned int *last = (unsigned int *)fn_82644B28((int)self, (int)(next - 1)) + 1;
            next = fn_82644DF0(self, last, EncodeAddress(start), last - start, 0, &self->chain, 0);
        }
    }
    if ((unsigned int *)(((unsigned int)next + 31) & ~31U) > self->end) {
        self->current = next - 1;
        fn_826441E0((int)self, 0);
    } else {
        unsigned int *aligned = (unsigned int *)(((unsigned int)next + 31) & ~31U);
        self->start = aligned;
        self->current = aligned - 1;
    }
}
