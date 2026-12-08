typedef struct String_823A03F0 {
    int data[7];
} String_823A03F0;

typedef struct Param_823A03F0 {
    String_823A03F0 name; /* 0x00 */
    float value;          /* 0x1c */
} Param_823A03F0;

typedef struct Params_823A03F0 {
    int a;
    int b;
    int c;
    int pad;
} Params_823A03F0;

typedef struct Self_823A03F0 {
    void *emitter;  /* 0x00 */
    char pad4[0x10];
    int sounds;     /* 0x14 */
} Self_823A03F0;

extern float fn_82539560(float x, float a, float b, float c, float d);
extern void fn_82230110(String_823A03F0 *s, const char *text);
extern void fn_82230300(String_823A03F0 *s, int built, unsigned int newSize);
extern void fn_8236D0D0(Params_823A03F0 *v, const Param_823A03F0 *x);
extern void fn_82552BE8(void *emitter, int *sounds, int flags, Params_823A03F0 *params);
extern void fn_823A0638(Self_823A03F0 *self, float strength, float volume);
extern void fn_822CD140(Params_823A03F0 *v);

float fn_823A03F0(Self_823A03F0 *self, int rally, int longRally)
{
    Params_823A03F0 params;
    Param_823A03F0 param;
    float swell;
    float strength;

    if (self->emitter != 0) {
        swell = fn_82539560((float)rally, 0.0f, (float)(longRally ? 50 : 20), 0.0f, 1.0f);
        params.a = 0;
        params.b = 0;
        params.c = 0;
        fn_82230110(&param.name, "tabletennis_rally_swell_amount");
        param.value = swell * 49.0f + 1.0f;
        fn_8236D0D0(&params, &param);
        fn_82230300(&param.name, 1, 0);
        fn_82552BE8(self->emitter, &self->sounds, 0, &params);
        strength = fn_82539560((float)rally, 0.0f, (float)(longRally ? 50 : 20), 0.0f,
                               longRally ? 90.0f : 65.0f);
        fn_823A0638(self, strength, 1.5f);
        fn_822CD140(&params);
        return swell;
    }
    return 0.0f;
}
