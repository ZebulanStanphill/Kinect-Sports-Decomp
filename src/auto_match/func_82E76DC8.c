#pragma pack(push, 1)

typedef struct Packet_82E76DC8 {
    char pad0[7];
    unsigned int f07; /* 0x07 */
    unsigned int f0b; /* 0x0b */
    char pad0f[0x1b - 0xf];
    unsigned int f1b;   /* 0x1b */
    unsigned short f1f; /* 0x1f */
} Packet_82E76DC8;

#pragma pack(pop)

typedef struct Parser_82E76DC8 Parser_82E76DC8;

unsigned char fn_82E76DC8(Parser_82E76DC8 *self, Packet_82E76DC8 *packet)
{
    if (packet == 0)
        return 0;
    if (packet->f1f > 8)
        return 0;
    if (packet->f0b > 0xff)
        return 0;
    if (packet->f07 != 0)
        return 0;
    return packet->f0b == packet->f1b;
}
