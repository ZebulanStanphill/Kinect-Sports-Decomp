typedef struct Guid_82C12F10 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82C12F10;

typedef struct ObjectSize_82C12F10 {
    unsigned int low;
    unsigned int high;
} ObjectSize_82C12F10;

extern unsigned int fn_82C038C8(void *stream, unsigned __int64 offset, unsigned int size,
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

int fn_82C12F10(unsigned __int64 *stream, Guid_82C12F10 *guid, ObjectSize_82C12F10 *size)
{
    unsigned char *data;

    data = 0;
    if (stream == 0) {
        return 2;
    }
    if (fn_82C038C8(stream, *stream, 0x18, &data) != 0x18) {
        return 3;
    }
    *stream += 0x18;
    LOAD_DWORD(guid->data1, data);
    LOAD_WORD(guid->data2, data);
    LOAD_WORD(guid->data3, data);
    LOAD_BYTE(guid->data4[0], data);
    LOAD_BYTE(guid->data4[1], data);
    LOAD_BYTE(guid->data4[2], data);
    LOAD_BYTE(guid->data4[3], data);
    LOAD_BYTE(guid->data4[4], data);
    LOAD_BYTE(guid->data4[5], data);
    LOAD_BYTE(guid->data4[6], data);
    LOAD_BYTE(guid->data4[7], data);
    size->low = (((unsigned int)data[3] * 256 + data[2]) * 256 + data[1]) * 256 + data[0];
    size->high = (((unsigned int)data[7] * 256 + data[6]) * 256 + data[5]) * 256 + data[4];
    if (size->low < 0x18) {
        return 4;
    }
    return 0;
}
