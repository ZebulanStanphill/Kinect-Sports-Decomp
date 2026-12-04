/* Binds the target surface, restores the default render states and sets a full-target
   viewport with reversed depth (MinZ 1, MaxZ 0). */
typedef struct Device_8266C540 Device_8266C540;

typedef struct Viewport_8266C540 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minZ;
    float maxZ;
} Viewport_8266C540;

typedef struct Renderer_8266C540 {
    char pad0[0xac];
    unsigned int depthState;
    char target[0x1c];
    Device_8266C540 *device;
    unsigned int width;
    unsigned int height;
} Renderer_8266C540;

extern void fn_82639F28(Device_8266C540 *device, void *target);
extern unsigned int fn_8263A7E0(Device_8266C540 *device, int index);
extern void fn_82637C50(Device_8266C540 *device, int value);
extern void fn_82637CE0(Device_8266C540 *device, int value);
extern void fn_82637AF8(Device_8266C540 *device, int value);
extern void fn_82637F58(Device_8266C540 *device, int value);
extern void fn_82637FC0(Device_8266C540 *device, int value);
extern void fn_826390F8(Device_8266C540 *device, int value);
extern void fn_82638288(Device_8266C540 *device, int value);
extern void fn_82638790(Device_8266C540 *device, int value);
extern void fn_826381E0(Device_8266C540 *device, int value);
extern void fn_82639EA8(Device_8266C540 *device, const Viewport_8266C540 *viewport);

void fn_8266C540(Renderer_8266C540 *self)
{
    Viewport_8266C540 viewport;
    unsigned int *depthState = &self->depthState;

    fn_82639F28(self->device, self->target);
    *depthState = fn_8263A7E0(self->device, 0);
    viewport.x = 0;
    viewport.y = 0;
    viewport.width = self->width;
    viewport.height = self->height;
    viewport.minZ = 1.0f;
    viewport.maxZ = 0.0f;
    fn_82637C50(self->device, 6);
    fn_82637CE0(self->device, 7);
    fn_82637AF8(self->device, 1);
    fn_82637F58(self->device, 0);
    fn_82637FC0(self->device, 4);
    fn_826390F8(self->device, 0);
    fn_82638288(self->device, 0);
    fn_82638790(self->device, 7);
    fn_826381E0(self->device, 0);
    fn_82639EA8(self->device, &viewport);
}
