typedef unsigned int size_t;
size_t strlen(const char *text);

typedef struct BitReader_828D1698 BitReader_828D1698;

typedef struct Session_828D1698 {
    char pad0[0x38];
    unsigned int protocol; /* 0x38 */
} Session_828D1698;

typedef struct String_828D1698 {
    char data[0x1c];
} String_828D1698;

typedef struct Packet_828D1698 {
    char pad0[0x80];
    unsigned char valid;    /* 0x80 */
    unsigned int protocol;  /* 0x84 */
    unsigned int field88;   /* 0x88 */
    unsigned int field8C;   /* 0x8c */
    unsigned int field90;   /* 0x90 */
    char pad94[4];
    char id[8];             /* 0x98 */
    unsigned int fieldA0;   /* 0xa0 */
    unsigned int fieldA4;   /* 0xa4 */
    String_828D1698 name;   /* 0xa8 */
    unsigned char fieldC4;  /* 0xc4 */
    unsigned char fieldC5;  /* 0xc5 */
    unsigned char fieldC6;  /* 0xc6 */
} Packet_828D1698;

extern void *fn_82230360(String_828D1698 *self, const char *text, unsigned int length);
extern void fn_8224BE90(BitReader_828D1698 *reader, char *buffer, int size, int a, int b, int c);
extern unsigned int fn_823AA970(BitReader_828D1698 *reader);
extern Session_828D1698 *fn_8288A398(void);
extern void fn_828E9D50(BitReader_828D1698 *reader, unsigned int position);
extern int fn_828E9D90(BitReader_828D1698 *reader);
extern int fn_828E9DA8(BitReader_828D1698 *reader);
extern unsigned int fn_828E9FF8(BitReader_828D1698 *reader, int bits);
extern void fn_828EA180(BitReader_828D1698 *reader, void *out, int bytes);

static __forceinline int BitsLeft(BitReader_828D1698 *reader)
{
    return fn_828E9DA8(reader) - fn_828E9D90(reader);
}

static __forceinline unsigned int ReadBits(BitReader_828D1698 *reader, int bits)
{
    if (BitsLeft(reader) >= bits) {
        return fn_828E9FF8(reader, bits);
    }
    return 0;
}

void fn_828D1698(Packet_828D1698 *self, BitReader_828D1698 *reader)
{
    self->protocol = ReadBits(reader, 16);
    if (self->protocol != fn_8288A398()->protocol) {
        self->valid = 0;
        fn_828E9D50(reader, fn_823AA970(reader));
        return;
    }
    self->valid = 1;
    if (BitsLeft(reader) >= 64) {
        fn_828EA180(reader, self->id, 8);
    }
    if (ReadBits(reader, 1) != 0) {
        self->field88 = ReadBits(reader, 2) + 1;
    } else {
        self->field88 = 1;
    }
    if (ReadBits(reader, 1) != 0) {
        self->field8C = ReadBits(reader, 2) + 1;
    } else {
        self->field8C = self->field88;
    }
    if (ReadBits(reader, 1) != 0) {
        self->field90 = ReadBits(reader, 4);
    } else {
        self->field90 = 0;
    }
    self->fieldA0 = ReadBits(reader, 8);
    self->fieldA4 = ReadBits(reader, 8);
    if (ReadBits(reader, 1) != 0) {
        self->fieldC4 = (unsigned char)ReadBits(reader, 8);
    } else {
        self->fieldC4 = 0;
    }
    if (ReadBits(reader, 1) != 0) {
        self->fieldC5 = (unsigned char)ReadBits(reader, 8);
    } else {
        self->fieldC5 = 0;
    }
    if (ReadBits(reader, 1) != 0) {
        char buffer[256];

        fn_8224BE90(reader, buffer, 256, 1, 0, 0);
        fn_82230360(&self->name, buffer, strlen(buffer));
    }
    self->fieldC6 = ReadBits(reader, 1) != 0;
}
