typedef struct Reader Reader;
typedef struct Font_8276E0C8 Font_8276E0C8;
typedef struct Stream_8276E0C8 Stream_8276E0C8;

typedef struct StyleBits_8276E270 {
    unsigned int reserved : 22;
    unsigned int codePage : 2;
    unsigned int other : 8;
} StyleBits_8276E270;

typedef union Style_8276E270 {
    unsigned int word;
    StyleBits_8276E270 parts;
} Style_8276E270;

typedef struct Font_8276E270 {
    char padding[0x14];
    Style_8276E270 style;
    char *name;
} Font_8276E270;

typedef struct Stream_8276E270 {
    char padding[0x15];
    unsigned char bitCount;
    char padding16[6];
    void *heap;
    char padding20[0xc];
    int position;
    int end;
    char padding34[8];
    const unsigned char *buffer;
} Stream_8276E270;

extern void fn_8267BE38(unsigned int handle);
extern void fn_826C8C70(int id, int arg, ...);
extern unsigned int fn_826E7438(int stream);
extern void fn_826E7990(Stream_8276E270 *stream);
extern char *fn_826E8780(Reader *r, void *heap);
extern void fn_8276E0C8(Font_8276E0C8 *font, Stream_8276E0C8 *in);

static __forceinline unsigned char ReadByte(Stream_8276E270 *stream)
{
    unsigned char value;
    stream->bitCount = 0;
    if (stream->end - stream->position < 1)
        fn_826E7990(stream);
    value = stream->buffer[stream->position++];
    return value;
}

void fn_8276E270(Font_8276E270 *font, Stream_8276E270 *stream, int tag)
{
    unsigned char flags;
    unsigned char language = 0;
    if (font->name) {
        fn_8267BE38((unsigned int)font->name);
        font->name = 0;
    }

    font->name = fn_826E8780((Reader *)stream, stream->heap);
    flags = ReadByte(stream);
    if (tag == 0x3e)
        language = ReadByte(stream);

    if (flags & 0x10)
        font->style.parts.codePage = 2;
    else if (flags & 8)
        font->style.parts.codePage = 1;
    else
        font->style.parts.codePage = 0;
    if (flags & 4)
        font->style.word |= 1;
    else
        font->style.word &= ~1u;
    if (flags & 2)
        font->style.word |= 2;
    else
        font->style.word &= ~2u;
    font->style.word = flags & 1 ? font->style.word | 0x4000 : font->style.word & ~0x4000u;

    if ((unsigned char)fn_826E7438((int)stream)) {
        const char *name;
        const char *codePage;
        unsigned int style;

        if (tag == 0xd)
            fn_826C8C70((int)stream, (int)"reading DefineFontInfo\n");
        else
            fn_826C8C70((int)stream, (int)"reading DefineFontInfo2\n");
        name = font->name;
        if (!name)
            name = "(none)";
        fn_826C8C70((int)stream, (int)"  Name = %s\n", name);

        codePage = "Unicode";
        style = font->style.word;
        if ((int)(style & 0x300) == 0x200)
            codePage = "ShiftJIS";
        else if ((int)(style & 0x300) == 0x100)
            codePage = "ANSI";
        fn_826C8C70((int)stream, (int)"  CodePage = %s, Italic = %d, Bold = %d\n", codePage, style & 1,
                    (style >> 1) & 1);

        if (tag == 0x3e)
            fn_826C8C70((int)stream, (int)"  LangCode = %d\n", language);
    }
    fn_8276E0C8((Font_8276E0C8 *)font, (Stream_8276E0C8 *)stream);
}
