// Sets up a view for an object: projection set-up (fn_829F1B68), then copies the view matrix with its two
// clip distances and the eye/target pair plus the second matrix into locals; the eye/target pair falls back to
// the object's other pair unless fn_829EE858 and fn_829EE690 both succeed. Then draws with fn_829EEE00.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Matrix_829EFDB0 {
    __vector4 r[4];
} Matrix_829EFDB0;

typedef struct View_829EFDB0 {
    Matrix_829EFDB0 view;       /* 0x00 */
    float nearZ;                /* 0x40 */
    float farZ;                 /* 0x44 */
} View_829EFDB0;

typedef struct Frame_829EFDB0 {
    __vector4 eye;              /* 0x00 */
    __vector4 target;           /* 0x10 */
    Matrix_829EFDB0 world;      /* 0x20 */
} Frame_829EFDB0;

typedef struct Object_829EFDB0 {
    char pad0[0x290];
    Matrix_829EFDB0 view;       /* 0x290 */
    char pad2d0[0x10];
    __vector4 altEye;           /* 0x2e0 */
    __vector4 altTarget;        /* 0x2f0 */
    Matrix_829EFDB0 world;      /* 0x300 */
    char pad340[0x50];
    float nearZ;                /* 0x390 */
    float pad394;
    float farZ;                 /* 0x398 */
    char pad39c[0x24];
    __vector4 eye;              /* 0x3c0 */
    __vector4 target;           /* 0x3d0 */
} Object_829EFDB0;

void fn_829F1B68(void *ctx, int width, int height, __vector4 v, float f, Matrix_829EFDB0 *view);
void fn_829F2378(void *ctx, Matrix_829EFDB0 *view);
int fn_829EE858(View_829EFDB0 *view);
int fn_829EE690(void *ctx);
void fn_829EEE00(Object_829EFDB0 *obj, int a, int b, View_829EFDB0 *view, Frame_829EFDB0 *frame);

void fn_829EFDB0(void *ctx, int a, int b, Object_829EFDB0 *obj, __vector4 v, float f)
{
    View_829EFDB0 view;
    Frame_829EFDB0 frame;

    fn_829F1B68(ctx, 0x140, 0xf0, v, f, &obj->view);
    fn_829F2378(ctx, &obj->view);
    view.view.r[0] = obj->view.r[0];
    view.view.r[1] = obj->view.r[1];
    view.view.r[2] = obj->view.r[2];
    view.view.r[3] = obj->view.r[3];
    view.nearZ = obj->nearZ;
    view.farZ = obj->farZ;
    frame.eye = obj->eye;
    frame.target = obj->target;
    frame.world.r[0] = obj->world.r[0];
    frame.world.r[1] = obj->world.r[1];
    frame.world.r[2] = obj->world.r[2];
    frame.world.r[3] = obj->world.r[3];
    if (fn_829EE858(&view) == 0 || fn_829EE690(ctx) == 0) {
        frame.eye = obj->altEye;
        frame.target = obj->altTarget;
    }
    fn_829EEE00(obj, a, b, &view, &frame);
}
