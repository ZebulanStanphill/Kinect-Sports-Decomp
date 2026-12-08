typedef struct String_82380650 {
    int data[7];
} String_82380650;

typedef struct Param_82380650 {
    String_82380650 name;
    float value;
} Param_82380650;

typedef struct Params_82380650 {
    int first;
    int last;
    int end;
    int allocator;
} Params_82380650;

typedef struct Rally_82380650 {
    char pad0[0x18];
    char target[0x48 - 0x18];
    int hitsMin;
    int hitsMax;
    int hitsMinReplay;
    int hitsMaxReplay;
    float swellMin;
    float swellMax;
    int pitchMin;
    int pitchMax;
    int pitchMinReplay;
    int pitchMaxReplay;
    char pad70[0x88 - 0x70];
    float pitchRange;
    float pitchRangeReplay;
    float fade;
    char pad94[0x1f0 - 0x94];
    void *sound;
    char pad1f4[0x1f8 - 0x1f4];
    int replay;
} Rally_82380650;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_82230110(String_82380650 *s, const char *text);
extern void fn_82230300(String_82380650 *s, int built, unsigned int newSize);
extern void fn_8236D0D0(Params_82380650 *v, const Param_82380650 *x);
extern void fn_82552BE8(void *sound, void *target, int unk, Params_82380650 *params);
extern void fn_82380C18(Rally_82380650 *self, float pitch, float fade);
extern void fn_822CD140(Params_82380650 *v);

void fn_82380650(Rally_82380650 *self, unsigned int hits)
{
    float swell;
    Params_82380650 params;
    Param_82380650 param;

    swell = fn_82539560((float)hits, (float)(self->replay != 0 ? self->hitsMinReplay : self->hitsMin),
                        (float)(self->replay != 0 ? self->hitsMaxReplay : self->hitsMax), self->swellMin,
                        self->swellMax);
    params.first = 0;
    params.last = 0;
    params.end = 0;
    fn_82230110(&param.name, "volleyball_rally_swell_amount");
    param.value = swell;
    fn_8236D0D0(&params, &param);
    fn_82230300(&param.name, 1, 0);
    if (self->sound != 0) {
        fn_82552BE8(self->sound, self->target, 0, &params);
    }
    fn_82380C18(self,
                fn_82539560((float)hits, (float)(self->replay != 0 ? self->pitchMinReplay : self->pitchMin),
                            (float)(self->replay != 0 ? self->pitchMaxReplay : self->pitchMax), 0.0f,
                            self->replay != 0 ? self->pitchRangeReplay : self->pitchRange),
                self->fade);
    fn_822CD140(&params);
}
