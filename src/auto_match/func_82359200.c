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

typedef struct WideString_82359108 {
    union {
        unsigned short buffer[8];
        unsigned short *pointer;
    } storage;

    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
    char allocator;        /* 0x18 */
} WideString_82359108;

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
    int team;                         /* 0xd8 */
    char paddc[0x3c];
    WideString_82359108 teamName;    /* 0x118 */
    WideString_82359108 firstScore;  /* 0x134 */
    WideString_82359108 secondScore; /* 0x150 */
    float firstValue;                /* 0x16c */
    float secondValue;               /* 0x170 */
};

extern const unsigned short lbl_820E975C;
extern void *memset(void *dest, int value, unsigned int count);
extern int fn_82528BF8(Strings_82528BF8 *self, char *name, unsigned short *out, unsigned int size, int option,
                       int silent);

extern void fn_8229B4C8(Caption_8229B268 *self, int strings, int team, float delay,
                        const unsigned short *objective, const unsigned short *teamName,
                        const unsigned short *firstScore, float firstValue, const unsigned short *secondScore,
                        float secondValue, int arg);

static __forceinline const unsigned short *CStr(const WideString_82359108 *string)
{
    return string->capacity < 8 ? string->storage.buffer : string->storage.pointer;
}

static __forceinline const unsigned short *SecondScore(const WideString_82359108 *string)
{
    if (string->capacity >= 8)
        return string->storage.pointer;
    return string->storage.buffer;
}

void fn_82359200(CaptionSource_82359108 *self, float delay, int arg)
{
    unsigned short buffer[256];
    const unsigned short *objective;

    buffer[0] = lbl_820E975C;
    memset(buffer + 1, 0, sizeof(buffer) - sizeof(buffer[0]));
    objective = buffer;
    if (self->vtable->GetObjective(self) != 0) {
        objective = self->vtable->GetObjective(self);
    } else if (self->strings != 0 && self->objective != 0) {
        fn_82528BF8(self->strings, self->objective->textKey, buffer, 256, 0, 1);
    }

    if (self->team == 2) {
        fn_8229B4C8(self->context->caption, self->context->strings, 2, delay, objective,
                    CStr(&self->teamName), CStr(&self->firstScore), self->firstValue,
                    SecondScore(&self->secondScore), self->secondValue, arg);
    } else if (self->team == 3) {
        fn_8229B4C8(self->context->caption, self->context->strings, 3, delay, objective,
                    CStr(&self->teamName), CStr(&self->firstScore), self->firstValue,
                    SecondScore(&self->secondScore), self->secondValue, arg);
    } else {
        fn_8229B4C8(self->context->caption, self->context->strings, 4, delay, objective,
                    CStr(&self->teamName), CStr(&self->firstScore), self->firstValue,
                    SecondScore(&self->secondScore), self->secondValue, arg);
    }
}
