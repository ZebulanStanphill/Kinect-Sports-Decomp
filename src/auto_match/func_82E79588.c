typedef unsigned char Packet_82E79588;

typedef struct Stream_82E79588 {
    unsigned char pad0[0x146];
    unsigned short count;
    unsigned int position;
    unsigned char pad14c[0x168 - 0x14c];
    unsigned int offset;
    unsigned char pad16c[0x178 - 0x16c];
    unsigned char entries[0x68];
    unsigned int storedCount;
} Stream_82E79588;

extern int fn_82E78690(void *entries, unsigned int index, Packet_82E79588 **out);

static __forceinline Packet_82E79588 *GetPacket(void *entries, unsigned int index)
{
    Packet_82E79588 *found;

    return fn_82E78690(entries, index, &found) ? found : 0;
}

int fn_82E79588(Stream_82E79588 *self)
{
    Packet_82E79588 *packet;
    unsigned int length;

    if (self->storedCount != self->count) {
        return 1;
    }
    packet = GetPacket(self->entries, self->count - 1);
    if (packet == 0) {
        return 0xc00d36bb;
    }
    if (*(int *)(packet + 0x12c)) {
        if (packet[0x130] > self->count - 1) {
            return 0xc00d36bb;
        }
        packet = GetPacket(self->entries, self->count - packet[0x130] - 1);
    }
    if (packet == 0) {
        return 0xc00d36bb;
    }
    if (!*(int *)(packet + 0x12c)) {
        length = *(unsigned int *)(packet + 0x17);
    } else {
        length = *(unsigned int *)(packet + 0x134);
    }
    length += *(unsigned int *)(packet + 0x13);
    if (self->offset + length != self->position) {
        self->offset = self->position - length;
    }
    return 0;
}
