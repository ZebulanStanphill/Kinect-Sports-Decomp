typedef struct Context_82ABF4A0 {
    char reserved00[0x300];
    void *allocator; /* 0x300 */
} Context_82ABF4A0;

typedef struct Token_82ABF4A0 {
    unsigned int words[3];
} Token_82ABF4A0;

typedef struct Description_82ABF4A0 {
    unsigned int flags;
    unsigned int reserved04;
    unsigned int options;
} Description_82ABF4A0;

extern void *memset(void *, int, unsigned int);
extern int fn_82ABDD90(Context_82ABF4A0 *, int, int, int);
extern void fn_82AA66A8(Context_82ABF4A0 *, int, ...);
extern unsigned int fn_82635EE8(void *, const Description_82ABF4A0 *);
extern void fn_82ABF3A0(Context_82ABF4A0 *, int, unsigned int, unsigned int, const Token_82ABF4A0 *);

unsigned int fn_82ABF4A0(Context_82ABF4A0 *self, unsigned int value, const Token_82ABF4A0 *token,
                         unsigned int result, int *state)
{
    if (*state < 0) {
        unsigned int kind = (token->words[2] >> 7) & 0x7f;
        Description_82ABF4A0 description;
        unsigned int created;
        if (kind != 0x7b &&
            (kind != 0x75 ||
             (*(const unsigned int *)((const char *)token - 0x10 + fn_82ABDD90(self, 0x75, 0, 0)) & 7) !=
                 7)) {
            fn_82AA66A8(self, 0x12c0);
        }
        memset(&description, 0, sizeof(description));
        description.options = (description.options & ~0x1f000000U) | 0x02000000;
        description.flags = (description.flags & 0x03ffffff) | 0xc8000000;
        created = fn_82635EE8(self->allocator, &description);
        fn_82ABF3A0(self, 1, created, value, token);
        result = created;
        *state = 1;
    }
    return result;
}
