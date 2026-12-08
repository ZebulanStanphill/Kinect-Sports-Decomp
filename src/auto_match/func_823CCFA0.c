typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Config_823CCFA0 {
    int pad0;
    unsigned char enabled;
} Config_823CCFA0;

typedef struct Body_823CCFA0 {
    char pad0[0x50];
    __vector4 position;
} Body_823CCFA0;

typedef struct Self_823CCFA0 {
    char pad0[0x84];
    void *target;
    char pad88[0xe10 - 0x88];
    Body_823CCFA0 *body;
} Self_823CCFA0;

typedef struct Shared_823CCFA0 {
    void *object;
    void *rep;
} Shared_823CCFA0;

typedef struct Target_823CCFA0 {
    char *base;
} Target_823CCFA0;

typedef struct Params_823CCFA0 {
    int first[8];
    int second[8];
    int result[3];
} Params_823CCFA0;

extern __vector4 __VMXGetReg(int);
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];
extern Config_823CCFA0 *lbl_832975B0;
extern Config_823CCFA0 *fn_82250A18(void);
extern void fn_822315A0(void *);
extern Shared_823CCFA0 *fn_822EFBF0(Shared_823CCFA0 *, void *);
extern void fn_82250D10(Params_823CCFA0 *);
extern void fn_823E7368(Self_823CCFA0 *, Params_823CCFA0 *, __vector4, __vector4);
extern void fn_823F2230(char *, __vector4, void *, __vector4, float, int, Params_823CCFA0 *, int);
extern void fn_823CD178(Self_823CCFA0 *, __vector4, void *, __vector4, float, int, Params_823CCFA0 *, int);

int fn_823CCFA0(Self_823CCFA0 *self, void *context, unsigned char mask, __vector4 direction, float scale,
                int arg)
{
    union {
        unsigned int bits;
        float value;
    } random;

    int choices[8];
    int count = 0;
    int i;
    int choice;
    Params_823CCFA0 params;
    Shared_823CCFA0 targetRef;
    __vector4 position;
    Config_823CCFA0 *config;

    choices[0] = 0;
    for (i = 0; i < 8; ++i) {
        if ((unsigned char)(mask & (1 << i)) != 0) {
            choices[count++] = i;
        }
    }
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    choice = choices[(int)((random.value - lbl_821CA45C[1]) * (float)count)];
    if (count == 0)
        return 0;

    position = self->body->position;
    fn_82250D10(&params);
    fn_823E7368(self, &params, position, __VMXGetReg(77));
    config = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    if (config->enabled) {
        void *target = self->target;
        if (target != 0) {
            char *base = ((Target_823CCFA0 *)fn_822EFBF0(&targetRef, target)->object)->base;
            fn_823F2230(base + 0xaf8, position, context, direction, scale, choice, &params, arg);
            if (targetRef.rep != 0)
                fn_822315A0(targetRef.rep);
        }
    } else {
        fn_823CD178(self, position, context, direction, scale, choice, &params, arg);
    }
    return 1;
}
