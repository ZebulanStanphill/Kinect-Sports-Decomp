typedef struct AnsiString_82A2D360 {
    unsigned short Length;
    unsigned short MaximumLength;
    unsigned char *Buffer;
} AnsiString_82A2D360;

typedef struct UnicodeString_82A2D360 {
    unsigned short Length;
    unsigned short MaximumLength;
    unsigned short *Buffer;
} UnicodeString_82A2D360;

typedef struct Search_82A2D490 {
    unsigned int offset;
    UnicodeString_82A2D360 pattern;
} Search_82A2D490;

extern int fn_82A2D360(UnicodeString_82A2D360 *dst, unsigned int utf8, AnsiString_82A2D360 *src);
extern int ObIsTitleObject(void);
extern void *ExAllocatePoolTypeWithTag(unsigned int, unsigned int, unsigned int);
extern void ExFreePool(void *);

int fn_82A2D490(void *obj, AnsiString_82A2D360 *name, unsigned int utf8, Search_82A2D490 **out)
{
    unsigned int bytes;
    Search_82A2D490 *search;
    int title;

    if (!name || !name->Length || (name->Length == 1 && *name->Buffer == '*')) {
        bytes = 0;
    } else {
        bytes = name->Length * 2;
    }
    title = ObIsTitleObject();
    search = (Search_82A2D490 *)ExAllocatePoolTypeWithTag(bytes + sizeof(*search), 0x65446F49,
                                                        (title == 0) + 1);
    if (!search) {
        return (int)0xC000009A;
    }
    {
        unsigned int i;
        for (i = 0; i < sizeof(*search) / sizeof(unsigned int); ++i) {
            ((unsigned int *)search)[i] = 0;
        }
    }
    if (bytes) {
        unsigned int converted;
        search->pattern.MaximumLength = (unsigned short)bytes;
        search->pattern.Buffer = (unsigned short *)(search + 1);
        converted = fn_82A2D360(&search->pattern, utf8, name);
        if (!converted) {
            ExFreePool(search);
            return (int)0xC000000D;
        }
    }
    *out = search;
    return 0;
}
