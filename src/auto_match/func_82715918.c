typedef struct Stream_82715918 {
    unsigned char pad0[0x15];
    unsigned char unused;
    unsigned char pad16[0x16];
    int pos;
    int dataSize;
    unsigned char pad34[8];
    unsigned char *buffer;
} Stream_82715918;

typedef struct Loader_82715918 {
    unsigned char pad0[0x28];
    Stream_82715918 stream;
    unsigned char pad[0x314 - 0x28 - sizeof(Stream_82715918)];
    Stream_82715918 *altStream;
} Loader_82715918;

typedef struct FilterSet_82715918 {
    void *vtbl;
    int refCount;
    unsigned char b8;
    unsigned char b9;
    unsigned char bA;
    unsigned char bB;
    unsigned char bC;
    unsigned char bD;
    unsigned char bE;
    unsigned char bF;
    unsigned short h10;
    unsigned short h12;
    unsigned short h14;
    unsigned short h16;
    void *filters;
} FilterSet_82715918;

typedef struct Filter_82715918 {
    unsigned char data[12];
} Filter_82715918;

typedef struct Record_82715918 {
    FilterSet_82715918 *filters;
    unsigned char matrix[0x18];
    unsigned char cxform[0x20];
    unsigned int characterId;
    unsigned short buttonLayer;
    unsigned short pad42;
    unsigned int blendMode;
    unsigned char state;
} Record_82715918;

extern void *lbl_831E7E64;
extern char lbl_8200DBF8[];

extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void fn_8267C498(FilterSet_82715918 *object);
extern unsigned int fn_826A6A38(Loader_82715918 *loader);
extern void fn_826C8C70(Stream_82715918 *stream, const char *format, ...);
extern unsigned char fn_826DF4E8(Loader_82715918 *loader);
extern void fn_826E7990(Stream_82715918 *stream);
extern void fn_826E8AF0(Stream_82715918 *stream, void *matrix);
extern void fn_826E8E18(Stream_82715918 *stream, void *cxform);
extern void fn_826E92E8(Stream_82715918 *stream, void *cxform);
extern void fn_826E9330(Stream_82715918 *stream, void *matrix);
extern void fn_8278E9B0(FilterSet_82715918 *set, Filter_82715918 *filter);
extern unsigned int fn_8278EA40(Stream_82715918 *stream, Filter_82715918 *filters, unsigned int max);

int fn_82715918(Record_82715918 *record, Loader_82715918 *loader, int tagType)
{
    unsigned char flags;
    Stream_82715918 *stream;
    unsigned int characterId;

    flags = fn_826DF4E8(loader);
    if (flags == 0) {
        return 0;
    }
    stream = loader->altStream;
    if (stream == 0) {
        stream = &loader->stream;
    }
    fn_826C8C70(stream, "-- action record:  ");
    record->state = 0;
    if (flags & 8) {
        record->state = 1;
        fn_826C8C70(stream, "HitTest ");
    }
    if (flags & 4) {
        record->state |= 2;
        fn_826C8C70(stream, "Down ");
    }
    if (flags & 2) {
        record->state |= 4;
        fn_826C8C70(stream, "Over ");
    }
    if (flags & 1) {
        record->state |= 8;
        fn_826C8C70(stream, "Up ");
    }
    fn_826C8C70(stream, "\n");
    characterId = (unsigned short)fn_826A6A38(loader);
    record->characterId = characterId;
    record->buttonLayer = fn_826A6A38(loader);
    fn_826E8AF0(stream, record->matrix);
    fn_826C8C70(stream, "   CharId = %d, ButtonLayer = %d\n", characterId, record->buttonLayer);
    fn_826C8C70(stream, "   mat:\n");
    fn_826E9330(stream, record->matrix);
    if (tagType == 0x22) {
        fn_826E8E18(stream, record->cxform);
        fn_826C8C70(stream, "   cxform:\n");
        fn_826E92E8(stream, record->cxform);
    }
    if (flags & 0x10) {
        Filter_82715918 filters[4];
        unsigned int count;
        fn_826C8C70(stream, "   HasFilters\n");
        count = fn_8278EA40(stream, filters, 4);
        if (count != 0) {
            /* the original tests the pointer with a signed cmpwi */
            if ((int)record->filters == 0) {
                FilterSet_82715918 *mem = fn_8267B890(lbl_831E7E64, 0x1c, 0);
                FilterSet_82715918 *set;
                if (mem != 0) {
                    mem->refCount = 1;
                    mem->b8 = 0;
                    mem->bA = 0x10;
                    mem->bC = 0x40;
                    mem->b9 = 0;
                    mem->vtbl = lbl_8200DBF8;
                    mem->bB = 0x80;
                    mem->bD = 0x40;
                    mem->bE = 0x10;
                    mem->bF = 0xff;
                    mem->h10 = 0x1c2;
                    mem->h12 = 0x50;
                    mem->h14 = 0x39;
                    mem->h16 = 0x39;
                    mem->filters = 0;
                    set = mem;
                } else {
                    set = 0;
                }
                if (record->filters != 0) {
                    fn_8267C498(record->filters);
                }
                record->filters = set;
            }
            {
                unsigned int i;
                for (i = 0; i < count; i++) {
                    fn_8278E9B0(record->filters, &filters[i]);
                }
            }
        }
    }
    if (flags & 0x20) {
        unsigned char blend;
        stream->unused = 0;
        if (stream->dataSize - stream->pos < 1) {
            fn_826E7990(stream);
        }
        blend = stream->buffer[stream->pos++];
        if (blend < 1 || 14 < blend) {
            blend = 1;
        }
        record->blendMode = blend;
        fn_826C8C70(stream, "   HasBlending, %d\n", record->blendMode);
    } else {
        record->blendMode = 0;
    }
    return 1;
}
