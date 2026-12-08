typedef struct Context_8237C400 {
    char pad0[0x93c];
    unsigned int manager;
} Context_8237C400;

typedef struct Scene_8237C400 {
    char pad0[0x4c];
    Context_8237C400 *context;
    char position[16]; /* 0x50 */
} Scene_8237C400;

typedef struct Player_8237C400 {
    Scene_8237C400 *scene;
    char pad4[0x1d0 - 4];
    unsigned int handles[3];
} Player_8237C400;

extern unsigned char fn_82575DF0(unsigned int manager, unsigned int handle);
extern unsigned int fn_82560100(Context_8237C400 *, void *, void *, float, void *, int, int, int);

void fn_8237C400(Player_8237C400 *self, void **targets, void **last)
{
    unsigned int *handles = self->handles;
    int count = 3;
    Context_8237C400 *context = self->scene->context;
    unsigned int *slot = handles;
    float blend;

    do {
        if (*slot != 0) {
            fn_82575DF0(self->scene->context->manager, *slot);
            *slot = 0;
        }
        count--;
        slot++;
    } while (count != 0);
    count = 3;
    blend = -1.0f;
    do {
        if (*targets != 0)
            *handles = fn_82560100(context, targets, self->scene->position, blend, 0, 0, 0, 0);
        count--;
        targets++;
        handles++;
    } while (count != 0);
    if (*last != 0)
        fn_82560100(context, last, self->scene->position, 1.0f, 0, 0, 0, 0);
}
