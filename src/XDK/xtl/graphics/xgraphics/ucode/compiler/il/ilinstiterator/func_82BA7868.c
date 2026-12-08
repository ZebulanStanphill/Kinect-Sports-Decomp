extern void fn_82AB15D0(int level, const char *format, ...);
extern unsigned int fn_82B7BD28(void *arena, int size);
extern void *fn_82BA03B8(void *self, void *arena);
extern void fn_82BA7370(const unsigned char *token, void *compiler);
extern const char lbl_82196F10[6];

static __forceinline unsigned int *Allocate_82BA7868(void *heap, int *self)
{
    unsigned int *allocation = (unsigned int *)fn_82B7BD28(heap, 0x14);
    unsigned int *storage = allocation + 1;

    *allocation = (unsigned int)heap;
    if (storage != 0) {
        fn_82BA03B8(storage, *(void **)(*self + 0x5b0));
    } else {
        storage = 0;
    }
    return storage;
}

int *fn_82BA7868(int *self, int tokens, int compiler)

{
    const char *format = "Assertion failed: %s (%s:%u)";
    const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                       "\\ucode\\compiler\\il\\ilinstiterator.cpp";
    unsigned char tokenType;
    unsigned int *allocation;
    int token;

    self[6] = tokens;
    *self = compiler;
    self[9] = 0;
    self[10] = 0;
    self[5] = tokens;
    self[0xb] = 0;
    self[0xc] = 0;
    self[0xd] = 0;
    self[0xf] = (int)Allocate_82BA7868(*(void **)(compiler + 0x5b0), self);
    self[0x10] = (int)Allocate_82BA7868(*(void **)(*self + 0x5b0), self);
    self[0x11] = (int)Allocate_82BA7868(*(void **)(*self + 0x5b0), self);
    self[0xe] = 0;
    allocation = (unsigned int *)fn_82B7BD28(*(void **)(*self + 0x5b0), 0xc);
    self[3] = (int)allocation;
    *allocation = 0xffffffff;
    *(unsigned char *)(self[3] + 4) = 0;
    *(unsigned int *)(self[3] + 8) = 0;
    token = self[3];
    self[4] = token;
    *(int *)(token + 8) = token;
    token = self[5];
    self[1] = token;
    if (token == 0) {
        fn_82AB15D0(0, format, lbl_82196F10, file, 0x84);
    } else {
        self[5] = token + 4;
    }
    tokenType = *(unsigned char *)(self[5] + 1);
    token = 0;
    if (tokenType == 0 || tokenType == 1) {
        token = self[5];
    }
    self[2] = token;
    if (token == 0) {
        fn_82AB15D0(0, format, lbl_82196F10, file, 0x90);
    } else {
        if ((*(char *)(token + 3) != '\0') || (*(char *)(token + 2) != '\x01')) {
            fn_82AB15D0(0, format,
                        "version_token->bits.minor_version == 0 && version_token->bits.major_version == 1",
                        file, 0x8b);
        }
        fn_82BA7370((const unsigned char *)self[5], (void *)*self);
        self[5] = self[5] + 4;
    }
    self[7] = self[5];
    return self;
}
