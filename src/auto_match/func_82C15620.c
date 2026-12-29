typedef struct Guid {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid;

typedef struct ObjectSize {
    unsigned int low;
    unsigned int high;
} ObjectSize;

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

typedef unsigned int UInt;

typedef struct Reader {
    unsigned __int64 pos;
    char pad[0x20];
    unsigned __int64 limit;
} Reader;

extern const Guid lbl_82154BA8, lbl_820ED0B8, lbl_820F8F08;
extern int fn_82C130C0(Reader *, Guid *, ObjectSize *, UInt);
extern int fn_82C14C30(Reader *, UInt, UInt);
extern int fn_82C15150(Reader *, UInt, void *, UInt);
extern int memcmp(const void *, const void *, UInt);

int fn_82C15620(Reader *r, UInt size, void *context)
{
    unsigned char *data = 0;
    UInt got;
    UInt avail, pos, length;
    int hr = 0;
    unsigned short count = 0, version;
    Guid reserved;
    if (!r)
        return 2;
    avail = size - 24;
    if (avail < 18 || (got = fn_82C038C8(r, r->pos, 18, &data)) != 18 || !data)
        return 3;
    LOAD_DWORD(reserved.data1, data);
    LOAD_WORD(reserved.data2, data);
    LOAD_WORD(reserved.data3, data);
    LOAD_BYTE(reserved.data4[0], data);
    LOAD_BYTE(reserved.data4[1], data);
    LOAD_BYTE(reserved.data4[2], data);
    LOAD_BYTE(reserved.data4[3], data);
    LOAD_BYTE(reserved.data4[4], data);
    LOAD_BYTE(reserved.data4[5], data);
    LOAD_BYTE(reserved.data4[6], data);
    LOAD_BYTE(reserved.data4[7], data);
    if (memcmp(&lbl_82154BA8, &reserved, 16)) {
        r->pos += avail;
        return 3;
    }
    LOAD_WORD(version, data);
    if (version != 6) {
        r->pos += avail;
        return 3;
    }
    if (avail < got + 4 || (length = fn_82C038C8(r, r->pos + got, 4, &data)) != 4 || !data)
        return 3;
    pos = got + length;
    LOAD_DWORD(length, data);

    if (length >= 24) {
        while (pos < avail) {
            ObjectSize object;
            Guid id;
            hr = fn_82C130C0(r, &id, &object, pos);
            if (hr)
                return hr;
            if (!memcmp(&lbl_820ED0B8, &id, 16)) {
                UInt next = object.low + pos;
                ++count;
                if (next > avail || count > 1) {
                    hr = 3;
                    break;
                }
                hr = fn_82C14C30(r, object.low, pos);
                pos = next;
                if (hr)
                    hr = 0;
            } else if (!memcmp(&lbl_820F8F08, &id, 16)) {
                UInt next = object.low + pos;
                if (next - 24 > r->limit)
                    return 1;
                hr = fn_82C15150(r, object.low, context, pos);
                pos = next;
                if (hr)
                    return hr;
            } else {
                pos += object.low;
            }
        }
    }
    r->pos += avail;
    return hr;
}
