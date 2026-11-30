typedef struct Viewport_824F4930 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minDepth;
    float maxDepth;
} Viewport_824F4930;

typedef struct Device_824F4930 {
    char pad00[0x10];
    unsigned __int64 dirty; /* 0x0010 */
    char pad18[0x2ec0];
    unsigned int state; /* 0x2ed8 */
    char pad2edc[0x26c];
    void *target; /* 0x3148 */
    char pad314c[0xc];
    void *depthStencil; /* 0x3158 */
    char pad315c[0xbc];
    float viewport[6]; /* 0x3218 */
} Device_824F4930;

typedef struct Draw_824F4930 {
    char pad00[0x1c];
    void *vertexShader; /* 0x1c */
    void *pixelShader;  /* 0x20 */
    char pad24[0x14];
    void *target; /* 0x38 */
    char pad3c[0x38];
    unsigned char disabled; /* 0x74 */
} Draw_824F4930;

extern Device_824F4930 *lbl_8320A898;
extern void fn_8262FE50(void *resource);
extern void fn_8263A1B8(Device_824F4930 *device, unsigned int index, void *target);
extern void fn_8263A508(Device_824F4930 *device, void *depthStencil);
extern void fn_82631920(Device_824F4930 *device, void *shader);
extern void fn_82631578(Device_824F4930 *device, void *shader);
extern void fn_824F5798(void *draw);
extern void fn_82639EA8(Device_824F4930 *device, const Viewport_824F4930 *viewport);

void fn_824F4930(const Draw_824F4930 *self, void *draw)
{
    if (draw != 0 && self->disabled != 1) {
        Viewport_824F4930 viewport;
        Device_824F4930 *device = lbl_8320A898;
        void *target;
        void *depthStencil;
        device->state = 0;
        device->dirty |= 0x80000;
        device = lbl_8320A898;
        target = device->target;
        viewport.x = (unsigned int)device->viewport[0];
        viewport.y = (unsigned int)device->viewport[1];
        viewport.width = (unsigned int)device->viewport[2];
        viewport.height = (unsigned int)device->viewport[3];
        viewport.minDepth = device->viewport[4];
        viewport.maxDepth = device->viewport[5];

        if (target != 0) {
            fn_8262FE50(target);
        }
        depthStencil = lbl_8320A898->depthStencil;
        if (depthStencil != 0) {
            fn_8262FE50(depthStencil);
        }
        fn_8263A1B8(lbl_8320A898, 0, self->target);
        fn_8263A508(lbl_8320A898, 0);
        fn_82631920(lbl_8320A898, self->vertexShader);
        fn_82631578(lbl_8320A898, self->pixelShader);
        fn_824F5798(draw);
        fn_8263A1B8(lbl_8320A898, 0, target);
        fn_8263A508(lbl_8320A898, depthStencil);
        fn_82639EA8(lbl_8320A898, &viewport);
    }
}
