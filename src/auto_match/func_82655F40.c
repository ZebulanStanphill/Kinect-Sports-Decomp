#include <string.h>

typedef struct Rect_82655C68 {
    long left;
    long top;
    long right;
    long bottom;
} Rect_82655C68;

typedef struct Mode_82655C68 {
    Rect_82655C68 rect;
    unsigned int rate;
    unsigned int scaledSize;
    unsigned int widthMode;
    unsigned int widthData[3];
    unsigned int heightMode;
    unsigned int heightData[3];
} Mode_82655C68;

typedef struct ModeInput_82655F40 {
    Rect_82655C68 rect;
    unsigned int rate;
    unsigned int scaledSize;
    unsigned int special;
} ModeInput_82655F40;

typedef struct Timing_82655F40 {
    char pad00[0x24];
    unsigned int dimensions;
    unsigned int flags;
} Timing_82655F40;

typedef struct Device_82655C68 {
    char pad00[0x2abe];
    unsigned char modeFlags;
    char pad2abf[0x35bc - 0x2abf];
    long defaultWidth;
    long defaultHeight;
    char pad35c4[0x3670 - 0x35c4];
    Mode_82655C68 mode;
    char pad36a8[0x3ac0 - 0x36a8];
    Timing_82655F40 *timing;
    char pad3ac4[0x5500 - 0x3ac4];
    unsigned int defaultRate;
    unsigned int maxSize;
} Device_82655C68;

typedef struct Notification_82655F40 {
    unsigned short width;
    unsigned short height;
    unsigned short rate;
    unsigned short size;
    Mode_82655C68 mode;
} Notification_82655F40;

extern void fn_82655C68(Device_82655C68 *, long, long, const Mode_82655C68 *, Mode_82655C68 *);
extern void VdCallGraphicsNotificationRoutines(unsigned int, void *);

void fn_82655F40(Device_82655C68 *self, const ModeInput_82655F40 *input)
{
    Mode_82655C68 mode;
    Notification_82655F40 notification;
    const Timing_82655F40 *timing;
    long width;
    long height;

    mode.rect = input->rect;
    mode.rate = input->rate;
    mode.scaledSize = input->scaledSize;
    if (input->special == 0) {
        mode.widthMode = 0;
        mode.heightMode = 0;
    } else {
        mode.widthMode = 3;
        mode.heightMode = 3;
    }
    timing = self->timing;
    memset(mode.widthData, 0, sizeof(mode.widthData));
    memset(mode.heightData, 0, sizeof(mode.heightData));
    if (timing != 0) {
        unsigned int adjustment = ((timing->flags >> 30) & 2) + 1;
        unsigned int dimensions = timing->dimensions;
        width = (dimensions & 0x1fff) + adjustment;
        height = ((dimensions >> 13) & 0x1fff) + adjustment;
    } else {
        width = self->defaultWidth;
        height = self->defaultHeight;
    }

    memcpy(&self->mode, &mode, sizeof(mode));
    self->modeFlags |= 0x10;
    fn_82655C68(self, width, height, &self->mode, &mode);
    notification.width = (unsigned short)width;
    notification.height = (unsigned short)height;
    notification.rate = (unsigned short)self->defaultRate;
    notification.size = (unsigned short)self->maxSize;
    memcpy(&notification.mode, &mode, sizeof(mode));
    VdCallGraphicsNotificationRoutines(1, &notification);
}
