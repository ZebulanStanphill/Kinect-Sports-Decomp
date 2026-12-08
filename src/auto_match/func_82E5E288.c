typedef struct Guid_82E5E288 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E5E288;

typedef struct Source_82E5E288 Source_82E5E288;

typedef struct SourceVt_82E5E288 {
    char pad0[0x98];
    int (*GetStreamCount)(Source_82E5E288 *self, unsigned short *count); /* 0x98 */
    int (*GetStreamInfo)(Source_82E5E288 *self, unsigned short index, Guid_82E5E288 *type,
                         unsigned short *number, void *name, void *size); /* 0x9c */
} SourceVt_82E5E288;

struct Source_82E5E288 {
    SourceVt_82E5E288 *vt;
};

extern const Guid_82E5E288 lbl_8202E618;

int memcmp(const void *a, const void *b, unsigned int size);

int fn_82E5E288(Source_82E5E288 *source, const Guid_82E5E288 *wanted)
{
    unsigned short count = 0;
    unsigned short number = 0;
    Guid_82E5E288 type = lbl_8202E618;
    unsigned short i;
    int found = 0;

    if (source->vt->GetStreamCount(source, &count) >= 0) {
        for (i = 0; i < count; i++) {
            if (source->vt->GetStreamInfo(source, i, &type, &number, 0, 0) < 0) {
                break;
            }
            if (memcmp(&type, wanted, sizeof(type)) == 0) {
                found = 1;
                break;
            }
        }
    }
    return found;
}
