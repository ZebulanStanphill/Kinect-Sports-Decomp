typedef struct Stream_824B9370 {
    char pad0[0x14];
    int started;
} Stream_824B9370;

typedef struct Record_824B9370 {
    char pad0[0x100];
    const unsigned int *data;
} Record_824B9370;

extern "C" Stream_824B9370 *fn_8245AE18(void);
extern "C" int fn_8245B1F0(Stream_824B9370 *stream);
extern "C" void fn_8245AF50(Stream_824B9370 *stream, int command);
extern "C" void fn_8245B050(Stream_824B9370 *stream, unsigned char value, int bits);
extern "C" void fn_8245B100(Stream_824B9370 *stream);
extern "C" void fn_8245B168(Stream_824B9370 *stream, const void *data, int bytes);
extern "C" int fn_8245AFC0(Stream_824B9370 *stream, void (*callback)(void *), void *context);
extern "C" unsigned int fn_823AB478(Record_824B9370 *record);
extern "C" void fn_824B8538(void *context);

static __forceinline void writeWord(Stream_824B9370 *stream, unsigned int value)
{
    fn_8245B168(stream, &value, sizeof(value));
}

extern "C" unsigned char fn_824B9370(void *context, Record_824B9370 *record, unsigned int type, int alternate,
                                     unsigned int index)
{
    const unsigned int *data = record->data;
    unsigned int word67 = data[index + 0x67];
    unsigned int wordg112 = data[0x112];
    unsigned int wordg110 = data[0x110];
    unsigned int wordg114 = data[0x114];
    unsigned int wordg111 = data[0x111];
    unsigned int wordg113 = data[0x113];
    unsigned int word7a = data[index + 0x7a];
    unsigned int word66 = data[index + 0x66];
    unsigned int word78 = data[index + 0x78];
    unsigned int word6d = data[index + 0x6d];
    unsigned int word6a = data[index + 0x6a];
    unsigned int word6b = data[index + 0x6b];
    unsigned int word72 = data[index + 0x72];
    unsigned int word7c = data[index + 0x7c];
    unsigned int word6f = data[index + 0x6f];
    unsigned int word73 = data[index + 0x73];
    unsigned int word6e = data[index + 0x6e];
    unsigned int word7b = data[index + 0x7b];
    unsigned int word68 = data[index + 0x68];
    unsigned int word71 = data[index + 0x71];
    unsigned int word79 = data[index + 0x79];
    unsigned int word70 = data[index + 0x70];
    unsigned int word74 = data[index + 0x74];
    unsigned int word76 = data[index + 0x76];
    unsigned int word7f = data[index + 0x7f];
    unsigned int word7d = data[index + 0x7d];
    unsigned int word81 = data[index + 0x81];
    unsigned int word7e = data[index + 0x7e];
    unsigned int word80 = data[index + 0x80];

    Stream_824B9370 *stream = fn_8245AE18();
    int result = 0x80004005;
    if (fn_8245B1F0(stream) != 0) {
        if (alternate != 0) {
            fn_8245AF50(stream, 0x18);
            unsigned char tag = (unsigned char)fn_823AB478(record);
            fn_8245B168(stream, &tag, sizeof(tag));
        } else {
            fn_8245AF50(stream, 0x19);
            if (stream->started == 0)
                stream->started = 1;
            unsigned int code = fn_823AB478(record) & 0xff;
            fn_8245B050(stream, (unsigned char)code, 4);
            fn_8245B050(stream, (unsigned char)type, 4);
            fn_8245B100(stream);
        }
        writeWord(stream, word81);
        writeWord(stream, wordg113);
        writeWord(stream, wordg111);
        writeWord(stream, wordg114);
        writeWord(stream, wordg110);
        writeWord(stream, wordg112);
        writeWord(stream, word7f);
        writeWord(stream, word7d);
        writeWord(stream, word80);
        writeWord(stream, word7c);
        writeWord(stream, word7e);
        writeWord(stream, word76);
        writeWord(stream, word74);
        writeWord(stream, word70);
        if (alternate == 0) {
            writeWord(stream, word73);
            writeWord(stream, word72);
            writeWord(stream, word71);
            writeWord(stream, word66);
            writeWord(stream, word6b);
            writeWord(stream, word6d);
            writeWord(stream, word67);
            writeWord(stream, word68);
            writeWord(stream, word6e);
            writeWord(stream, word6a);
            writeWord(stream, word6f);
            writeWord(stream, word7b);
            writeWord(stream, word7a);
            writeWord(stream, word79);
            writeWord(stream, word78);
        }
        result = fn_8245AFC0(stream, fn_824B8538, context);
    }
    return result == 0;
}
