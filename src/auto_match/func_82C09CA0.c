typedef struct Parser_82C09CA0 {
    unsigned __int64 packetStart; /* 0x000 */
    unsigned __int64 position;    /* 0x008 */
    char pad010[0x4];
    unsigned int packetSize;      /* 0x014 */
    char pad018[0x18];
    unsigned __int64 end;         /* 0x030 */
    char pad038[0x10];
    unsigned int headerSize;      /* 0x048 */
    char pad04c[0xe4 - 0x4c];
    unsigned short streamId;      /* 0x0e4 */
    char pad0e6[0x188 - 0xe6];
    unsigned int state;           /* 0x188 */
    int pad18c;
    unsigned __int64 payloadStart; /* 0x190 */
    unsigned __int64 payloadSize;  /* 0x198 */
    int payloadReady;             /* 0x1a0 */
    unsigned int payloadHeader;   /* 0x1a4 */
    int f1a8;                     /* 0x1a8 */
    int pad1ac;
    int f1b0;                     /* 0x1b0 */
    char pad1b4[0x1ec - 0x1b4];
    unsigned int payloadCount;    /* 0x1ec */
    unsigned short f1f0;          /* 0x1f0 */
    unsigned short f1f2;          /* 0x1f2 */
    unsigned char payloadStream;  /* 0x1f4 */
    char pad1f5[0x204 - 0x1f5];
    unsigned char f204;           /* 0x204 */
    char pad205;
    unsigned short f206;          /* 0x206 */
    unsigned short f208;          /* 0x208 */
    char pad20a[2];
    unsigned char f20c;           /* 0x20c */
    unsigned char f20d;           /* 0x20d */
    char pad20e[0x21c - 0x20e];
    unsigned int payloadIndex;    /* 0x21c */
    unsigned short payloadOffset; /* 0x220 */
    char pad222[2];
    int f224;                     /* 0x224 */
} Parser_82C09CA0;

extern int fn_82C15DF0(Parser_82C09CA0 *self);
extern int fn_82C16418(Parser_82C09CA0 *self);

int fn_82C09CA0(Parser_82C09CA0 *self)
{
    int result;

    for (;;) {
        switch (self->state) {
        case 3:
            if (self->position > self->end) {
                return 6;
            }
            self->packetStart = self->position;
            self->position = self->position + self->packetSize;
            result = fn_82C15DF0(self);
            if (result == 3) {
                self->position = self->packetStart;
                return 0x12;
            }
            if (result != 0) {
                return 4;
            }
            if (self->f1b0 == 0 || self->f1a8 == 0) {
                self->state = 4;
                self->payloadIndex = 0;
            }
            break;
        case 4:
            if (self->payloadIndex >= self->payloadCount) {
                self->state = 3;
                break;
            }
            if (fn_82C16418(self) != 0) {
                self->state = 7;
                break;
            }
            self->payloadOffset = self->f1f2 - self->f206 + self->f1f0;
            if (self->f204 != 1) {
                self->state = 5;
                self->f20d = 0;
            } else {
                self->state = 8;
                self->f20d = 1;
            }
            break;
        case 5:
            if (self->payloadStream != self->streamId) {
                self->state = 7;
                break;
            }
            self->payloadStart = self->payloadOffset + self->packetStart;
            self->payloadSize = (unsigned int)(self->f206 - self->headerSize);
            self->payloadHeader = self->headerSize;
            self->payloadReady = 1;
            if (self->f224 == 0) {
                self->state = 6;
                return 0;
            }
            return 0xe;
        case 6:
            return 0x11;
        case 7:
            self->state = 4;
            self->payloadIndex++;
            break;
        case 8:
            if (self->payloadStream != self->streamId) {
                self->state = 7;
                break;
            }
            self->f208 = 0;
            self->payloadStart = self->payloadOffset + self->packetStart;
            self->f20c = 1;
            self->payloadHeader = self->headerSize;
            self->payloadReady = 1;
            if (self->f224 == 0) {
                self->state = 6;
                return 0;
            }
            return 0xe;
        default:
            return 0x11;
        }
    }
}
