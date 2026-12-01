typedef struct Rect6_8285DA18 {
    float values[6];
} Rect6_8285DA18;

extern const float lbl_8201F8B4;
extern const float lbl_8201F840;
extern void fn_82862A00(unsigned int, unsigned int *);
extern void fn_82862A08(int, int *);
extern float fn_82862A18(int);
extern float fn_82862A20(int);
extern int fn_82862ED8(const float *, float, const float *, float, int, float, float *, float *, float *,
                       float *, float *);
extern void fn_8285DA18(const float *, const float *, const float *, Rect6_8285DA18 *, Rect6_8285DA18 *);

int fn_8285DB68(int camera, float nearLimit, int flags, float angle, Rect6_8285DA18 *viewport)
{
    float nearPlane = lbl_8201F8B4;
    unsigned int eye = 0;
    int cameraTarget = 0;
    float extent = -1.0f;
    float temp[2];
    float at[3];
    float up[3];
    Rect6_8285DA18 screen;
    int result = 0;
    int status;
    const float *target;
    float farPlane;
    float cameraNear;

    if (nearLimit > fn_82862A18(camera)) {
        return 0;
    }
    fn_82862A00(camera, &eye);
    fn_82862A08(camera, &cameraTarget);
    farPlane = fn_82862A20(camera);
    target = (const float *)cameraTarget;
    status = fn_82862ED8((const float *)eye, fn_82862A18(camera), target, farPlane, flags, angle, temp, up,
                         at, &nearPlane, &extent);
    if (status == -1 || status == 1) {
        result = 3;
        if (status == -1) {
            result = 2;
        }
        nearPlane = lbl_8201F840;
        cameraNear = fn_82862A18(camera);
        viewport->values[1] = -extent;
        viewport->values[0] = extent;
        screen.values[0] = 0.0f;
        viewport->values[4] = nearPlane;
        screen.values[1] = 0.0f;
        viewport->values[2] = -extent;
        screen.values[2] = 1.0f;
        viewport->values[3] = extent;
        screen.values[3] = 1.0f;
        screen.values[4] = 0.0f;
        screen.values[5] = 1.0f;
        viewport->values[5] = cameraNear + 0.00001f;
        fn_8285DA18((const float *)eye, up, at, viewport, &screen);
    }
    return result;
}
