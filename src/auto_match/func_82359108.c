typedef struct Caption_8229B268 Caption_8229B268;
typedef struct Player_8229B268 Player_8229B268;
typedef struct Strings_82528BF8 Strings_82528BF8;

typedef struct CaptionContext_82359108 {
    char pad0[0x18];
    Caption_8229B268 *caption; /* 0x18 */
    int strings;               /* 0x1c */
} CaptionContext_82359108;

typedef struct Objective_82359108 {
    char pad0[0x40];
    unsigned int type; /* 0x40 */
    char pad44[0x80];
    char textKey[1]; /* 0xc4 */
} Objective_82359108;

typedef struct CaptionSource_82359108 CaptionSource_82359108;

typedef struct CaptionSourceVtable_82359108 {
    void (*unknown[40])(void);
    const unsigned short *(*GetObjective)(CaptionSource_82359108 *self); /* 0xa0 */
} CaptionSourceVtable_82359108;

struct CaptionSource_82359108 {
    const CaptionSourceVtable_82359108 *vtable;
    char pad4[0x94];
    Strings_82528BF8 *strings; /* 0x98 */
    char pad9c[4];
    Objective_82359108 *objective; /* 0xa0 */
    char pada4[0x30];
    CaptionContext_82359108 *context; /* 0xd4 */
};

extern const unsigned short lbl_820E975C;
extern void *memset(void *dest, int value, unsigned int count);
extern int fn_82528BF8(Strings_82528BF8 *self, char *name, unsigned short *out, unsigned int size, int option,
                       int silent);

extern void fn_8229B268(Caption_8229B268 *self, Player_8229B268 *first, Player_8229B268 *second, int strings,
                        float delay, const unsigned short *objective, int arg);

void fn_82359108(CaptionSource_82359108 *self, Player_8229B268 *first, Player_8229B268 *second, float delay,
                 int arg)
{
    unsigned short buffer[256];
    const unsigned short *objective;

    buffer[0] = lbl_820E975C;
    memset(buffer + 1, 0, sizeof(buffer) - sizeof(buffer[0]));
    objective = buffer;
    if ((int)self->objective != 0 && self->objective->type == 2) {
        if (self->vtable->GetObjective(self) != 0) {
            objective = self->vtable->GetObjective(self);
        } else if (self->strings != 0 && self->objective != 0) {
            fn_82528BF8(self->strings, self->objective->textKey, buffer, 256, 0, 1);
        }
    }

    fn_8229B268(self->context->caption, first, second, self->context->strings, delay, objective, arg);
}
