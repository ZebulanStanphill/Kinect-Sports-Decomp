typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float scalar[4];
    unsigned int words[4];
} __vector4;

extern float fn_8255DA40(void *self);
extern int fn_82577EE0(void *self, float *position, float *height, void *hit);
extern const float lbl_82193CF0[10];

typedef struct Object_8261D480 {
    char pad0[0x4c];
    char *scene;        /* 0x4c */
    __vector4 position; /* 0x50 */
    char pad60[0x5c4];
    int flag624; /* 0x624 */
    int flag628; /* 0x628 */
} Object_8261D480;

int fn_8261D480(Object_8261D480 *self)
{
    __vector4 position;
    float height[4];
    float distance;
    float base;
    void *terrain;

    if (self->flag628 == 0 && self->flag624 == 0) {
        position = self->position;
        base = fn_8255DA40(self);
        distance = position.scalar[1] - base;
        terrain = *(void **)(self->scene + 0x8c4);
        if (terrain == 0 || !fn_82577EE0(terrain, (float *)&position, height, 0) ||
            height[0] <= base * lbl_82193CF0[5] + distance) {
            return 0;
        }
    }
    return 1;
}
