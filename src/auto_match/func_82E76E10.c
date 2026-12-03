#pragma pack(push, 1)

typedef struct Packet_82E76E10 {
    unsigned short streamNumber; /* 0x00 */
    char pad2[4];
    unsigned char sequence; /* 0x06 */
    char pad7[8];
    unsigned int time; /* 0x0f */
    char pad13[0x12c - 0x13];
    int valid; /* 0x12c */
} Packet_82E76E10;

#pragma pack(pop)

typedef struct Parser_82E76E10 Parser_82E76E10;

extern int fn_82E76DC8(Parser_82E76E10 *self, Packet_82E76E10 *packet);

int fn_82E76E10(Parser_82E76E10 *self, Packet_82E76E10 *prev, Packet_82E76E10 *next)
{
    if (prev == 0 || next == 0 || prev->valid == 0)
        return 0;
    if (fn_82E76DC8(self, next) == 0)
        return 0;
    if (prev->streamNumber != next->streamNumber)
        return 0;
    if ((prev->sequence + 1) % 256 != next->sequence)
        return 0;
    return next->time - prev->time <= 0xff;
}
