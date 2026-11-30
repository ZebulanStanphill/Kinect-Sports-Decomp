typedef struct Stream_82FAFE40 Stream_82FAFE40;

typedef struct Settings_82FAFE40 {
    double first;
    double second;
    float scale;
    unsigned char mode;
    unsigned char flags;
} Settings_82FAFE40;

typedef struct Record_82FAFE40 {
    unsigned int words[5];
} Record_82FAFE40;

extern void *lbl_831BC768;
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *allocation);
extern int fn_82FAF650(Stream_82FAFE40 *self, const Settings_82FAFE40 *settings);
extern void fn_82FAFA90(Stream_82FAFE40 *self);
extern int fn_82FAFB18(Stream_82FAFE40 *self, Record_82FAFE40 *records, unsigned int count);
extern int fn_82FB04A0(Stream_82FAFE40 *self, unsigned char **data, unsigned int *size);
extern int fn_83007AE8(Stream_82FAFE40 *self, unsigned char **data, unsigned int *size, int flags);

#pragma pack(push, 1)

typedef struct EncodedDouble_82FAFE40 {
    double value;
} EncodedDouble_82FAFE40;

typedef struct EncodedFloat_82FAFE40 {
    float value;
} EncodedFloat_82FAFE40;

#pragma pack(pop)

static __forceinline double ReadDouble(unsigned char **data)
{
    double value = ((const EncodedDouble_82FAFE40 *)*data)->value;
    *data += 8;
    return value;
}

static __forceinline float ReadFloat(unsigned char **data)
{
    float value = ((const EncodedFloat_82FAFE40 *)*data)->value;
    *data += 4;
    return value;
}

static __forceinline unsigned char ReadU8(unsigned char **data)
{
    unsigned char value = **data;
    ++*data;
    return value;
}

static __forceinline unsigned int ReadU32(unsigned char **data)
{
    unsigned int value = *(const unsigned int *)*data;
    *data += 4;
    return value;
}

int fn_82FAFE40(Stream_82FAFE40 *self, unsigned char **data, unsigned int *size)
{
    Settings_82FAFE40 settings;
    int result;
    unsigned int count;

    *data += 4;
    result = fn_83007AE8(self, data, size, 0);
    if (result == 1) {
        result = fn_82FB04A0(self, data, size);
    }
    settings.first = ReadDouble(data);
    settings.second = ReadDouble(data);
    settings.scale = ReadFloat(data);
    settings.mode = ReadU8(data);
    settings.flags = ReadU8(data);
    if (ReadU8(data) != 0) {
        fn_82FAF650(self, &settings);
    }
    count = ReadU32(data);
    if (count != 0) {
        Record_82FAFE40 *records = fn_82FA5060(lbl_831BC768, count * sizeof(*records));
        unsigned int i;

        if (records == 0) {
            return 2;
        }
        for (i = 0; i < count; ++i) {
            records[i].words[0] = ReadU32(data);
            records[i].words[1] = ReadU32(data);
            records[i].words[2] = ReadU32(data);
            records[i].words[3] = ReadU32(data);
            records[i].words[4] = ReadU32(data);
        }
        fn_82FAFB18(self, records, count);
        fn_82FA5190(lbl_831BC768, records);
    } else {
        fn_82FAFA90(self);
    }
    return result;
}
