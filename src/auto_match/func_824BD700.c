long _InterlockedExchange(long volatile *target, long value);

typedef struct Element_824BD700 {
    char bytes[0x28];
} Element_824BD700;

typedef struct Vector_824BD700 {
    Element_824BD700 *first; // 0x00
    Element_824BD700 *last;  // 0x04
    Element_824BD700 *end;   // 0x08
    void *alloc;             // 0x0c
} Vector_824BD700;

typedef struct Bank_824BD700 {
    char pad0[0x30];
    Vector_824BD700 sounds; // 0x30
} Bank_824BD700;

typedef struct Levels_824BD700 {
    float x; // 0x00
    float y; // 0x04
    float z; // 0x08
} Levels_824BD700;

static __forceinline void ClearLevels(Levels_824BD700 *levels)
{
    levels->z = 0.0f;
    levels->y = 0.0f;
    levels->x = 0.0f;
}

typedef struct Self_824BD700 {
    Bank_824BD700 *bank; // 0x00
    char listA[0x10];    // 0x04
    char listB[0x10];    // 0x14
    char listC[0x10];    // 0x24
    char listD[0x10];    // 0x34
    char pad44[0x10];
    int active; // 0x54
    char pad58[0x14];
    long requestA; // 0x6c
    long requestB; // 0x70
    long requestC; // 0x74
    char pad78[0x4];
    int channelsIn;         // 0x7c
    int channelsOut;        // 0x80
    Levels_824BD700 levels; // 0x84
    char pad90[0x48];
    int fadeState;   // 0xd8
    float fadeTime;  // 0xdc
    long fadeTarget; // 0xe0
    int fadeMode;    // 0xe4
    char padE8[0x3cc];
    float volume; // 0x4b4
    float pitch;  // 0x4b8
    char pad4BC[0x4c];
    void *stream; // 0x508
} Self_824BD700;

extern void fn_8248BEA8(Bank_824BD700 *bank);
extern void fn_8248B7E0(Element_824BD700 *element);
extern Element_824BD700 **fn_8248C888(Element_824BD700 **result, Vector_824BD700 *vector,
                                      Element_824BD700 *where);
extern void fn_824BF690(void *vector);
extern void fn_82292450(void *stream, int flags);

void fn_824BD700(Self_824BD700 *self)
{
    Bank_824BD700 *bank;
    Element_824BD700 *it;
    Element_824BD700 *next;

    fn_8248BEA8(self->bank);
    bank = self->bank;
    it = bank->sounds.first;
    while (it != bank->sounds.last) {
        fn_8248B7E0(it);
        it = *fn_8248C888(&next, &bank->sounds, it);
    }
    fn_824BF690(self->listC);
    fn_824BF690(self->listA);
    fn_824BF690(self->listB);
    fn_824BF690(self->listD);
    _InterlockedExchange(&self->requestA, 0);
    _InterlockedExchange(&self->requestB, 0);
    _InterlockedExchange(&self->requestC, 0);
    self->active = 0;
    self->channelsIn = 4;
    self->channelsOut = 4;
    ClearLevels(&self->levels);
    self->volume = 1.0f;
    self->pitch = 1.0f;
    self->fadeTarget = _InterlockedExchange(&self->fadeTarget, 0);
    self->fadeTime = 0.0f;
    self->fadeMode = 0xb;
    self->fadeState = 0;
    if (self->stream != 0) {
        fn_82292450(self->stream, 1);
    }
    self->stream = 0;
}
