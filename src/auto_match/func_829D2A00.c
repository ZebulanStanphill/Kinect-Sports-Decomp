typedef struct EtxProducer_829D2A00 {
    int reserved0;
    int reserved4;
    unsigned __int64 enableMask;
} EtxProducer_829D2A00;

extern unsigned int XamGetCurrentTitleId(void);
extern long EtxProducerLog(EtxProducer_829D2A00 *producer, int level, int channel, int descriptorCount,
                           ...);

long fn_829D2A00(EtxProducer_829D2A00 *producer, int a2, int a3, int a4, int a5, int a6, int a7, int a8,
                 int a9, int a10, int a11, unsigned short a12, unsigned char a13, unsigned char a14,
                 unsigned char a15, unsigned char a16, unsigned char a17, unsigned char a18,
                 unsigned char a19, unsigned char a20, unsigned char a21, unsigned char a22,
                 unsigned char a23, unsigned char a24, int a25, unsigned short a26, int a27,
                 unsigned short a28, short a29, short a30, short a31, short a32, short a33, short a34,
                 short a35)
{
    long result;

    if ((producer->enableMask & 2) != 0) {
        result = EtxProducerLog(producer, 1, 2, 0x58, XamGetCurrentTitleId(), 0x202DFF07, a2, a3, a4, a5, a6,
                          a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23,
                          a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35);
    } else {
        result = 0x40050002;
    }
    return result;
}
