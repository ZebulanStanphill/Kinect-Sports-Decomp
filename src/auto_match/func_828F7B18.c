typedef struct Messages_828F7B18 Messages_828F7B18;

typedef struct Token_828F7B18 {
    int type;         /* 0x0 */
    int pad04;
    const char *text; /* 0x8 */
} Token_828F7B18;

typedef struct Source_828F7B18 {
    const char *begin; /* 0x00 */
    const char *end;   /* 0x04 */
    char pad08[0x48 - 0x08];
    void *nested;      /* 0x48 */
    const char *name;  /* 0x4c */
    const char *directory; /* 0x50 */
    int parent;        /* 0x54 */
    char pad58[4];
    struct Source_828F7B18 *next; /* 0x5c */
} Source_828F7B18;

typedef struct Root_828F7B18 {
    char pad00[0x18];
    void *include; /* 0x18 */
} Root_828F7B18;

typedef struct Listener_828F7B18 {
    char pad00[0x14];
    void *callback; /* 0x14 */
} Listener_828F7B18;

typedef struct Preprocessor_828F7B18 {
    char pad000[0x18];
    char messages[0x38];         /* 0x018 */
    int failed;                  /* 0x050 */
    int aborted;                 /* 0x054 */
    char pad058[0x274 - 0x58];
    Source_828F7B18 *current;    /* 0x274 */
    Root_828F7B18 *root;         /* 0x278 */
    void *includer;              /* 0x27c */
    Token_828F7B18 token;        /* 0x280 */
    char pad28c[0x2a0 - 0x28c];
    unsigned int flags;          /* 0x2a0 */
    char pad2a4[0x2b0 - 0x2a4];
    Listener_828F7B18 *listener; /* 0x2b0 */
} Preprocessor_828F7B18;

extern const char lbl_82029464[];

extern long fn_828FBB60(Root_828F7B18 *root, unsigned int flags, Token_828F7B18 *token);
extern void fn_828F7AD0(Preprocessor_828F7B18 *self, const char *format, ...);
extern void fn_828FA8D8(void *messages, Token_828F7B18 *location, int code, const char *format, ...);
extern unsigned int fn_82A1F4F8(const char *path);
extern int fn_828F6FA8(char *buffer, unsigned int size, const char *format, ...);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *memory, unsigned int tag);
extern Source_828F7B18 *fn_828F4440(void *memory);
extern long fn_828F4578(Source_828F7B18 *source, const char *name, int flags, Preprocessor_828F7B18 *owner,
                        Token_828F7B18 *token, void *messages, void *includer, int system, int parent);
extern void fn_828F5A30(Source_828F7B18 *source);
extern void fn_82A9F7E8(void *callback, const char *directory, const char *data, unsigned int size);

long fn_828F7B18(Preprocessor_828F7B18 *self)
{
    char path[0x104];
    const char *name;
    Source_828F7B18 *source;
    Source_828F7B18 *outer;
    unsigned int depth;
    unsigned int attributes;
    int system;
    int parent;
    long result;
    void *memory;

    result = fn_828FBB60(self->root, self->flags | 0xc, &self->token);
    if (result < 0) {
        return result;
    }
    switch (self->token.type) {
    case 10:
        system = 0;
        break;
    case 11:
        system = 1;
        break;
    default:
        fn_828F7AD0(self, lbl_82029464);
        return 0x80004005;
    }
    name = self->token.text;
    if (self->includer == 0 && self->root->include == 0) {
        fn_828FA8D8(self->messages, &self->token, 0x5e1,
                    "include interface required to support #include from resource or memory");
        self->aborted = 1;
        self->failed = 1;
        return 0x80004005;
    }
    depth = 0;
    for (outer = self->current; outer != 0; outer = outer->next) {
        depth++;
    }
    if (depth >= 0x20) {
        fn_828FA8D8(self->messages, &self->token, 0x5e2, "too many nested #includes");
        self->aborted = 1;
        self->failed = 1;
        return 0x80004005;
    }
    if (self->includer == 0) {
        attributes = fn_82A1F4F8(name);
        if (attributes == 0xffffffff || (attributes & 0x10) != 0) {
            fn_828F6FA8(path, sizeof(path), "%s%s", self->current->directory, name);
            name = path;
        }
    }
    if (self->current != 0 && self->current->nested != 0) {
        parent = self->current->parent;
    } else {
        parent = 0;
    }
    memory = fn_8265C940(0x60, 0x24810000);
    if (memory != 0) {
        source = fn_828F4440(memory);
    } else {
        source = 0;
    }
    if (source == 0) {
        return 0x8007000e;
    }
    result = fn_828F4578(source, name, 0, self, &self->token, self->messages, self->includer, system, parent);
    if (result < 0) {
        self->aborted = 1;
        self->failed = 1;
        fn_828F5A30(source);
        fn_8265C990(source, 0x24810000);
        return result;
    }
    source->next = self->current;
    self->current = source;
    if (self->listener != 0 && self->listener->callback != 0) {
        fn_82A9F7E8(self->listener->callback, source->name, source->begin,
                    source->end - source->begin);
    }
    return 0;
}
