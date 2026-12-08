#include <math.h>

typedef struct Material_82DB4A58 {
    char pad00[0x1c54];
    float threshold; /* 0x1c54 */
    char pad1c58[0x3c];
} Material_82DB4A58;

typedef struct MaterialTable_82DB4A58 {
    char *entries; /* 0x00: entries of 0x40 bytes */
} MaterialTable_82DB4A58;

typedef struct Shape_82DB4A58 {
    char pad00[0x1c];
    signed char material; /* 0x1c */
} Shape_82DB4A58;

typedef struct Body_82DB4A58 {
    Shape_82DB4A58 *shape; /* 0x00 */
    char pad04[0x4];
    float scale; /* 0x08 */
} Body_82DB4A58;

extern "C" int fn_82DB4A58(float factor, Body_82DB4A58 *body, const float *values, int count,
                           MaterialTable_82DB4A58 *table)
{
    int best = -1;
    int i;
    float maximum =
        ((Material_82DB4A58 *)(table->entries + body->shape->material * 0x40))->threshold * body->scale;

    for (i = 0; i < count; i++) {
        float value = fabs(values[i]) * factor;
        if (value > maximum) {
            maximum = value;
            best = i;
        }
    }
    return best;
}
