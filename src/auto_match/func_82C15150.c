typedef struct Guid_82C15150 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82C15150;

typedef struct ObjectSize_82C15150 {
    unsigned int low;
    unsigned int high;
} ObjectSize_82C15150;

typedef struct SubEntry_82C15150 {
    unsigned short value;
    unsigned short pad;
    int isMatch;
} SubEntry_82C15150;

typedef struct Entry_82C15150 {
    unsigned short streamNum;
    unsigned short pad;
    SubEntry_82C15150 items[4];
} Entry_82C15150;

typedef struct Reader_82C15150 {
    unsigned __int64 pos;
    char pad8[0x20];
    unsigned __int64 limit;
    char pad30[0xc0];
    unsigned short numEntries;
    unsigned short padF2;
    Entry_82C15150 entries[4];
} Reader_82C15150;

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

extern const Guid_82C15150 lbl_820ED0C8;
extern const Guid_82C15150 lbl_82154B18;
extern const Guid_82C15150 lbl_820ED098;
extern unsigned int fn_82C038C8(Reader_82C15150 *stream, unsigned __int64 offset, unsigned int size,
                                unsigned char **data);
extern int fn_82C130C0(Reader_82C15150 *r, Guid_82C15150 *id, ObjectSize_82C15150 *objSize,
                       unsigned int offset);
extern int fn_82C13690(Reader_82C15150 *r, unsigned int size, void *context);
extern int memcmp(const void *a, const void *b, unsigned int n);

int fn_82C15150(Reader_82C15150 *r, unsigned int size, void *context, unsigned int offset)
{
    unsigned char *data = 0;
    unsigned int avail;
    unsigned int base;
    unsigned int pos;
    unsigned short streamNum;
    unsigned short count1;
    unsigned short count2;
    int i;

    if (!r) {
        return 2;
    }

    avail = size - 24;
    base = offset + 24;
    if (avail < 50 || fn_82C038C8(r, r->pos + base + 48, 2, &data) != 2 || !data) {
        return 3;
    }
    LOAD_WORD(streamNum, data);

    if (avail < 64 || fn_82C038C8(r, r->pos + base + 60, 4, &data) != 4 || !data) {
        return 3;
    }
    {
        unsigned int high = data[1];
        unsigned int low = data[0];
        data += 2;
        count1 = (unsigned short)(high * 256 + low);
    }
    {
        unsigned int high = data[1];
        unsigned int low = data[0];
        data += 2;
        count2 = (unsigned short)(high * 256 + low);
    }
    pos = 64;

    if (count1 != 0) {
        for (i = 0; i < (int)count1; i++) {
            unsigned short len;
            pos += 2;
            if (pos + 2 > avail || fn_82C038C8(r, r->pos + base + pos, 2, &data) != 2 || !data) {
                return 3;
            }
            LOAD_WORD(len, data);
            pos += 2 + len;
        }
    }

    if (count2 != 0) {
        int n = count2;
        if (r->numEntries == 4) {
            return 1;
        }
        if (n > 4) {
            return 1;
        }
        r->entries[r->numEntries].streamNum = streamNum;
        for (i = 0; i < n; i++) {
            Guid_82C15150 guid;
            unsigned int extraLen;

            if (pos + 22 > avail || fn_82C038C8(r, r->pos + base + pos, 22, &data) != 22 || !data) {
                return 3;
            }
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

            r->entries[r->numEntries].items[i].isMatch = (memcmp(&lbl_820ED0C8, &guid, 16) == 0);
            LOAD_WORD(r->entries[r->numEntries].items[i].value, data);
            r->numEntries++;
            LOAD_DWORD(extraLen, data);
            pos += 22 + extraLen;
        }
    }

    if (pos + 24 < avail) {
        ObjectSize_82C15150 objSize;
        Guid_82C15150 id;
        unsigned int nextPos = pos + 24;
        int hr = fn_82C130C0(r, &id, &objSize, pos + base);
        if (hr != 0) {
            return hr;
        }
        if (memcmp(&lbl_82154B18, &id, 16) == 0 || memcmp(&lbl_820ED098, &id, 16) == 0) {
            unsigned __int64 savedPos = r->pos;
            r->pos += nextPos + base;
            if (r->pos + (objSize.low - 24) > r->limit) {
                return 1;
            }
            hr = fn_82C13690(r, objSize.low, context);
            if (hr != 0) {
                return hr;
            }
            r->pos = savedPos;
        }
    }

    return 0;
}
