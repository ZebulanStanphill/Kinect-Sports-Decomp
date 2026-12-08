#include <string.h>

typedef struct Connection_8245A6C0 {
    char pad00[0x1c];
    char lock[0x20];
    char pad3c[0x54c];
    int active;
    char pad58c[0x34];
    int session;
    char pad5c4[0xcc];
    unsigned short version;
    char pad692[0x12];
    int mode;
    char pad6a8[0x10];
    unsigned int metadata[4];
} Connection_8245A6C0;

#pragma pack(push, 1)
typedef struct Packet_8245A6C0 {
    unsigned char type;
    unsigned short version;
    unsigned char flags;
    unsigned char nonce[16];
    unsigned int size;
    unsigned short index;
    unsigned short count;
    unsigned char key[16];
    int session;
    unsigned char owner;
    unsigned char reserved;
    unsigned int total;
    unsigned __int64 time;
    unsigned int metadata[4];
    unsigned int request;
    unsigned int options;
    unsigned short sequence;
    unsigned short network;
    unsigned char payload[0x80000];
} Packet_8245A6C0;
#pragma pack(pop)

typedef struct Transfer_8245A6C0 {
    char pad00[4];
    Connection_8245A6C0 *connection;
    int initialized;
    Packet_8245A6C0 packet;
    char pad80066[2];
    int sending;
    unsigned int size;
    const unsigned char *data;
    unsigned int chunkSize;
    char pad80078[0x10];
    int retries;
    char lock[0x20];
    unsigned char key[16];
    char pad800bc[4];
    unsigned __int64 user;
} Transfer_8245A6C0;

typedef struct Game_8245A6C0 {
    char pad00[8];
    int mode;
} Game_8245A6C0;

extern Game_8245A6C0 *fn_8225F160(void);
extern void *lbl_83265988;
extern int fn_823AB478(void *input);
extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern void XNetRandom(void *output, unsigned int size);
extern void fn_82A1E228(unsigned __int64 *result);
extern void *fn_8225C590(void);
extern void *fn_8225D9B8(void *players, int slot);
extern const unsigned __int64 *fn_828B8F40(void *player);
extern unsigned short fn_82A1E230(void);
extern unsigned short fn_82A1D7A8(void);
extern void XMemCpy(void *dest, const void *source, unsigned int size);
extern Connection_8245A6C0 *fn_8245B458(void);
extern int fn_8245B630(Connection_8245A6C0 *connection, Packet_8245A6C0 *packet,
                       unsigned int size, Transfer_8245A6C0 *self);

int fn_8245A6C0(Transfer_8245A6C0 *self, const unsigned char *data, unsigned int size,
                unsigned int option, unsigned int mode, unsigned int flags, unsigned int version,
                unsigned int request, unsigned short requestHigh)
{
    unsigned int type;
    int slot;
    unsigned char nonce[16];
    unsigned __int64 stamp[2];
    unsigned __int64 user;
    unsigned int chunk;
    unsigned short count;
    Connection_8245A6C0 *connection;
    unsigned int metadata[4];
    unsigned int packetSize;

    if (!self->initialized) {
        goto uninitialized;
    }
    if (mode == 1) {
        option = 6;
    }
    switch (mode) {
    case 0:
        {
            int gameMode = fn_8225F160()->mode;
            type = gameMode == 1 || gameMode == 2 ? 5 : (gameMode == 0 ? 4 : 0);
        }
        break;
    case 1:
        type = 1;
        break;
    case 2:
        type = 2;
        break;
    default:
        type = 3;
        break;
    }

    slot = fn_823AB478(lbl_83265988);
    if (slot >= 4) {
        slot = 0;
    }
    if (self->sending) {
        return 10;
    }
    RtlEnterCriticalSection(self->lock);
    if (self->sending) {
        RtlLeaveCriticalSection(self->lock);
        return 10;
    }
    self->sending = 1;
    RtlLeaveCriticalSection(self->lock);

    XNetRandom(nonce, sizeof(nonce));
    fn_82A1E228(stamp);
    self->retries = 0;
    user = 0;
    if (slot >= 0 && slot < 4) {
        void *player = fn_8225D9B8(fn_8225C590(), slot);
        if (player != 0) {
            user = *fn_828B8F40(player);
        }
    }
    chunk = self->chunkSize;
    self->user = user;
    self->packet.type = 3;
    self->size = size;
    self->data = data;
    count = (unsigned short)(size / chunk);
    if (size % chunk != 0) {
        ++count;
    }
    self->packet.count = count;
    self->packet.flags = 1;
    self->packet.index = 0;
    self->packet.size = chunk < size ? chunk : size;
    memcpy(self->packet.nonce, nonce, sizeof(nonce));
    memcpy(self->packet.key, self->key, sizeof(self->key));
    connection = self->connection;
    self->packet.session = connection->session;
    self->packet.version = connection->version;
    self->packet.total = size;
    self->packet.time = stamp[0];

    RtlEnterCriticalSection(connection->lock);
    metadata[0] = connection->metadata[0];
    metadata[1] = connection->metadata[1];
    metadata[2] = connection->metadata[2];
    metadata[3] = connection->metadata[3];
    RtlLeaveCriticalSection(connection->lock);
    memcpy(self->packet.metadata, metadata, sizeof(metadata));
    self->packet.request = ((unsigned int)requestHigh << 16) | (request & 0xffff);
    self->packet.options = ((version & 0xff) << 24) | ((option & 0xff) << 16)
                         | (type << 8) | (flags & 0xff);
    self->packet.sequence = fn_82A1E230();
    self->packet.network = fn_82A1D7A8();
    self->packet.reserved = 0;
    self->packet.owner = (unsigned char)((unsigned int)slot << 4) | 0x40;
    XMemCpy(self->packet.payload, self->data, self->packet.size);
    packetSize = self->packet.size + (self->chunkSize - chunk) + 0x5a;
    if (fn_8245B630(fn_8245B458(), &self->packet, packetSize, self) != 0) {
        return 11;
    }
    RtlEnterCriticalSection(self->lock);
    self->sending = 0;
    RtlLeaveCriticalSection(self->lock);
    if (!fn_8245B458()->active) {
        return 1;
    }
    return fn_8245B458()->mode == 3 ? 10 : 2;

uninitialized:
    return 9;
}
