typedef struct {
    float low, high;
    unsigned int mode;
} Range;

typedef struct {
    Range ranges[76];
    float fixed[16];
} Table;

typedef struct {
    Table *table;
    void *control;
} Reference;

typedef struct {
    float values[23];
    unsigned int modes[23];
} Settings;

extern void fn_822315A0(void *);
extern unsigned int lbl_83265A28;

static __forceinline float Sample_822E37E0(float low, float high)
{
    union {
        unsigned int bits;
        float f;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (high - low) * (random.f - 1.0f) + low;
}

void fn_822E37E0(Settings *settings, Reference *ref, unsigned int key)
{
    settings->values[0] = Sample_822E37E0(ref->table->ranges[0 + key].low, ref->table->ranges[0 + key].high);
    settings->values[1] = Sample_822E37E0(ref->table->ranges[4 + key].low, ref->table->ranges[4 + key].high);
    settings->values[2] = Sample_822E37E0(ref->table->ranges[8 + key].low, ref->table->ranges[8 + key].high);
    settings->values[3] =
        Sample_822E37E0(ref->table->ranges[12 + key].low, ref->table->ranges[12 + key].high);
    settings->values[4] =
        Sample_822E37E0(ref->table->ranges[16 + key].low, ref->table->ranges[16 + key].high);
    settings->values[5] =
        Sample_822E37E0(ref->table->ranges[20 + key].low, ref->table->ranges[20 + key].high);
    settings->values[6] =
        Sample_822E37E0(ref->table->ranges[24 + key].low, ref->table->ranges[24 + key].high);
    settings->values[7] =
        Sample_822E37E0(ref->table->ranges[28 + key].low, ref->table->ranges[28 + key].high);
    settings->values[8] =
        Sample_822E37E0(ref->table->ranges[32 + key].low, ref->table->ranges[32 + key].high);
    settings->values[9] =
        Sample_822E37E0(ref->table->ranges[36 + key].low, ref->table->ranges[36 + key].high);
    settings->values[10] =
        Sample_822E37E0(ref->table->ranges[40 + key].low, ref->table->ranges[40 + key].high);
    settings->values[11] =
        Sample_822E37E0(ref->table->ranges[44 + key].low, ref->table->ranges[44 + key].high);
    settings->values[12] =
        Sample_822E37E0(ref->table->ranges[48 + key].low, ref->table->ranges[48 + key].high);
    settings->values[13] =
        Sample_822E37E0(ref->table->ranges[52 + key].low, ref->table->ranges[52 + key].high);
    settings->values[14] =
        Sample_822E37E0(ref->table->ranges[56 + key].low, ref->table->ranges[56 + key].high);
    settings->values[15] =
        Sample_822E37E0(ref->table->ranges[60 + key].low, ref->table->ranges[60 + key].high);
    settings->values[16] =
        Sample_822E37E0(ref->table->ranges[64 + key].low, ref->table->ranges[64 + key].high);
    settings->values[17] =
        Sample_822E37E0(ref->table->ranges[68 + key].low, ref->table->ranges[68 + key].high);
    settings->values[18] =
        Sample_822E37E0(ref->table->ranges[72 + key].low, ref->table->ranges[72 + key].high);
    settings->values[19] = ref->table->fixed[0 + key];
    settings->values[20] = ref->table->fixed[4 + key];
    settings->values[21] = ref->table->fixed[8 + key];
    settings->values[22] = ref->table->fixed[12 + key];
    settings->modes[0] = ref->table->ranges[0 + key].mode;
    settings->modes[1] = ref->table->ranges[4 + key].mode;
    settings->modes[2] = ref->table->ranges[8 + key].mode;
    settings->modes[3] = ref->table->ranges[12 + key].mode;
    settings->modes[4] = ref->table->ranges[16 + key].mode;
    settings->modes[5] = ref->table->ranges[20 + key].mode;
    settings->modes[6] = ref->table->ranges[24 + key].mode;
    settings->modes[7] = ref->table->ranges[28 + key].mode;
    settings->modes[8] = ref->table->ranges[32 + key].mode;
    settings->modes[9] = ref->table->ranges[36 + key].mode;
    settings->modes[10] = ref->table->ranges[40 + key].mode;
    settings->modes[11] = ref->table->ranges[44 + key].mode;
    settings->modes[12] = ref->table->ranges[48 + key].mode;
    settings->modes[13] = ref->table->ranges[52 + key].mode;
    settings->modes[14] = ref->table->ranges[56 + key].mode;
    settings->modes[15] = ref->table->ranges[60 + key].mode;
    settings->modes[16] = ref->table->ranges[64 + key].mode;
    settings->modes[17] = ref->table->ranges[68 + key].mode;
    settings->modes[18] = ref->table->ranges[72 + key].mode;
    if (ref->control)
        fn_822315A0(ref->control);
}
