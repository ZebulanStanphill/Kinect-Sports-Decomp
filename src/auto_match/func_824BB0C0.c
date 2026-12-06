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

unsigned char fn_824BB0C0(void *context, Record_824BB0C0 *record, unsigned int type, int summary,
                          unsigned int index)
{
    Stream_824BB0C0 *stream = fn_8245AE18();
    int result = 0x80004005;
    if (fn_8245B1F0(stream) != 0) {
        if (summary != 0) {
            const unsigned int *data = record->data;
            unsigned int total0 = data[0x2d4];
            unsigned int total1 = data[0x2d5];
            unsigned int total2 = data[0x2d6];
            unsigned int total3 = data[0x2d7];
            unsigned int total4 = data[0x2d8];
            unsigned int total5 = data[0x2d9];
            unsigned int total6 = data[0x2da];
            unsigned int total7 = data[0x2db];

            fn_8245AF50(stream, 0x13);
            writeByte(stream, (unsigned char)fn_823AB478(record));
            writeWord(stream, total3);
            writeWord(stream, total1);
            writeWord(stream, total2);
            writeWord(stream, total0);
            writeWord(stream, total7);
            writeWord(stream, total5);
            writeWord(stream, total6);
            writeWord(stream, total4);
            result = fn_8245AFC0(stream, fn_824B8538, context);
        } else {
            const unsigned int *data = record->data;
            unsigned int word2e2 = data[index + 0x2e2];
            unsigned int word2e3 = data[index + 0x2e3];
            unsigned int word2e4 = data[index + 0x2e4];
            unsigned int word2e5 = data[index + 0x2e5];
            unsigned int word2e6 = data[index + 0x2e6];
            unsigned int word2e8 = data[index + 0x2e8];
            unsigned int word2e7 = data[index + 0x2e7];
            unsigned int word2e9 = data[index + 0x2e9];
            unsigned int word2ea = data[index + 0x2ea];
            unsigned int word2eb = data[index + 0x2eb];
            unsigned int word2ec = data[index + 0x2ec];
            unsigned int word2ed = data[index + 0x2ed];
            unsigned int word2ee = data[index + 0x2ee];
            unsigned int word2ef = data[index + 0x2ef];
            unsigned int word2f0 = data[index + 0x2f0];
            unsigned int word2f1 = data[index + 0x2f1];
            unsigned int word2f2 = data[index + 0x2f2];
            unsigned int word2f3 = data[index + 0x2f3];
            unsigned int word2f4 = data[index + 0x2f4];
            unsigned int word2f5 = data[index + 0x2f5];
            unsigned int word2f6 = data[index + 0x2f6];
            unsigned int word2f7 = data[index + 0x2f7];
            unsigned int word2f8 = data[index + 0x2f8];
            unsigned int word2f9 = data[index + 0x2f9];
            unsigned int word2fa = data[index + 0x2fa];
            unsigned int code;

            fn_8245AF50(stream, 0x14);
            if (stream->started == 0)
                stream->started = 1;
            code = fn_823AB478(record) & 0xff;
            fn_8245B050(stream, code, 4);
            fn_8245B050(stream, (unsigned char)type, 4);
            fn_8245B100(stream);
            writeWord(stream, word2fa);
            writeWord(stream, word2f2 + word2f1 + word2f0 + word2ef);
            writeHalf(stream, (unsigned short)word2e4);
            writeHalf(stream, (unsigned short)word2e3);
            writeHalf(stream, (unsigned short)word2e6);
            writeHalf(stream, (unsigned short)word2e5);
            writeWord(stream, word2f2);
            writeWord(stream, word2f1);
            writeWord(stream, word2f0);
            writeWord(stream, word2ef);
            writeWord(stream, word2f5);
            writeWord(stream, word2f4);
            writeWord(stream, word2e9);
            writeWord(stream, word2f8);
            writeWord(stream, word2ee);
            writeWord(stream, word2f9);
            writeWord(stream, word2eb);
            writeWord(stream, word2f7);
            writeWord(stream, word2ed);
            writeWord(stream, word2ea);
            writeWord(stream, word2f3);
            writeWord(stream, word2e7);
            writeWord(stream, word2e8);
            writeWord(stream, word2ec);
            writeWord(stream, word2f6);
            writeHalf(stream, (unsigned short)word2e2);
            result = fn_8245AFC0(stream, fn_824B8538, context);
        }
    }
    return result == 0;
}
