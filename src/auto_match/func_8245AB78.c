#pragma pack(push, 1)
typedef struct Packet_8245AB78 {
    char pad00[0x14];
    unsigned int size;
    unsigned short index;
    unsigned short count;
    char pad1c[0x10];
    int session;
    char pad30[0x2a];
    unsigned char payload[0x80000];
} Packet_8245AB78;
#pragma pack(pop)

typedef struct Connection_8245AB78 {
    char pad00[0x588];
    int active;
    char pad58c[0x34];
    int session;
    char pad5c4[0xe0];
    int mode;
} Connection_8245AB78;

typedef struct Transfer_8245AB78 {
    char pad00[4];
    Connection_8245AB78 *connection;
    char pad08[4];
    Packet_8245AB78 packet;
    char pad8066[6];
    unsigned int size;
    const unsigned char *data;
    unsigned int chunkSize;
    char pad8078[0x10];
    int retries;
    char pad808c[0x30];
    int canceled;
} Transfer_8245AB78;

extern void fn_8245AAA8(Transfer_8245AB78 *self, int status);
extern Connection_8245AB78 *fn_8245B458(void);
extern int fn_8245B630(Connection_8245AB78 *connection, Packet_8245AB78 *packet,
                       unsigned int packetSize, Transfer_8245AB78 *self);
extern void XMemCpy(void *dest, const void *source, unsigned int count);

void fn_8245AB78(void *context, Transfer_8245AB78 *self, int status)
{
    unsigned int size;
    unsigned int chunk;
    unsigned short index;
    int result;
    (void)context;

    if ((status == 11 || status == 5) && self->canceled != 0) {
        result = 12;
        goto complete;
    }
    self->packet.session = self->connection->session;
    if (status == 11) {
        index = ++self->packet.index;
        chunk = self->chunkSize;
        self->retries = 0;
        if (index >= self->packet.count) {
            result = 11;
            goto complete;
        }
        if (index == self->packet.count - 1u) {
            unsigned int total = self->size;
            size = total - total / chunk * chunk;
            if (size == 0) {
                size = chunk;
            }
            self->packet.size = size;
        } else {
            self->packet.size = chunk;
        }
        XMemCpy(self->packet.payload, self->data + self->packet.index * chunk, self->packet.size);
        size = self->packet.size - chunk + self->chunkSize;
        goto send;
    }
    if (status == 5) {
        if (++self->retries < 3) {
            size = self->packet.size;
            goto send;
        }
        if (!fn_8245B458()->active) {
            goto disconnected;
        }
        result = fn_8245B458()->mode == 3 ? 5 : 2;
        goto complete;
    }

    if (!fn_8245B458()->active) {
        goto disconnected;
    }
    result = fn_8245B458()->mode == 3 ? status : 2;
    goto complete;

send:
    if (fn_8245B630(fn_8245B458(), &self->packet, size + 0x5a, self) != 0) {
        return;
    }
    if (fn_8245B458()->active != 0) {
        result = fn_8245B458()->mode == 3 ? 10 : 2;
        goto complete;
    }
disconnected:
    result = 1;
complete:
    fn_8245AAA8(self, result);
}
