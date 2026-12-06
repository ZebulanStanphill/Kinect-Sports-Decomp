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

unsigned char fn_824BBA48(void *context, Record_824BB0C0 *record, unsigned int type, int summary,
                          unsigned int index)
{
    Stream_824BB0C0 *stream = fn_8245AE18();
    int result = 0x80004005;
    if (fn_8245B1F0(stream) != 0) {
        if (summary != 0) {
            const unsigned int *data = record->data;
            unsigned int total0 = data[0x22e];
            unsigned int total1 = data[0x22f];
            unsigned int total2 = data[0x230];
            unsigned int total3 = data[0x231];
            unsigned int total4 = data[0x232];
            unsigned int total5 = data[0x233];
            unsigned int total6 = data[0x234];

            fn_8245AF50(stream, 5);
            writeByte(stream, (unsigned char)fn_823AB478(record));
            writeHalf(stream, (unsigned short)total0);
            writeWord(stream, total1);
            writeWord(stream, total2);
            writeHalf(stream, (unsigned short)total3);
            writeWord(stream, total4);
            writeWord(stream, total5);
            writeWord(stream, total6);
            result = fn_8245AFC0(stream, fn_824B8538, context);
        } else {
            const unsigned int *data = record->data;
            unsigned int word1ac = data[index + 0x1ac];
            unsigned int word1ad = data[index + 0x1ad];
            unsigned int word1ae = data[index + 0x1ae];
            unsigned int word1af = data[index + 0x1af];
            unsigned int word1b0 = data[index + 0x1b0];
            unsigned int word1b1 = data[index + 0x1b1];
            unsigned int word1b2 = data[index + 0x1b2];
            unsigned int word1b3 = data[index + 0x1b3];
            unsigned int word1b4 = data[index + 0x1b4];
            unsigned int word1b5 = data[index + 0x1b5];
            unsigned int word1b7 = data[index + 0x1b7];
            unsigned int word1b8 = data[index + 0x1b8];
            unsigned int word1b9 = data[index + 0x1b9];
            unsigned int word1ba = data[index + 0x1ba];
            unsigned int word1bb = data[index + 0x1bb];
            unsigned int word1bc = data[index + 0x1bc];
            unsigned int word1bd = data[index + 0x1bd];
            unsigned int word1be = data[index + 0x1be];
            unsigned int word1bf = data[index + 0x1bf];
            unsigned int word1c0 = data[index + 0x1c0];
            unsigned int word1c1 = data[index + 0x1c1];
            unsigned int word1c2 = data[index + 0x1c2];
            unsigned int word1c3 = data[index + 0x1c3];
            unsigned int word1c4 = data[index + 0x1c4];
            unsigned int word1c5 = data[index + 0x1c5];
            unsigned int word1c6 = data[index + 0x1c6];
            unsigned int word1c8 = data[index + 0x1c8];
            unsigned int word1c7 = data[index + 0x1c7];
            unsigned int word1c9 = data[index + 0x1c9];
            unsigned int word1ca = data[index + 0x1ca];
            unsigned int code;

            fn_8245AF50(stream, 6);
            if (stream->started == 0)
                stream->started = 1;
            code = fn_823AB478(record) & 0xff;
            fn_8245B050(stream, code, 4);
            fn_8245B050(stream, (unsigned char)type, 4);
            fn_8245B100(stream);
            writeWord(stream, word1c7);
            writeWord(stream, word1b2);
            writeHalf(stream, (unsigned short)word1ac);
            writeHalf(stream, (unsigned short)word1ca);
            writeHalf(stream, (unsigned short)word1b0);
            writeHalf(stream, (unsigned short)word1af);
            writeWord(stream, word1c3);
            writeWord(stream, word1c2);
            writeWord(stream, word1c1);
            writeWord(stream, word1c0);
            writeWord(stream, word1bf);
            writeWord(stream, word1be);
            writeWord(stream, word1b7);
            writeWord(stream, word1b8);
            writeWord(stream, word1ba);
            writeWord(stream, word1b9);
            writeWord(stream, word1bb);
            writeWord(stream, word1bc);
            writeWord(stream, word1bd);
            writeWord(stream, word1b4);
            writeWord(stream, word1c5);
            writeWord(stream, word1c6);
            writeWord(stream, word1c4);
            writeWord(stream, word1c8);
            writeWord(stream, word1b5);
            writeWord(stream, word1b3);
            writeWord(stream, word1c9);
            writeWord(stream, word1ad);
            writeHalf(stream, (unsigned short)word1b1);
            writeHalf(stream, (unsigned short)word1ae);
            result = fn_8245AFC0(stream, fn_824B8538, context);
        }
    }
    return result == 0;
}
