typedef struct Stream_824BB0C0 {
    char pad0[0x14];
    int started;
} Stream_824BB0C0;

typedef struct Record_824BB0C0 {
    char pad0[0x100];
    const unsigned int *data;
} Record_824BB0C0;

extern Stream_824BB0C0 *fn_8245AE18(void);
extern int fn_8245B1F0(Stream_824BB0C0 *stream);
extern void fn_8245AF50(Stream_824BB0C0 *stream, int command);
extern void fn_8245B050(Stream_824BB0C0 *stream, unsigned char value, int bits);
extern void fn_8245B100(Stream_824BB0C0 *stream);
extern void fn_8245B168(Stream_824BB0C0 *stream, const void *data, int bytes);
extern int fn_8245AFC0(Stream_824BB0C0 *stream, void (*callback)(void *), void *context);
extern unsigned int fn_823AB478(Record_824BB0C0 *record);
extern void fn_824B8538(void *context);

static __forceinline void writeByte(Stream_824BB0C0 *stream, unsigned char value)
{
    fn_8245B168(stream, &value, sizeof(value));
}

static __forceinline void writeWord(Stream_824BB0C0 *stream, unsigned int value)
{
    fn_8245B168(stream, &value, sizeof(value));
}

static __forceinline void writeHalf(Stream_824BB0C0 *stream, unsigned short value)
{
    fn_8245B168(stream, &value, sizeof(value));
}

unsigned char fn_824BA4F8(void *context, Record_824BB0C0 *record, unsigned int type, int summary,
                          unsigned int index)
{
    Stream_824BB0C0 *stream = fn_8245AE18();
    int result = 0x80004005;
    if (fn_8245B1F0(stream) != 0) {
        if (summary != 0) {
            const unsigned int *data = record->data;
            unsigned int total243 = data[0x243];
            unsigned int total244 = data[0x244];
            unsigned int total245 = data[0x245];
            unsigned int total246 = data[0x246];
            unsigned int total247 = data[0x247];
            unsigned int total248 = data[0x248];
            unsigned int total249 = data[0x249];
            unsigned int total24a = data[0x24a];
            unsigned int total24b = data[0x24b];

            fn_8245AF50(stream, 0xa);
            writeByte(stream, (unsigned char)fn_823AB478(record));
            writeWord(stream, total246);
            writeWord(stream, total243);
            writeWord(stream, total244);
            writeWord(stream, total245);
            writeWord(stream, total24b);
            writeWord(stream, total247);
            writeWord(stream, total249);
            writeWord(stream, total248);
            writeWord(stream, total24a);
            result = fn_8245AFC0(stream, fn_824B8538, context);
        } else {
            const unsigned int *data = record->data;
            unsigned int word24c = data[index + 0x24c];
            unsigned int word24d = data[index + 0x24d];
            unsigned int word24e = data[index + 0x24e];
            unsigned int word24f = data[index + 0x24f];
            unsigned int word250 = data[index + 0x250];
            unsigned int word251 = data[index + 0x251];
            unsigned int word252 = data[index + 0x252];
            unsigned int word253 = data[index + 0x253];
            unsigned int word254 = data[index + 0x254];
            unsigned int word255 = data[index + 0x255];
            unsigned int word256 = data[index + 0x256];
            unsigned int word257 = data[index + 0x257];
            unsigned int word258 = data[index + 0x258];
            unsigned int word259 = data[index + 0x259];
            unsigned int word25a = data[index + 0x25a];
            unsigned int word25b = data[index + 0x25b];
            unsigned int word25c = data[index + 0x25c];
            unsigned int word25d = data[index + 0x25d];
            unsigned int word25e = data[index + 0x25e];
            unsigned int word25f = data[index + 0x25f];
            unsigned int word260 = data[index + 0x260];
            unsigned int word261 = data[index + 0x261];
            unsigned int word262 = data[index + 0x262];
            unsigned int word263 = data[index + 0x263];
            unsigned int word264 = data[index + 0x264];
            unsigned int word265 = data[index + 0x265];
            unsigned int word266 = data[index + 0x266];
            unsigned int word267 = data[index + 0x267];
            unsigned int word268 = data[index + 0x268];
            unsigned int word269 = data[index + 0x269];
            unsigned int word26b = data[index + 0x26b];
            unsigned int word26c = data[index + 0x26c];
            unsigned int word26d = data[index + 0x26d];
            unsigned int word26a = data[index + 0x26a];
            unsigned int code;

            fn_8245AF50(stream, 0xb);
            if (stream->started == 0)
                stream->started = 1;
            code = fn_823AB478(record) & 0xff;
            fn_8245B050(stream, code, 4);
            fn_8245B050(stream, (unsigned char)type, 4);
            fn_8245B100(stream);
            writeWord(stream, word26a);
            writeWord(stream, word25d);
            writeHalf(stream, (unsigned short)word24d);
            writeHalf(stream, (unsigned short)word24c);
            writeHalf(stream, (unsigned short)word26d);
            writeHalf(stream, (unsigned short)word26c);
            writeHalf(stream, (unsigned short)word24e);
            writeHalf(stream, (unsigned short)word26b);
            writeWord(stream, word268);
            writeWord(stream, word260);
            writeWord(stream, word25f);
            writeWord(stream, word25e);
            writeWord(stream, word263);
            writeWord(stream, word262);
            writeWord(stream, word25b);
            writeWord(stream, word258);
            writeWord(stream, word266);
            writeWord(stream, word267);
            writeWord(stream, word257);
            writeWord(stream, word264);
            writeWord(stream, word256);
            writeWord(stream, word261);
            writeWord(stream, word265);
            writeWord(stream, word25c);
            writeWord(stream, word269);
            writeWord(stream, word25a);
            writeWord(stream, word255);
            writeWord(stream, word253);
            writeWord(stream, word254);
            writeWord(stream, word252);
            writeWord(stream, word259);
            writeHalf(stream, (unsigned short)word250);
            writeHalf(stream, (unsigned short)word24f);
            writeHalf(stream, (unsigned short)word251);
            result = fn_8245AFC0(stream, fn_824B8538, context);
        }
    }
    return result == 0;
}
