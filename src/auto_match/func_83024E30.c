typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float values[4];
} Vector_83015740;

Vector_83015740 __lvlx(const void *, int);
Vector_83015740 __vspltw(Vector_83015740, unsigned int);

static __forceinline Vector_83015740 Replicate_83015740(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

typedef struct Value_83015740 {
    float values[6];
} Value_83015740;

typedef struct Ref_83024E30 {
    void *obj;
} Ref_83024E30;

typedef struct Gains_83024E30 {
    float startLinear; /* 0x0 */
    float currentA;    /* 0x4 */
    float currentB;    /* 0x8 */
    float endLinear;   /* 0xc */
} Gains_83024E30;

typedef struct Voice_83024E30 {
    int pad0;
    Gains_83024E30 gains; /* 0x4 */
    float startDecibels;  /* 0x14 */
    float endDecibels;    /* 0x18 */
    char pad1c[0x54];
    Ref_83024E30 source; /* 0x70 */
    int state;           /* 0x74 */
    char pad78[0xd8];
    Value_83015740 mix; /* 0x150 */
    int pad168;
    unsigned int mixKey; /* 0x16c */
    int version;         /* 0x170 */
} Voice_83024E30;

extern void *lbl_83264300;
extern float fn_830251B0(Ref_83024E30 *source);
extern float fn_830251D0(Ref_83024E30 *source);
extern float fn_8301E4B8(float decibels);
extern Value_83015740 *fn_83015740(Value_83015740 *out, void *table, unsigned int key);

void fn_83024E30(Voice_83024E30 *voice)
{
    if (voice->state != 1) {
        Gains_83024E30 *gains;
        float decibels;

        decibels = fn_830251B0(&voice->source);
        voice->startDecibels = decibels;
        gains = &voice->gains;
        gains->startLinear = fn_8301E4B8(decibels);
        decibels = fn_830251D0(&voice->source);
        voice->endDecibels = decibels;
        gains->endLinear = fn_8301E4B8(decibels);
        gains->currentA = gains->startLinear;
        gains->currentB = gains->endLinear;
        if (voice->mixKey != 0) {
            Value_83015740 value;

            voice->mix = *fn_83015740(&value, lbl_83264300, voice->mixKey);
        } else {
            union {
                Value_83015740 value;
                Vector_83015740 vectors[2];
            } one;

            one.vectors[0] = one.vectors[1] = Replicate_83015740(1.0f);
            voice->mix = one.value;
        }
    }
    voice->version++;
}
