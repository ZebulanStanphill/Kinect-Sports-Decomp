typedef struct String_826AD9D8 {
    int unknown;
    int flags;
    unsigned int refs;
} String_826AD9D8;

typedef struct Buffer_826AD9D8 {
    char pad00[8];
    const char *data;
    unsigned int size;
} Buffer_826AD9D8;

typedef struct Dictionary_826AD9D8 {
    char pad00[8];
    Buffer_826AD9D8 *buffer;
    String_826AD9D8 **entries;
    char pad10[0xc];
    int offset;
} Dictionary_826AD9D8;

typedef struct Logger_826AD9D8 {
    void **vtable;
} Logger_826AD9D8;

extern void fn_82689C60(String_826AD9D8 ***entries, unsigned int size);
extern void fn_826944C8(unsigned int string);
extern void *fn_82694700(void *pool, const char *text);
extern void fn_826ABE30(Logger_826AD9D8 *logger, const char *format, ...);

static __forceinline unsigned char CanLog(Logger_826AD9D8 *logger)
{
    return ((unsigned char (*)(Logger_826AD9D8 *))logger->vtable[1])(logger);
}

typedef struct PoolOwner_826AD9D8 {
    char pad00[0x24c];
    char pool[4];
} PoolOwner_826AD9D8;

typedef struct Environment_826AD9D8 {
    char pad00[8];
    PoolOwner_826AD9D8 owner;
} Environment_826AD9D8;

static __forceinline void Replace(String_826AD9D8 **entries, unsigned int index, String_826AD9D8 *value)
{
    String_826AD9D8 *old;
    ++value->refs;
    old = entries[index];
    if (--old->refs == 0)
        fn_826944C8((unsigned int)old);
    entries[index] = value;
    if (--value->refs == 0)
        fn_826944C8((unsigned int)value);
}

void fn_826AD9D8(Dictionary_826AD9D8 *self, Environment_826AD9D8 **environment, int offset,
                 unsigned int length, Logger_826AD9D8 *logger)
{
    Buffer_826AD9D8 *buffer = self->buffer;
    unsigned char empty = buffer->size < 1 || buffer->data[0] == '\0';
    const char *data = empty ? 0 : buffer->data;
    unsigned int i;
    unsigned int count;
    unsigned int position;
    const char *strings;
    String_826AD9D8 ***entries;

    if (self->offset == offset)
        return;
    if (self->offset != -1) {
        if (CanLog(logger))
            fn_826ABE30(logger, "Error: ProcessDeclDict(%d, %d) - DeclDict was already processed at %d\n",
                        offset, length, self->offset);
        return;
    }

    self->offset = offset;
    entries = &self->entries;
    position = offset + 2;
    count = (unsigned char)data[offset + 3] | ((unsigned char)data[offset + 4] << 8);
    fn_82689C60(entries, count);
    if (count == 0)
        return;
    strings = data + 3;
    i = 0;
    do {
        const char *text = &strings[position];
        String_826AD9D8 *value = fn_82694700((*environment)->owner.pool, text);
        ++value->refs;
        Replace(*entries, i, value);
        while (strings[position] != '\0') {
            if (position >= length)
                goto invalid;
            ++position;
        }
        ++position;
    } while (++i < count);
    return;

invalid:
    if (CanLog(logger))
        fn_826ABE30(logger, "Error: Action buffer dict length exceeded\n");
    for (; i < count; ++i) {
        String_826AD9D8 *value = fn_82694700((*environment)->owner.pool, "<invalid>");
        ++value->refs;
        Replace(*entries, i, value);
    }
}
