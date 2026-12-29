#include <stdio.h>
#include <string.h>

typedef struct Argument_82A9BA60 {
    unsigned int id;            /* 0x0 */
    unsigned int type;          /* 0x4 */
    unsigned int rows;          /* 0x8 */
    unsigned int cols;          /* 0xc */
    unsigned int *registers;    /* 0x10 */
    unsigned int registerCount; /* 0x14 */
    int unk18;                  /* 0x18 */
} Argument_82A9BA60;

typedef struct DbgPrint_82A9BA60 {
    unsigned int id;              /* 0x0 */
    const char *format;           /* 0x4 */
    unsigned int pc;              /* 0x8 */
    Argument_82A9BA60 *arguments; /* 0xc */
    unsigned int argumentCount;   /* 0x10 */
    int unk14;                    /* 0x14 */
} DbgPrint_82A9BA60;

typedef struct List_82A9BA60 {
    DbgPrint_82A9BA60 *data;
    unsigned int count;
} List_82A9BA60;

typedef struct Writer_82A9BA60 Writer_82A9BA60;

typedef struct Vtable_82A9BA60 {
    void *unused[3];
    void (*write)(Writer_82A9BA60 *, const char *, unsigned int);
} Vtable_82A9BA60;

struct Writer_82A9BA60 {
    Vtable_82A9BA60 *vtable;
    unsigned int depth; /* 0x4 */
};

typedef struct Object_82A9BA60 {
    char pad_00[0x7c];
    int disabled; /* 0x7c */
} Object_82A9BA60;

extern const char lbl_8204EF24[];  /* "format" */
extern const char lbl_8204EE44[];  /* "register" */
extern const char *lbl_8315FAD0[]; /* type names */
extern const int lbl_820D2920[];   /* 'x', 'y', 'z', 'w' */

extern void fn_82A99BC8(void *);
extern void fn_82A99B70(void *, const char *, ...);
extern void fn_82A9A860(void *);
extern void fn_82A9A810(void *);
extern void fn_82A99C28(void *, const char *);
extern void fn_82A99C98(void *, const char *);
extern void fn_82A99D88(void *, const char *, const char *);

static __forceinline void Attribute_82A9BA60(void *writer, const char *name, int value)
{
    fn_82A99B70(writer, " %s=\"%d\"", name, value);
}

static __forceinline void PcAttribute_82A9BA60(void *writer, const char *name, unsigned int pc)
{
    float value = (float)(pc >> 1) + (float)(pc & 1) * 0.1f;
    fn_82A99B70(writer, " %s=\"%.1f\"", name, value);
}

static __forceinline void WriteText_82A9BA60(Writer_82A9BA60 *writer, const char *text)
{
    writer->vtable->write(writer, text, strlen(text));
}

static __forceinline void BeginContent_82A9BA60(Writer_82A9BA60 *writer)
{
    fn_82A99B70(writer, ">");
    writer->depth++;
}

void fn_82A9BA60(Object_82A9BA60 *self, Writer_82A9BA60 *writer, List_82A9BA60 *prints)
{
    DbgPrint_82A9BA60 *entry;
    Argument_82A9BA60 *argument;
    unsigned int *reg;
    char text[16];

    if (prints->count == 0 && self->disabled == 0) {
        return;
    }
    fn_82A99BC8(writer);
    fn_82A99B70(writer, "<%s", "dbgprints");
    if (self->disabled != 0) {
        Attribute_82A9BA60(writer, "disabled", 1);
    }
    fn_82A9A860(writer);
    for (entry = prints->data; entry < prints->data + prints->count; entry++) {
        if (entry->id == 0) {
            continue;
        }
        fn_82A99BC8(writer);
        fn_82A99B70(writer, "<%s", "dbgprint");
        Attribute_82A9BA60(writer, "id", entry->id);
        if (entry->pc != 0) {
            PcAttribute_82A9BA60(writer, "pc", entry->pc);
        }
        fn_82A9A860(writer);
        fn_82A99BC8(writer);
        fn_82A99B70(writer, "<%s", lbl_8204EF24);
        BeginContent_82A9BA60(writer);
        WriteText_82A9BA60(writer, entry->format);
        fn_82A99C98(writer, lbl_8204EF24);
        for (argument = entry->arguments; argument < entry->arguments + entry->argumentCount; argument++) {
            if (argument->rows == 0 || argument->cols == 0 || argument->type >= 0x38) {
                continue;
            }
            fn_82A99BC8(writer);
            fn_82A99B70(writer, "<%s", "argument");
            Attribute_82A9BA60(writer, "id", argument->id);
            /* Keep the type slot as the base of the argument loop. Zero selects the default name. */
            fn_82A99D88(writer, "type", lbl_8315FAD0[argument->type ? argument->type : 0]);
            Attribute_82A9BA60(writer, "rows", argument->rows);
            Attribute_82A9BA60(writer, "cols", argument->cols);
            if (argument->registerCount == 0) {
                fn_82A9A810(writer);
                continue;
            }
            fn_82A9A860(writer);
            for (reg = argument->registers; reg < argument->registers + argument->registerCount; reg++) {
                fn_82A99BC8(writer);
                fn_82A99B70(writer, "<%s", lbl_8204EE44);
                sprintf(text, "r%d.%c", *reg >> 2, lbl_820D2920[*reg & 3]);
                fn_82A99D88(writer, "reg", text);
                fn_82A9A810(writer);
            }
            fn_82A99C28(writer, "argument");
        }
        fn_82A99C28(writer, "dbgprint");
    }
    fn_82A99C28(writer, "dbgprints");
}
