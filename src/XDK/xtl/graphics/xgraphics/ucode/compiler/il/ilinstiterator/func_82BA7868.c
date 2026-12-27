#include "xdk/ucode_ir.h"

typedef struct ILBool {
    int index;
    unsigned char value;
    struct ILBool *next;
} ILBool;

typedef struct ILToken {
    unsigned char flags, type, major, minor;
} ILToken;

typedef struct ILInstIterator {
    XdkIRContext *compiler;
    ILToken *header;
    ILToken *version;
    ILBool *head;
    ILBool *tail;
    ILToken *cur;
    ILToken *tokens;
    ILToken *first;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int steps;
    int depth;
    XdkPtrList *calls;
    XdkPtrList *buffers;
    XdkPtrList *conditions;
} ILInstIterator;

extern void fn_82AB15D0(int level, const char *format, ...);
extern void *fn_82B7BD28(void *arena, int size);
extern const char lbl_82196F10[];

#define ASSERT_FORMAT "Assertion failed: %s (%s:%u)"
#define IL_FILE "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics" \
                "\\ucode\\compiler\\il\\ilinstiterator.cpp"

extern XdkPtrList *fn_82BA03B8(XdkPtrList *list, void *arena);
extern void fn_82BA7370(ILToken *token, XdkIRContext *compiler);

static __forceinline XdkPtrList *NewList(ILInstIterator *self, void *arena)
{
    void **allocation = fn_82B7BD28(arena, sizeof(XdkPtrList) + sizeof(void *));
    XdkPtrList *list = (XdkPtrList *)(allocation + 1);

    *allocation = arena;
    if (list) {
        fn_82BA03B8(list, self->compiler->scratchArena);
        return list;
    }
    return 0;
}

ILInstIterator *fn_82BA7868(ILInstIterator *self, ILToken *tokens, XdkIRContext *compiler)
{
    ILToken *version;

    self->tokens = tokens;
    self->compiler = compiler;
    self->unk24 = 0;
    self->unk28 = 0;
    self->cur = tokens;
    self->unk2c = 0;
    self->unk30 = 0;
    self->steps = 0;
    self->calls = NewList(self, compiler->scratchArena);
    self->buffers = NewList(self, self->compiler->scratchArena);
    self->conditions = NewList(self, self->compiler->scratchArena);
    self->depth = 0;

    self->head = fn_82B7BD28(self->compiler->scratchArena, sizeof(ILBool));
    self->head->index = -1;
    self->head->value = 0;
    self->head->next = 0;
    self->tail = self->head;
    self->tail->next = self->head;

    self->header = self->cur;
    if (self->header) {
        self->cur++;
    } else {
        fn_82AB15D0(0, ASSERT_FORMAT, lbl_82196F10, IL_FILE, 132);
    }
    version = 0;
    if (self->cur->type == 0 || self->cur->type == 1) {
        version = self->cur;
    }
    self->version = version;
    if (version) {
        if (version->minor != 0 || version->major != 1) {
            fn_82AB15D0(0, ASSERT_FORMAT,
                        "version_token->bits.minor_version == 0 && version_token->bits.major_version == 1",
                        IL_FILE, 139);
        }
        fn_82BA7370(self->cur, self->compiler);
        self->cur++;
    } else {
        fn_82AB15D0(0, ASSERT_FORMAT, lbl_82196F10, IL_FILE, 144);
    }
    self->first = self->cur;
    return self;
}
