struct Stream_8276A430;

struct LoadProcess_8276A430 {
    char pad0[0x28];
    char stream[0x2ec];
    Stream_8276A430 *altStream;
};

struct TagInfo_8276A430 {
    int code;
    int dataOffset;
    int length;
};

struct ByteArray_8276A430 {
    unsigned char *data;
    unsigned int size;
    unsigned int capacity;

    void Append(const unsigned char &value)
    {
        unsigned int index = size++;
        data[index] = value;
    }
};

extern "C" {
void fn_826C8C70(Stream_8276A430 *stream, const char *format, ...);
void fn_82684A58(Stream_8276A430 *stream, const char *format, ...);
int fn_826E7A08(Stream_8276A430 *stream, unsigned char *buffer, int size);
void fn_827663E0(ByteArray_8276A430 *array, unsigned int size, int extra);
void fn_82766DF8(ByteArray_8276A430 *array, unsigned int size, int extra);
void fn_827694B8(void *container, int start);
void fn_8267BE38(void *memory);
}

class CompactedFont_8276A430
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual const char *GetName();

    int pad4;
    float ascent;
    float descent;
    float leading;
    int flags;
    int pad18;
    ByteArray_8276A430 data;
    char container[0x28];
    int fontFlags;
    unsigned int nominalSize;
    float nominalAscent;
    float nominalDescent;
    float nominalLeading;
};

extern "C" void fn_8276A430(CompactedFont_8276A430 *font, LoadProcess_8276A430 *process,
                            TagInfo_8276A430 *tag)
{
    Stream_8276A430 *stream =
        process->altStream == 0 ? (Stream_8276A430 *)process->stream : process->altStream;
    fn_826C8C70(stream, "reading DefineCompactedFont:\n");

    ByteArray_8276A430 buffer = {0, 0, 0};
    int dataSize = tag->length - 2;
    fn_827663E0(&buffer, 0x1000, 0);
    ByteArray_8276A430 *data = &font->data;
    fn_82766DF8(data, dataSize, 0);

    unsigned char *bytes = buffer.data;
    int total = 0;
    do {
        int remaining = dataSize - total;
        int chunk = remaining > 0x1000 ? 0x1000 : remaining;
        int count = fn_826E7A08(stream, bytes, chunk);
        total += count;
        if (count > 0) {
            for (int i = 0; i < count; i++) {
                data->Append(bytes[i]);
            }
        }
        if (count != chunk) {
            fn_82684A58(stream, "Could not read tag DefineCompactedFont. Broken gfx file.\n");
            break;
        }
    } while (total < dataSize);

    fn_827694B8(font->container, 0);
    if (font->nominalSize == 0) {
        fn_82684A58(stream, "Invalid nominal size for DefineCompactedFont, font %s. Broken gfx file.\n",
                    font->GetName());
        font->leading = 0.0f;
        font->ascent = 960.0f;
        font->descent = 64.0f;
    } else {
        float scale = 1024.0f / (float)font->nominalSize;
        font->leading = font->nominalLeading * scale;
        font->ascent = font->nominalAscent * scale;
        font->descent = font->nominalDescent * scale;
        fn_826C8C70(stream, "read font \"%s\"\n", font->GetName());
        font->flags = font->fontFlags;
    }
    fn_8267BE38(bytes);
}
