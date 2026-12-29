#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 row[4];
} Matrix_825B6458;

typedef struct {
    Matrix_825B6458 view, projection;
    __vector4 position, direction;
    int valid;
} View_825B6458;

typedef struct {
    Matrix_825B6458 projection, view;
    char pad80[0x40];
    __vector4 direction;
    char padD0[0x180];
    __vector4 *camera;
    char pad254[0xD4];
    int active;
} Context_825B6458;

typedef struct {
    int pad00, mode;
    char pad08[0xe4];
    int *owner;
} Scene_825B6458;

extern Scene_825B6458 lbl_832960A0;
extern int lbl_831D44F0;
extern View_825B6458 lbl_83296BE0[2];
extern Context_825B6458 lbl_83296890;
extern void *lbl_8327F8A0[];
extern void *lbl_8320A898;
extern void fn_82545E20(int, int);
extern void fn_825269D0(int, int);
extern int fn_82560218(int, int);
extern void fn_825315E0(void *);
extern void fn_82530948(void *);
extern void fn_82531118(void);
extern void *fn_82540B48(void *, Matrix_825B6458 *);
extern void fn_82540870(void *, Matrix_825B6458 *);
extern void fn_8251CA00(int, int);
extern void fn_82545F78(void);
extern void fn_825460F0(int);
extern void fn_825463B0(void);
extern void fn_82580138(void);

static __forceinline void resetView(void *device)
{
    fn_82530948(device);
    fn_825315E0(device);
    fn_82531118();
}

static __forceinline void copyMatrix(Matrix_825B6458 *out, const Matrix_825B6458 *src)
{
    out->row[0] = src->row[0];
    out->row[1] = src->row[1];
    out->row[2] = src->row[2];
    out->row[3] = src->row[3];
}

void fn_825B6458(void)
{
    Matrix_825B6458 saved[2];
    int scene = lbl_832960A0.owner ? lbl_832960A0.owner[1] : 0;
    int flags = 0x30;
    int i;

    if (!lbl_831D44F0 || lbl_832960A0.mode)
        flags = 0x3f;
    fn_82545E20(flags, 0);
    fn_825269D0(0x1c, scene);
    for (i = 0; i < 2; ++i) {
        if (fn_82560218(scene, i)) {
            View_825B6458 *v = &lbl_83296BE0[i];
            void *context;
            lbl_83296890.active = 1;
            fn_825315E0(lbl_8320A898);
            resetView(lbl_8320A898);
            context = fn_82540B48(lbl_8327F8A0[2], v->valid ? &v->view : &lbl_83296890.view);
            fn_82540870(context, v->valid ? &v->projection : &lbl_83296890.projection);
            fn_8251CA00(0, i);
            resetView(lbl_8320A898);
            copyMatrix(&saved[i], &lbl_83296890.view);
        }
    }
    fn_82545F78();
    fn_825460F0(scene);
    for (i = 0; i < 2; ++i)
        if (fn_82560218(scene, i))
            fn_8251CA00(1, i);
    for (i = 0; i < 2; ++i)
        if (fn_82560218(scene, i))
            fn_8251CA00(2, i);
    for (i = 0; i < 2; ++i) {
        if (fn_82560218(scene, i)) {
            View_825B6458 *v = &lbl_83296BE0[i];
            fn_8251CA00(3, i);
            copyMatrix(&v->view, &saved[i]);
            v->projection.row[0] = lbl_83296890.projection.row[0];
            v->projection.row[1] = lbl_83296890.projection.row[1];
            v->projection.row[2] = lbl_83296890.projection.row[2];
            v->projection.row[3] = lbl_83296890.projection.row[3];
            v->position = lbl_83296890.camera ? lbl_83296890.camera[1] : __VMXGetReg(77);
            v->direction = lbl_83296890.direction;
            v->valid = 1;
        }
    }
    fn_825463B0();
    fn_8251CA00(4, 0);
    fn_8251CA00(5, 0);
    fn_82580138();
}
