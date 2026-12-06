#include <string.h>
#define __sync() __emit(0x7C0004AC)

typedef struct Frame_829CDF10 {
    unsigned int front; /* 0x00 */
    unsigned int pad04[2];
    unsigned int depth;      /* 0x0c */
    unsigned int targets[3]; /* 0x10 */
    unsigned int pad1c[2];
    unsigned int busy; /* 0x24 */
} Frame_829CDF10;

typedef struct Globals_829CDF10 {
    char pad0000[0x8];
    int resolveAll; /* 0x0008 */
    char pad000c[0x10];
    void *device; /* 0x001c */
    char pad0020[0x34];
    int fence; /* 0x0054 */
    char pad0058[0x2344 - 0x58];
    Frame_829CDF10 frames[5]; /* 0x2344 */
    unsigned int frameIndex;  /* 0x240c */
} Globals_829CDF10;

typedef struct Message_829CDF10 {
    int status;
    void *device;
    unsigned int data;
} Message_829CDF10;

typedef struct Rect_829CDF10 {
    __int64 left;
    __int64 top;
    __int64 right;
    __int64 bottom;
    __int64 slice;
} Rect_829CDF10;

extern Globals_829CDF10 lbl_83215000;

extern void fn_829F5000(int kind, Message_829CDF10 *message, unsigned int size);
extern void fn_8262FDE8(void *device);
extern void fn_82647588(void *device, int enable);
extern void fn_826458A0(void *device, int enable, void (*callback)(unsigned int), unsigned int context);
extern void fn_82631C78(void *device, int a, int b, int c);
extern void fn_8264CB18(void *device, Rect_829CDF10 *source, Rect_829CDF10 *dest, unsigned int flags,
                        unsigned int *target);
extern void fn_829C9438(Frame_829CDF10 *frame);
extern int fn_82645708(void *device);
extern void fn_829CDC78(unsigned int context);
extern void fn_829C93E0(unsigned int context);

static __forceinline void Notify_829CDF10(int kind, unsigned int data)
{
    Message_829CDF10 message;

    memset(&message, 0, sizeof(message));
    message.status = 0;
    message.device = lbl_83215000.device;
    message.data = data;
    fn_829F5000(kind, &message, sizeof(message));
}

static __forceinline void Resolve_829CDF10(Frame_829CDF10 *frame)
{
    Rect_829CDF10 dest = {-1};
    Rect_829CDF10 source = {-1};
    int i;

    dest.left = -1;
    dest.top = -1;
    dest.right = -1;
    dest.bottom = -1;
    dest.slice = -1;
    source.left = -1;
    source.top = -1;
    source.right = -1;
    source.bottom = -1;
    source.slice = -1;
    fn_8264CB18(lbl_83215000.device, &dest, &source, 0x60000000, &frame->front);
    if (lbl_83215000.resolveAll != 0) {
        fn_8264CB18(lbl_83215000.device, &dest, &source, 0x60000000, &frame->depth);
        for (i = 0; i < 3; i++) {
            fn_8264CB18(lbl_83215000.device, &dest, &source, 0x60000000, &frame->targets[i]);
        }
    }
}

void fn_829CDF10(void)
{
    Frame_829CDF10 *frame;

    frame = &lbl_83215000.frames[lbl_83215000.frameIndex];
    frame->busy = 0;
    __sync();
    Notify_829CDF10(8, (unsigned int)frame);
    fn_8262FDE8(lbl_83215000.device);
    fn_82647588(lbl_83215000.device, 1);
    fn_826458A0(lbl_83215000.device, 1, fn_829CDC78, lbl_83215000.frameIndex);
    fn_82631C78(lbl_83215000.device, 0, 0x10, 0x70);
    Resolve_829CDF10(frame);
    fn_829C9438(frame);
    lbl_83215000.frameIndex = (lbl_83215000.frameIndex + 1) % 5;
    fn_82631C78(lbl_83215000.device, 0, 0, 0);
    fn_826458A0(lbl_83215000.device, 0, fn_829C93E0, 0);
    lbl_83215000.fence = fn_82645708(lbl_83215000.device);
    Notify_829CDF10(9, lbl_83215000.frameIndex);
}
