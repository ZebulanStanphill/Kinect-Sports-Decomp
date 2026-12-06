typedef struct Assertion_82A9B7E0 {
    unsigned int id;         /* 0x0 */
    unsigned int pc;         /* 0x4 */
    unsigned int handlerPc;  /* 0x8 */
    int file;                /* 0xc */
    int line;                /* 0x10 */
    const char *text;        /* 0x14 */
    unsigned int textLength; /* 0x18 */
} Assertion_82A9B7E0;

typedef struct List_82A9B7E0 {
    Assertion_82A9B7E0 *data;
    unsigned int count;
} List_82A9B7E0;

typedef struct Writer_82A9B7E0 Writer_82A9B7E0;

typedef struct Vtable_82A9B7E0 {
    void *unused[3];
    void (*write)(Writer_82A9B7E0 *, const char *, unsigned int);
} Vtable_82A9B7E0;

struct Writer_82A9B7E0 {
    Vtable_82A9B7E0 *vtable;
    unsigned int depth; /* 0x4 */
};

typedef struct Object_82A9B7E0 {
    char pad_00[0x74];
    int disabled; /* 0x74 */
} Object_82A9B7E0;

extern void fn_82A99BC8(void *);
extern void fn_82A99B70(void *, const char *, ...);
extern void fn_82A9A860(void *);
extern void fn_82A9A810(void *);
extern void fn_82A99C28(void *, const char *);
extern void fn_82A99C98(void *, const char *);

static __forceinline void Attribute_82A9B7E0(void *writer, const char *name, int value)
{
    fn_82A99B70(writer, " %s=\"%d\"", name, value);
}

static __forceinline void PcAttribute_82A9B7E0(void *writer, const char *name, unsigned int pc)
{
    float value = (float)(pc >> 1) + (float)(pc & 1) * 0.1f;
    fn_82A99B70(writer, " %s=\"%.1f\"", name, value);
}

static __forceinline void BeginContent_82A9B7E0(Writer_82A9B7E0 *writer)
{
    fn_82A99B70(writer, ">");
    writer->depth++;
}

void fn_82A9B7E0(Object_82A9B7E0 *self, Writer_82A9B7E0 *writer, List_82A9B7E0 *assertions)
{
    Assertion_82A9B7E0 *entry;

    if (assertions->count == 0 && self->disabled == 0) {
        return;
    }
    fn_82A99BC8(writer);
    fn_82A99B70(writer, "<%s", "assertions");
    if (self->disabled != 0) {
        Attribute_82A9B7E0(writer, "disabled", 1);
    }
    fn_82A9A860(writer);
    for (entry = assertions->data; entry < assertions->data + assertions->count; entry++) {
        if (entry->id == 0) {
            continue;
        }
        fn_82A99BC8(writer);
        fn_82A99B70(writer, "<%s", "assert");
        Attribute_82A9B7E0(writer, "id", entry->id);
        PcAttribute_82A9B7E0(writer, "pc", entry->pc);
        if (entry->handlerPc != (unsigned int)-1) {
            PcAttribute_82A9B7E0(writer, "handlerpc", entry->handlerPc);
        }
        if (entry->file != -1) {
            Attribute_82A9B7E0(writer, "file", entry->file);
        }
        Attribute_82A9B7E0(writer, "line", entry->line);
        if (entry->text != 0) {
            BeginContent_82A9B7E0(writer);
            writer->vtable->write(writer, entry->text, entry->textLength);
            fn_82A99C98(writer, "assert");
        } else {
            fn_82A9A810(writer);
        }
    }
    fn_82A99C28(writer, "assertions");
}
