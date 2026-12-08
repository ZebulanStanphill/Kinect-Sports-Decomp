typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Transform_823E8BD8 {
    __vector4 rows[4];
} Transform_823E8BD8;

typedef struct TransformStack_823E8BD8 {
    Transform_823E8BD8 transforms[10];    /* 0x000 */
    char pad280[0x2a0 - 0x280];
    unsigned int depth;                   /* 0x2a0 */
} TransformStack_823E8BD8;

typedef struct Item_823E8BD8 {
    char pad0[0x80];
    char boundsMin[0x40];                 /* 0x80 */
    char boundsMax[0x12c];                /* 0xc0 */
    int forced;                           /* 0x1ec */
} Item_823E8BD8;

typedef struct List_823E8BD8 {
    char pad0[8];
    unsigned int count;                   /* 0x8 */
} List_823E8BD8;

typedef struct Lists_823E8BD8 {
    List_823E8BD8 **lists;                /* 0x0 */
    char pad4[0xc];
    int current;                          /* 0x10 */
} Lists_823E8BD8;

typedef struct Nearest_823E8BD8 {
    Item_823E8BD8 *first;                 /* 0x0 */
    float firstDistance;                  /* 0x4 */
    Item_823E8BD8 *second;                /* 0x8 */
    float secondDistance;                 /* 0xc */
} Nearest_823E8BD8;

extern Item_823E8BD8 *fn_822ABA88(List_823E8BD8 *list, unsigned int index);
extern int fn_822C47A8(Item_823E8BD8 *item);
extern float fn_822C6F10(void *boundsMin, void *boundsMax, __vector4 point);

void fn_823E8BD8(Lists_823E8BD8 *self, TransformStack_823E8BD8 *stack, Nearest_823E8BD8 *out)
{
    List_823E8BD8 *list = self->lists[self->current];
    __vector4 position = stack->transforms[stack->depth - 1].rows[3];
    unsigned int i;
    Item_823E8BD8 *item;
    float distance;
    float maxDistance = 3.402823466e+38f;

    i = 0;
    out->first = 0;
    out->second = 0;
    out->firstDistance = maxDistance;
    out->secondDistance = maxDistance;
    if (list->count > 0) {
        do {
            item = fn_822ABA88(list, i);
            if (fn_822C47A8(item) != 0 || item->forced != 0) {
                distance = fn_822C6F10(item->boundsMin, item->boundsMax, position);
                if (distance < out->firstDistance) {
                    Item_823E8BD8 *previous = out->first;
                    out->secondDistance = out->firstDistance;
                    out->firstDistance = distance;
                    out->first = item;
                    out->second = previous;
                } else if (distance < out->secondDistance) {
                    out->secondDistance = distance;
                    out->second = item;
                }
            }
            i++;
            list = self->lists[self->current];
        } while (i < list->count);
    }
}
