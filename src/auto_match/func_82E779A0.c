typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

typedef struct Records_82E779A0 {
    unsigned int pad00;
    unsigned short count; /* 0x04 */
} Records_82E779A0;

typedef struct Stream_82E779A0 {
    unsigned short number;        /* 0x00 */
    Records_82E779A0 *records;    /* 0x04 */
    struct Stream_82E779A0 *next; /* 0x08 */
} Stream_82E779A0;

typedef struct Owner_82E779A0 {
    unsigned int pad00;
    unsigned int pad04;
    Stream_82E779A0 *streams; /* 0x08 */
} Owner_82E779A0;

typedef struct RecordInfo_82E779A0 {
    GUID type;
    unsigned short size; /* 0x10 */
    unsigned char pad12[0xe];
} RecordInfo_82E779A0;

typedef struct Attributes_82E779A0 Attributes_82E779A0;

typedef struct AttributesVtbl_82E779A0 {
    void *slots[16];
    int (*GetAllocatedBlob)(Attributes_82E779A0 *self, const GUID *key, unsigned char **buf,
                            unsigned int *size); /* 0x40 */
} AttributesVtbl_82E779A0;

struct Attributes_82E779A0 {
    AttributesVtbl_82E779A0 *vtbl;
};

extern const GUID lbl_8214C2C0;
extern const GUID lbl_8215388C;

int memcmp(const void *a, const void *b, unsigned int n);
void *memset(void *d, int c, unsigned int n);
void fn_82E4FE40(void *data);
int fn_82E76510(Records_82E779A0 *records, unsigned short index, RecordInfo_82E779A0 *info);
int fn_82E76570(Records_82E779A0 *records, unsigned short index, unsigned char *data, unsigned int size);
int fn_82E76638(Records_82E779A0 *records, unsigned short index, unsigned char **data, unsigned int *size);
int fn_82E763E8(unsigned char **pos, unsigned int n, unsigned char *end);
int fn_82E39CE8(const unsigned char *src, unsigned char **pos, unsigned int n, unsigned char *end);

int fn_82E779A0(Owner_82E779A0 *self, unsigned short number, Attributes_82E779A0 *attrs,
                unsigned short *outLen, unsigned char *out, unsigned short outMax)
{
    unsigned char *blob;
    unsigned int size;
    unsigned char *pos;
    unsigned char *end;
    unsigned short total;
    Stream_82E779A0 *stream;
    Records_82E779A0 *records;
    RecordInfo_82E779A0 info;
    unsigned short count;
    unsigned short i;
    int created;
    int hr;

    if (attrs == 0 || outLen == 0 || out == 0) {
        return 0x80004003;
    }
    pos = out;
    blob = 0;
    total = 8;
    hr = 0;
    end = out + outMax;
    for (stream = self->streams; stream != 0; stream = stream->next) {
        if (stream->number == number) {
            goto found;
        }
    }
    goto store;
found:
    if ((records = stream->records) == 0 || (count = records->count) == 0) {
        goto store;
    }
    for (i = 0; i < count; i++) {
        created = 0;
        memset(&info, 0, 0x12);
        hr = fn_82E76510(records, i, &info);
        if (hr < 0) {
            goto cleanup;
        }
        if (memcmp(&lbl_8214C2C0, &info.type, sizeof(GUID)) == 0) {
            hr = attrs->vtbl->GetAllocatedBlob(attrs, &lbl_8215388C, &blob, &size);
            if (hr >= 0) {
                goto found_blob;
            }
        }
        hr = attrs->vtbl->GetAllocatedBlob(attrs, &info.type, &blob, &size);
        if (hr < 0 && hr != 0xc00d36e6) {
            goto check;
        }
    found_blob:
        if (hr == 0xc00d36e6) {
            hr = fn_82E76638(records, i, &blob, &size);
            if (hr < 0) {
                goto cleanup;
            }
            created = 1;
        }
        if (size != 0 && blob == 0) {
            hr = 0xc00d36bb;
            goto check;
        }
        if (info.size == 0xffff) {
            total += 2;
            hr = 0;
            if (pos + 2 > end) {
                hr = 0x8000ffff;
            } else {
                *(unsigned short *)pos = (unsigned short)(((unsigned short)size >> 8)
                                                          | ((unsigned short)size << 8));
                pos += 2;
            }
            if (hr < 0) {
                goto cleanup;
            }
            if ((unsigned short)size == 0) {
                continue;
            }
            total += (unsigned short)size;
            hr = fn_82E39CE8(blob, &pos, (unsigned short)size, end);
        } else {
            total += info.size;
            if (info.size == (unsigned short)size) {
                if ((unsigned short)size == 0) {
                    continue;
                }
                hr = fn_82E39CE8(blob, &pos, (unsigned short)size, end);
                if (hr < 0) {
                    goto cleanup;
                }
                if (created) {
                    continue;
                }
                hr = fn_82E76570(records, i, blob, size);
            } else if (info.size != 0 && (unsigned short)size == 0) {
                hr = fn_82E763E8(&pos, info.size, end);
            } else {
                hr = 0xc00d36bb;
                continue;
            }
        }
        if (hr < 0) {
            goto cleanup;
        }
    }
check:
    if (hr < 0) {
        goto cleanup;
    }
store:
    *outLen = total;
cleanup:
    fn_82E4FE40(blob);
    if (hr < 0) {
        memset(out, 0, *outLen);
        *outLen = 0;
    }
    return hr;
}
