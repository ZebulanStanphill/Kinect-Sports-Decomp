typedef struct Guid_82C13260 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82C13260;

typedef struct Parser_82C13260 {
    unsigned __int64 position; /* 0x0 */
    char pad8[0x10 - 0x8];
    unsigned int headerSize; /* 0x10 */
} Parser_82C13260;

extern const Guid_82C13260 lbl_820ED018;
extern int memcmp(const void *a, const void *b, unsigned int size);
#pragma intrinsic(memcmp)
extern unsigned int fn_82C038C8(Parser_82C13260 *parser, unsigned __int64 offset, unsigned int size,
                                unsigned char **data);

#define LOAD_DWORD(value, p)                                                                                 \
    {                                                                                                        \
        (value) = (((unsigned int)(p)[3] * 256 + (p)[2]) * 256 + (p)[1]) * 256 + (p)[0];                     \
        (p) += 4;                                                                                            \
    }

#define LOAD_WORD(value, p)                                                                                  \
    {                                                                                                        \
        (value) = (unsigned short)((p)[1] * 256 + (p)[0]);                                                   \
        (p) += 2;                                                                                            \
    }

#define LOAD_BYTE(value, p)                                                                                  \
    {                                                                                                        \
        (value) = *(p);                                                                                      \
        (p) += 1;                                                                                            \
    }

int fn_82C13260(Parser_82C13260 *parser)
{
    unsigned char *data;
    Guid_82C13260 guid;
    unsigned int objectSize;
    unsigned int objectSizeHigh;
    unsigned int headerCount;
    unsigned char reserved1;
    unsigned char reserved2;
    unsigned __int64 position;

    data = 0;
    if (parser == 0) {
        return 2;
    }
    position = parser->position;
    if (fn_82C038C8(parser, position, 0x1E, &data) != 0x1E) {
        return 3;
    }
    parser->position += 0x1E;
    LOAD_DWORD(guid.data1, data);
    LOAD_WORD(guid.data2, data);
    LOAD_WORD(guid.data3, data);
    LOAD_BYTE(guid.data4[0], data);
    LOAD_BYTE(guid.data4[1], data);
    LOAD_BYTE(guid.data4[2], data);
    LOAD_BYTE(guid.data4[3], data);
    LOAD_BYTE(guid.data4[4], data);
    LOAD_BYTE(guid.data4[5], data);
    LOAD_BYTE(guid.data4[6], data);
    LOAD_BYTE(guid.data4[7], data);
    LOAD_DWORD(objectSize, data);
    LOAD_DWORD(objectSizeHigh, data);
    LOAD_DWORD(headerCount, data);
    LOAD_BYTE(reserved1, data);
    LOAD_BYTE(reserved2, data);
    if (memcmp(&lbl_820ED018, &guid, sizeof(guid)) != 0 || reserved1 != 1 || reserved2 != 2) {
        return 4;
    }
    parser->headerSize = objectSize;
    return 0;
}
