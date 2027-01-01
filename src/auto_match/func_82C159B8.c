typedef unsigned int uint;
typedef unsigned __int64 u64;

typedef struct Parser_82C159B8 {
    u64 pos;
    u64 packet;
    uint headerSize;
    char pad[0x28 - 0x14];
    u64 end;
} Parser_82C159B8;

typedef struct Guid_82C159B8 {
    uint first;
    unsigned short second, third;
    unsigned char rest[8];
} Guid_82C159B8;

typedef struct Size_82C159B8 {
    uint low, high;
} Size_82C159B8;

extern const Guid_82C159B8 lbl_82154AA8, lbl_82154B18, lbl_820ED098, lbl_820ED068, lbl_82154998, lbl_820ED078,
    lbl_820ED088, lbl_820ED0A8;
extern int memcmp(const void *, const void *, uint);
extern int fn_82C13260(Parser_82C159B8 *, int);
extern int fn_82C12F10(Parser_82C159B8 *, Guid_82C159B8 *, Size_82C159B8 *);
extern int fn_82C13430(Parser_82C159B8 *, uint, int);
extern int fn_82C13690(Parser_82C159B8 *, uint, int);
extern int fn_82C13F10(Parser_82C159B8 *, uint);
extern int fn_82C14238(Parser_82C159B8 *, uint);
extern int fn_82C145D0(Parser_82C159B8 *, uint);
extern int fn_82C14A80(Parser_82C159B8 *, uint);
extern int fn_82C15620(Parser_82C159B8 *, uint, int);

#define IS_OBJECT(id) (memcmp(&(id), &guid, sizeof(guid)) == 0)
#define CHECK_SIZE()                                                                                         \
    if (size.low - 24 + parser->pos > parser->end)                                                           \
    return 1

int fn_82C159B8(Parser_82C159B8 *parser, int parseAll)
{
    unsigned short fileCount = 0, streamCount = 0;
    Guid_82C159B8 guid;
    Size_82C159B8 size;
    int result;
    if (!parser)
        return 2;
    parser->pos = 0;
    result = fn_82C13260(parser, parseAll);
    if (result)
        return result;
    parser->headerSize += 50;
    parser->end = parser->headerSize;
    while (parser->pos < parser->end - 50) {
        result = fn_82C12F10(parser, &guid, &size);
        if (result)
            return result;
        if (IS_OBJECT(lbl_82154AA8)) {
            fileCount++;
            CHECK_SIZE();
            result = fn_82C13430(parser, size.low, parseAll);
        } else if (IS_OBJECT(lbl_82154B18) || IS_OBJECT(lbl_820ED098)) {
            streamCount++;
            CHECK_SIZE();
            result = fn_82C13690(parser, size.low, parseAll);
        } else if (IS_OBJECT(lbl_820ED068)) {
            CHECK_SIZE();
            result = fn_82C13F10(parser, size.low);
        } else if (IS_OBJECT(lbl_82154998)) {
            CHECK_SIZE();
            fn_82C14238(parser, size.low);
        } else if (IS_OBJECT(lbl_820ED078)) {
            CHECK_SIZE();
            if (parseAll)
                fn_82C145D0(parser, size.low);
            else
                parser->pos += size.low - 24;
        } else if (IS_OBJECT(lbl_820ED088)) {
            CHECK_SIZE();
            result = fn_82C14A80(parser, size.low);
        } else if (IS_OBJECT(lbl_820ED0A8)) {
            CHECK_SIZE();
            result = fn_82C15620(parser, size.low, parseAll);
        } else
            parser->pos += size.low - 24;
        if (result)
            return result;
    }
    if (fileCount != 1 || streamCount < 1 || parser->pos != parser->end - 50)
        return 1;
    return 0;
}
