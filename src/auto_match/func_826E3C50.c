typedef struct StringData_826E3C50 {
    int pad0;
    long refCount; /* 0x04 */
    char text[1];  /* 0x08 */
} StringData_826E3C50;

typedef struct String_826E3C50 {
    unsigned int tagged; /* data pointer, low two bits are flags */
} String_826E3C50;

typedef struct Stream_826E3C50 {
    char pad0[0x15];
    unsigned char unusedBits; /* 0x15 */
    char pad16[0x16];
    int pos;  /* 0x2c */
    int size; /* 0x30 */
    char pad34[0x8];
    unsigned char *data; /* 0x3c */
} Stream_826E3C50;

typedef struct Tag_826E3C50 {
    int type;
} Tag_826E3C50;

typedef struct Context_826E3C50 {
    char pad0[0x78];
    int version; /* 0x78 */
} Context_826E3C50;

typedef struct Import_826E3C50 {
    char pad0[0xc];
    String_826E3C50 url; /* 0x0c */
    int version;         /* 0x10 */
    int count;           /* 0x14 */
} Import_826E3C50;

typedef struct Entry_826E3C50 {
    int pad0;
    int value; /* 0x04 */
} Entry_826E3C50;

typedef struct Lookup_826E3C50 {
    int found;
    void *object;
} Lookup_826E3C50;

typedef struct Loader_826E3C50 {
    char pad0[0x14];
    char log[0xc];             /* 0x14 */
    Context_826E3C50 *context; /* 0x20 */
    char pad24[4];
    Stream_826E3C50 local; /* 0x28 */
    char pad68[0x308 - 0x68];
    char imports[0xc];       /* 0x308 */
    Stream_826E3C50 *stream; /* 0x314 */
} Loader_826E3C50;

extern long _InterlockedExchangeAdd(long volatile *target, long value);
extern void fn_8267BE38(void *data);
extern void fn_8268B330(String_826E3C50 *string);
extern void fn_826E9530(Stream_826E3C50 *stream, String_826E3C50 *string);
extern void fn_826E7800(Stream_826E3C50 *stream, int count);
extern void fn_826A9280(void *log, const char *format, ...);
extern int fn_826A6A38(Loader_826E3C50 *self);
extern Import_826E3C50 *fn_826E3B90(Loader_826E3C50 *self);
extern void fn_8268BA10(String_826E3C50 *dst, String_826E3C50 *src);
extern void fn_826DDD10(Lookup_826E3C50 *out, Context_826E3C50 *context, int *id);
extern void fn_826E2FF0(Import_826E3C50 *import, const char *name, int id, void *object);
extern void fn_82687270(void *object);
extern void fn_826F49B0(Loader_826E3C50 *self, Import_826E3C50 *import);
extern Entry_826E3C50 *fn_826DFB98(Loader_826E3C50 *self);
extern void fn_826AA460(void *list, Entry_826E3C50 **entry);

static __forceinline unsigned short ReadU16(Stream_826E3C50 *stream)
{
    unsigned char *bytes;
    unsigned short value;

    stream->unusedBits = 0;
    if (stream->size - stream->pos < 2) {
        fn_826E7800(stream, 2);
    }
    bytes = stream->data + stream->pos;
    value = (bytes[1] << 8) | bytes[0];
    stream->pos += 2;
    return value;
}

static __forceinline const char *Text(String_826E3C50 *string)
{
    return ((StringData_826E3C50 *)(string->tagged & ~3u))->text;
}

static __forceinline void Release(String_826E3C50 *string)
{
    StringData_826E3C50 *data = (StringData_826E3C50 *)(string->tagged & ~3u);
    if (_InterlockedExchangeAdd(&data->refCount, -1) - 1 == 0) {
        fn_8267BE38(data);
    }
}

void fn_826E3C50(Loader_826E3C50 *self, Tag_826E3C50 *tag)
{
    Stream_826E3C50 *stream;
    String_826E3C50 url;
    Import_826E3C50 *import;
    int count;
    int i;

    stream = self->stream;
    if (stream == 0) {
        stream = &self->local;
    }
    fn_8268B330(&url);
    fn_826E9530(stream, &url);
    count = ReadU16(stream);
    fn_826A9280(self->log,
                tag->type != 0x47 ? "  importAssets: SourceUrl = %s, count = %d\n"
                                  : "  importAssets2: SourceUrl = %s, count = %d\n",
                Text(&url), count);
    if (tag->type == 0x47) {
        fn_826A6A38(self);
    }
    import = fn_826E3B90(self);
    import->version = self->context->version;
    fn_8268BA10(&import->url, &url);
    for (i = 0; i < count; i++) {
        String_826E3C50 name;
        Lookup_826E3C50 lookup;
        int id;
        int key;

        fn_8268B330(&name);
        id = ReadU16(stream);
        fn_826E9530(stream, &name);
        fn_826A9280(self->log, "  import: id = %d, name = %s\n", id, Text(&name));
        key = id;
        fn_826DDD10(&lookup, self->context, &key);
        fn_826E2FF0(import, Text(&name), id, lookup.object);
        if (lookup.found == 0 && lookup.object != 0) {
            fn_82687270(lookup.object);
        }
        Release(&name);
    }
    fn_826F49B0(self, import);
    {
        Entry_826E3C50 *entry = fn_826DFB98(self);
        entry->value = import->count;
        fn_826AA460(self->imports, &entry);
    }
    Release(&url);
}
