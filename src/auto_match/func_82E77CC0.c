typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

typedef struct Records_82E77CC0 {
    unsigned int pad00;
    unsigned short count; /* 0x04 */
} Records_82E77CC0;

typedef struct Stream_82E77CC0 {
    unsigned short number;        /* 0x00 */
    Records_82E77CC0 *records;    /* 0x04 */
    struct Stream_82E77CC0 *next; /* 0x08 */
} Stream_82E77CC0;

typedef struct Owner_82E77CC0 {
    unsigned int pad00;
    unsigned int pad04;
    Stream_82E77CC0 *streams; /* 0x08 */
} Owner_82E77CC0;

typedef struct RecordInfo_82E77CC0 {
    GUID type;
    unsigned char data[0x10];
} RecordInfo_82E77CC0;

typedef struct Format_82E77CC0 {
    unsigned char pad00[0x10];
    unsigned int width;  /* 0x10 */
    unsigned int height; /* 0x14 */
    unsigned char pad18[0x1c - 0x18];
    int mode; /* 0x1c */
} Format_82E77CC0;

typedef struct Source_82E77CC0 Source_82E77CC0;

typedef struct SourceVtbl_82E77CC0 {
    void *slots[38];
    Format_82E77CC0 *(*GetFormat)(Source_82E77CC0 *self); /* 0x98 */
} SourceVtbl_82E77CC0;

struct Source_82E77CC0 {
    SourceVtbl_82E77CC0 *vtbl;
};

extern const GUID lbl_8214C2D0;
extern const GUID lbl_8214C2E0;

int memcmp(const void *a, const void *b, unsigned int n);
unsigned char *fn_82E4FE08(unsigned int size);
void fn_82E4FE40(void *data);
int fn_82E76510(Records_82E77CC0 *records, unsigned short index, RecordInfo_82E77CC0 *info);
int fn_82E76570(Records_82E77CC0 *records, unsigned short index, unsigned char *data, unsigned int size);

int fn_82E77CC0(Owner_82E77CC0 *self, unsigned short number, Source_82E77CC0 *source)
{
    unsigned char *modeData = 0;
    unsigned char *sizeData = 0;
    unsigned short modeIndex = 0;
    unsigned short sizeIndex = 0;
    Stream_82E77CC0 *stream;
    Records_82E77CC0 *records;
    Format_82E77CC0 *format;
    RecordInfo_82E77CC0 info;
    unsigned short count;
    unsigned short i;
    int hasMode;
    int hasSize;
    unsigned char mode;
    unsigned int width;
    unsigned int height;
    int hr;

    for (stream = self->streams; stream != 0; stream = stream->next) {
        if (stream->number == number) {
            goto found;
        }
    }
    hr = 1;
    goto done;
found:
    if ((records = stream->records) == 0 || (count = records->count) == 0) {
        hr = 1;
        goto done;
    }
    hasMode = 0;
    hasSize = 0;
    for (i = 0; i < count; i++) {
        hr = fn_82E76510(records, i, &info);
        if (hr < 0) {
            goto done;
        }
        if (memcmp(&lbl_8214C2D0, &info.type, sizeof(GUID)) == 0) {
            modeIndex = i;
            hasMode = 1;
        } else if (memcmp(&lbl_8214C2E0, &info.type, sizeof(GUID)) == 0) {
            sizeIndex = i;
            hasSize = 1;
        }
        if (hasMode && hasSize) {
            break;
        }
    }
    if (!hasMode && !hasSize) {
        hr = 1;
        goto done;
    }
    format = source->vtbl->GetFormat(source);
    if (format == 0) {
        hr = 0xC00D36BB;
        goto done;
    }
    if (hasSize) {
        width = format->width;
        height = format->height;
        sizeData = fn_82E4FE08(2);
        if (sizeData == 0) {
            hr = 0x8007000E;
            goto done;
        }
        sizeData[0] = (unsigned char)height;
        sizeData[1] = (unsigned char)width;
        hr = fn_82E76570(records, sizeIndex, sizeData, 2);
        if (hr < 0) {
            goto done;
        }
    }
    if (hasMode) {
        switch (format->mode) {
        case 2:
            mode = 0;
            break;
        case 3:
            mode = 0xc0;
            break;
        case 4:
            mode = 0xa0;
            break;
        case 5:
        case 6:
        case 7:
            mode = 0x80;
            break;
        default:
            mode = 0;
            break;
        }
        modeData = fn_82E4FE08(1);
        if (modeData == 0) {
            hr = 0x8007000E;
            goto done;
        }
        modeData[0] = mode;
        hr = fn_82E76570(records, modeIndex, modeData, 1);
    }
done:
    fn_82E4FE40(modeData);
    fn_82E4FE40(sizeData);
    return hr;
}
