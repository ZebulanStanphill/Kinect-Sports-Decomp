typedef struct Stream_824B8B78 {
    char pad0[0x14];
    int started;
} Stream_824B8B78;

typedef struct Record_824B8B78 {
    char pad0[0x100];
    const unsigned int *data;
} Record_824B8B78;

extern Stream_824B8B78 *fn_8245AE18(void);
extern int fn_8245B1F0(Stream_824B8B78 *stream);
extern void fn_8245AF50(Stream_824B8B78 *stream, int command);
extern void fn_8245B050(Stream_824B8B78 *stream, unsigned char value, int bits);
extern void fn_8245B100(Stream_824B8B78 *stream);
extern void fn_8245B168(Stream_824B8B78 *stream, const void *data, int bytes);
extern int fn_8245AFC0(Stream_824B8B78 *stream, void (*callback)(void *), void *context);
extern unsigned int fn_823AB478(Record_824B8B78 *record);
extern void fn_824B8538(void *context);

static __forceinline void writeWord(Stream_824B8B78 *stream, unsigned int value)
{
    fn_8245B168(stream, &value, sizeof(value));
}

static __forceinline void writeHalf(Stream_824B8B78 *stream, unsigned short value)
{
    fn_8245B168(stream, &value, sizeof(value));
}

unsigned char fn_824B8B78(void *context, Record_824B8B78 *record, unsigned int type, unsigned int index)
{
    const unsigned int *data = record->data;
    unsigned int header = data[0x1ab];
    unsigned int word152 = data[index + 0x152];
    unsigned int word13f = data[index + 0x13f];
    unsigned int word140 = data[index + 0x140];
    unsigned int word141 = data[index + 0x141];
    unsigned int word142 = data[index + 0x142];
    unsigned int word14d = data[index + 0x14d];
    unsigned int word14c = data[index + 0x14c];
    unsigned int word14b = data[index + 0x14b];
    unsigned int word14a = data[index + 0x14a];
    unsigned int word156 = data[index + 0x156];
    unsigned int word158 = data[index + 0x158];
    unsigned int word157 = data[index + 0x157];
    unsigned int word14e = data[index + 0x14e];
    unsigned int word150 = data[index + 0x150];
    unsigned int word14f = data[index + 0x14f];
    unsigned int word151 = data[index + 0x151];
    unsigned int word148 = data[index + 0x148];
    unsigned int word149 = data[index + 0x149];
    unsigned int word154 = data[index + 0x154];
    unsigned int word155 = data[index + 0x155];
    unsigned int word147 = data[index + 0x147];
    unsigned int word153 = data[index + 0x153];
    unsigned int word144 = data[index + 0x144];
    unsigned int word143 = data[index + 0x143];
    unsigned int word146 = data[index + 0x146];
    unsigned int word145 = data[index + 0x145];

    Stream_824B8B78 *stream = fn_8245AE18();
    int result = 0x80004005;
    if (fn_8245B1F0(stream) != 0) {
        unsigned int code;
        fn_8245AF50(stream, 3);
        if (stream->started == 0)
            stream->started = 1;
        code = fn_823AB478(record) & 0xff;
        fn_8245B050(stream, code, 4);
        fn_8245B050(stream, (unsigned char)type, 4);
        fn_8245B100(stream);
        writeWord(stream, header);
        writeWord(stream, word152);
        writeHalf(stream, (unsigned short)word142);
        writeHalf(stream, (unsigned short)word140);
        writeHalf(stream, (unsigned short)word13f);
        writeHalf(stream, (unsigned short)word141);
        writeWord(stream, word14d);
        writeWord(stream, word14c);
        writeWord(stream, word14b);
        writeWord(stream, word14a);
        writeWord(stream, word156);
        writeWord(stream, word158);
        writeWord(stream, word157);
        writeWord(stream, word14e);
        writeWord(stream, word150);
        writeWord(stream, word14f);
        writeWord(stream, word151);
        writeWord(stream, word148);
        writeWord(stream, word149);
        writeWord(stream, word154);
        writeWord(stream, word155);
        writeWord(stream, word147);
        writeWord(stream, word153);
        writeHalf(stream, (unsigned short)word144);
        writeHalf(stream, (unsigned short)word143);
        writeHalf(stream, (unsigned short)word146);
        writeHalf(stream, (unsigned short)word145);
        result = fn_8245AFC0(stream, fn_824B8538, context);
    }
    return result == 0;
}
