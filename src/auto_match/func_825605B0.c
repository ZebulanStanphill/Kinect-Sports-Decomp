typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vxor(__vector4 a, __vector4 b);

typedef struct Camera_825605B0 {
    void *prev;                   /* 0x00 */
    struct Camera_825605B0 *next; /* 0x04 */
    char pad8[0x8];
    __vector4 position; /* 0x10 */
    char pad20[0x20];
    __vector4 orientation; /* 0x40 */
    float yaw;             /* 0x50 */
    float pitch;           /* 0x54 */
    float roll;            /* 0x58 */
    char pad5c[0x28];
    char name[0x24];    /* 0x84 */
    unsigned int flags; /* 0xa8 */
} Camera_825605B0;

typedef struct CameraList_825605B0 {
    void *tail;            /* 0x00 */
    Camera_825605B0 *head; /* 0x04 */
} CameraList_825605B0;

typedef struct Cameras_825605B0 {
    CameraList_825605B0 lists[2]; /* 0x00 */
    Camera_825605B0 *active[2];   /* 0x10 */
} Cameras_825605B0;

extern Cameras_825605B0 lbl_83280B88;

extern int fn_82526A20(const char *a, const char *b);
extern void fn_82561880(const Camera_825605B0 *camera, __vector4 *out);
extern void fn_825619C0(const Camera_825605B0 *camera, __vector4 *out);
extern void fn_82559EF0(float *yaw, float *pitch, __vector4 direction);

/* Makes the camera called name in list index the active one, taking over the old one's view. */
int fn_825605B0(int index, const char *name)
{
    Camera_825605B0 *camera;
    Camera_825605B0 *previous;
    unsigned int flags;
    __vector4 direction;

    for (camera = lbl_83280B88.lists[index].head; camera != 0; camera = camera->next) {
        if (fn_82526A20(camera->name, name) == 0) {
            goto found;
        }
    }
    return 0;

found:
    flags = camera->flags;
    if (flags & 2) {
        previous = lbl_83280B88.active[index];
        if (previous != 0 && (previous->flags & 4) == 0) {
            camera->position = previous->position;
            if (flags & 1) {
                fn_82561880(lbl_83280B88.active[index], &direction);
                fn_82559EF0(&camera->yaw, &camera->pitch, __vxor(direction, __VMXGetReg(65)));
                camera->roll = 0.0f;
            } else {
                fn_825619C0(lbl_83280B88.active[index], &camera->orientation);
            }
        }
    }
    lbl_83280B88.active[index] = camera;
    return 1;
}
