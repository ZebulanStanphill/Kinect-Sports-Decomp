#include <string.h>

extern void fn_82230360(void *dst, const char *src, unsigned int len);
extern void fn_8224BE90(void *reader, char *buf, int maxLen, int a4, int a5, int a6);
extern void fn_828D1F90(void *reader, void *dst, int size, int a4);
extern int fn_828E9D90(void *reader);
extern int fn_828E9DA8(void *reader);
extern unsigned int fn_828E9FF8(void *reader, int bits);

typedef struct NetPacket_828D26E0 {
    char pad00[0x80];
    unsigned int type;    /* 0x80 */
    char payload[0x24];   /* 0x84 */
    unsigned int fieldA8; /* 0xa8 */
    unsigned int fieldAC; /* 0xac */
    unsigned char flagB0; /* 0xb0 */
    char padB1[3];        /* 0xb1 */
    unsigned int fieldB4; /* 0xb4 */
    char nameStr[4];      /* 0xb8 */
} NetPacket_828D26E0;

static __forceinline unsigned int ReadBits(void *reader, int bits)
{
    int avail = fn_828E9DA8(reader);
    int pos = fn_828E9D90(reader);
    if (avail - pos >= bits) {
        return fn_828E9FF8(reader, bits);
    }
    return 0;
}

void fn_828D26E0(NetPacket_828D26E0 *pkt, void *reader)
{
    int avail;
    int pos;
    char buf[0x100];

    pkt->type = ReadBits(reader, 2);
    pkt->flagB0 = 0;

    switch (pkt->type) {
    case 0:
        fn_828D1F90(reader, pkt->payload, 0x24, 0);
        pkt->fieldA8 = ReadBits(reader, 2);
        pkt->fieldAC = ReadBits(reader, 0x10);
        pkt->flagB0 = (unsigned char)(ReadBits(reader, 1) != 0);
        avail = fn_828E9DA8(reader);
        pos = fn_828E9D90(reader);
        if (avail - pos < 1 || fn_828E9FF8(reader, 1) == 0) {
            pkt->fieldB4 = 1;
        } else {
            pkt->fieldB4 = ReadBits(reader, 2) + 1;
        }
        break;
    case 1:
    case 3:
        pkt->fieldAC = ReadBits(reader, 0x10);
        break;
    }

    avail = fn_828E9DA8(reader);
    pos = fn_828E9D90(reader);
    if (avail - pos >= 1 && fn_828E9FF8(reader, 1) != 0) {
        fn_8224BE90(reader, buf, 0x100, 1, 0, 0);
        fn_82230360(pkt->nameStr, buf, strlen(buf));
    }
}
