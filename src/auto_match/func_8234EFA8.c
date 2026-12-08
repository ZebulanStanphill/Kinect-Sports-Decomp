typedef struct Params_8234EFA8 {
    char pad0[0x40];
    float first;  /* 0x40 */
    float second; /* 0x44 */
    float scaleB; /* 0x48 */
    float scaleA; /* 0x4c */
    float scaleC; /* 0x50 */
    float scaleD; /* 0x54 */
} Params_8234EFA8;

typedef struct ParamsList_8234EFA8 {
    Params_8234EFA8 **begin;
    Params_8234EFA8 **end;
    Params_8234EFA8 **capacity;
} ParamsList_8234EFA8;

typedef struct Owner_8234EFA8 {
    void **database; /* 0x0 */
} Owner_8234EFA8;

extern unsigned int lbl_83265A28;

extern void fn_8255FD70(ParamsList_8234EFA8 *out, void *database, const char *name);
extern void fn_8234F188(Owner_8234EFA8 *self, float *first, float *second, float a, float b, float c,
                        float d);
extern void fn_8265CA20(void *p);

static __forceinline float rnd(void)
{
    union {
        unsigned int i;
        float f;
    } value;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    value.i = lbl_83265A28 & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

void fn_8234EFA8(Owner_8234EFA8 *self, const char *name)
{
    ParamsList_8234EFA8 list;
    Params_8234EFA8 *params;
    float scale;
    float scaleD;
    float *first;
    float scaleC;
    float scaleB;
    float *second;

    fn_8255FD70(&list, *self->database, name);
    params = list.begin[(int)((float)(list.end - list.begin) * rnd())];
    scale = params->scaleA;
    scaleD = params->scaleD;
    first = &params->first;
    scaleC = params->scaleC;
    scaleB = params->scaleB;
    second = &params->second;

    fn_8234F188(self, first, second, scale == -2.0f ? rnd() : scale, scaleB, scaleC, scaleD);
    if (list.begin != 0) {
        fn_8265CA20(list.begin);
    }
}
