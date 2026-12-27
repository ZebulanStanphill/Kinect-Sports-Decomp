/* Initialize the six render-state buffers of a compiled program. The second word
 * encodes the number of eight-dword blocks minus one. */
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define CP_FILE                                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"                       \
    "statecompiler\\cp_compiler.cpp"
#define CP_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, CP_FILE, line)

typedef struct RegSet_82B7DE00 {
    unsigned int dwDataSizeInDwords; /* 0x0 */
    unsigned int dwBlockCount;       /* 0x4 */
    unsigned int data[38];           /* 0x8 */
} RegSet_82B7DE00;

typedef struct Packet_82B7DE00 {
    char pad0[0x18];
    RegSet_82B7DE00 *rs[6]; /* 0x18 */
} Packet_82B7DE00;

#define CP_SET_SIZE(n, size, line)                                                                           \
    pCP->rs[n]->dwDataSizeInDwords = (size);                                                                 \
    CP_ASSERT((pCP->rs[n]->dwDataSizeInDwords / 8) < 16, line);                                              \
    pCP->rs[n]->dwBlockCount = ((pCP->rs[n]->dwDataSizeInDwords - 1) / 8) & 0xf

void fn_82B7DE00(Packet_82B7DE00 *pCP)
{
    unsigned int *rs0 = pCP->rs[0]->data;
    unsigned int *rs4 = pCP->rs[4]->data;
    RegSet_82B7DE00 *rs1 = pCP->rs[1];
    RegSet_82B7DE00 *rs2 = pCP->rs[2];

    CP_SET_SIZE(0, 0x10, 0x1ea);
    rs0[15] = 0x20002000;
    rs0[0] = 0x20;
    rs0[14] = 0;
    rs0[3] = (rs0[3] & 0xfc00f000) | 0x60000;
    rs0[2] = rs0[2] & 0xfffef000;
    rs0[1] = (rs0[1] & 0xfc00f000) | 0x60000;
    rs0[4] = (rs0[4] & 0xfc00f000) | 0x60000;
    rs0[5] = (rs0[5] & 0xfc00f000) | 0x60000;

    CP_SET_SIZE(1, 5, 0x204);
    rs1->data[0] = 0x10010104;
    rs1->data[2] = 0xffff;

    CP_SET_SIZE(2, 0xc, 0x216);
    rs2->data[1] = 0x40004;
    rs2->data[9] = 0x40004;
    rs2->data[10] = 0x40004;
    rs2->data[11] = 0x40004;
    rs2->data[3] = 0x40004;
    rs2->data[8] = 4;
    rs2->data[0] = 0;
    rs2->data[4] = 0x10000;
    rs2->data[2] = 7;
    rs2->data[5] = rs2->data[5] & 0xfe7fffff;

    CP_SET_SIZE(3, 0x14, 0x232);

    CP_SET_SIZE(4, 0x26, 0x23a);
    rs4[18] = 0xffffffff;
    rs4[23] = 0x10;
    rs4[7] = (rs4[7] & 0xffe00e00) | 0xff100;
    rs4[8] = (rs4[8] & 0xffe00e00) | 0xff000;
    rs4[22] = 0xe;
    rs4[26] = 0x20;

    CP_SET_SIZE(5, 0x20, 0x25d);
}
