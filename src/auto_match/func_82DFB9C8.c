typedef struct Limit_82DFB9C8 {
    float scale; /* 0x0 */
    float lower; /* 0x4 */
    float upper; /* 0x8 */
} Limit_82DFB9C8;

typedef struct Axis_82DFB9C8 {
    char pad0[0x20];
    float position; /* 0x20 */
    char pad24[0x30 - 0x24];
} Axis_82DFB9C8;

typedef struct Solver_82DFB9C8 {
    char pad0[8];
    Axis_82DFB9C8 *axes; /* 0x8 */
    char padC[0x14 - 0xc];
    Limit_82DFB9C8 *limits; /* 0x14 */
} Solver_82DFB9C8;

typedef struct Schema_82DFB9C8 {
    char pad0[0x20];
    signed char count; /* 0x20 */
} Schema_82DFB9C8;

typedef struct Info_82DFB9C8 {
    char pad0[0x18];
    char *stepInfo;          /* 0x18 */
    Schema_82DFB9C8 *schema; /* 0x1c */
} Info_82DFB9C8;

typedef struct Runtime_82DFB9C8 {
    char pad0[0x24];
    void *active; /* 0x24 */
    char pad28[0x48 - 0x28];
    float target;    /* 0x48 */
    float error;     /* 0x4c */
    float stiffness; /* 0x50 */
    char pad54[0x60 - 0x54];
} Runtime_82DFB9C8;

extern float fn_82D93128(void *stepInfo);

void fn_82DFB9C8(Solver_82DFB9C8 *self, void *unused, Info_82DFB9C8 *info, Runtime_82DFB9C8 *runtime,
                 float *out)
{
    float invDt = fn_82D93128(info->stepInfo + 0xe0);
    Schema_82DFB9C8 *schema = info->schema;
    int i;

    for (i = 0; i < schema->count; i++) {
        if (runtime[i].active != 0) {
            Limit_82DFB9C8 *limit = &self->limits[i];
            Runtime_82DFB9C8 *entry = &runtime[i];
            float x = (self->axes[i].position - entry->target) * entry->stiffness * limit->scale;
            float error = entry->error;
            float bound = error < 0.0f ? limit->lower : limit->upper;

            out[i] = (x - bound * error) * invDt;
        } else {
            out[i] = 0.0f;
        }
    }
}
