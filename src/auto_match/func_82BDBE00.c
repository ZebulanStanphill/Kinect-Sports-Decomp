#include <stdlib.h>
#pragma intrinsic(abs)

typedef struct Buffer_82BDBE00 {
    unsigned int reserved0;
    unsigned int reserved4;
    short *samples;       /* 0x8 */
    unsigned int size;    /* 0xC */
    unsigned int format;  /* 0x10 */
} Buffer_82BDBE00;

typedef struct Callbacks_82BDBE00 {
    char pad0[0x20];
    int disableDetection;                                                    /* 0x20 */
    int reserved24;                                                          /* 0x24 */
    void (*process)(void *context, short *samples, unsigned int size, int *voice); /* 0x28 */
} Callbacks_82BDBE00;

typedef struct Owner_82BDBE00 {
    void *context;        /* 0x0 */
    char pad4[0xD0 - 0x4];
    unsigned int flags;   /* 0xD0 */
} Owner_82BDBE00;

typedef struct Detector_82BDBE00 {
    Callbacks_82BDBE00 *callbacks;   /* 0x0 */
    Owner_82BDBE00 *owner;           /* 0x4 */
    char pad8[0x18 - 0x8];
    unsigned char header[0x36];      /* 0x18 */
    char pad4E[0x8C - 0x4E];
    unsigned char sequence;          /* 0x8C */
    int voice;                       /* 0x90 */
    unsigned int threshold;          /* 0x94 */
    int hangover;                    /* 0x98 */
    unsigned int elapsed;            /* 0x9C */
} Detector_82BDBE00;

extern unsigned char lbl_820E8748[];
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void XMemSet(void *dst, int value, unsigned int size);

int fn_82BDBE00(Detector_82BDBE00 *self, Buffer_82BDBE00 *buffer, int silent)
{
    short *samples = buffer->samples;
    int wasVoice = self->voice;
    unsigned int threshold = self->threshold;
    unsigned int count = buffer->size >> 1;
    unsigned int sum = 0;
    unsigned int i;

    if (self->callbacks->process != 0) {
        if (self->owner->flags & 1) {
            XMemSet(samples, 0, buffer->size);
        }
        self->callbacks->process(self->owner->context, buffer->samples, buffer->size, &self->voice);
        silent = 0;
    }
    if (self->callbacks->disableDetection == 0) {
        if ((buffer->format & 0xF0000000) == 0x40000000 && (buffer->format & 0xFF) >= 9) {
            threshold += 200;
        }
        if (silent == 1 || (self->owner->flags & 1)) {
            self->voice = 0;
        } else {
            for (i = 0; i < count; i++) {
                sum += abs(samples[i]);
            }
            self->voice = sum / count > threshold;
        }
        if (self->voice == 1) {
            self->hangover = 500;
            self->threshold = 300;
        } else if (self->hangover > 0) {
            self->voice = 1;
            self->hangover -= count * 1000 / 16000;
        } else {
            self->threshold = 600;
        }
    }
    if ((self->voice == 1 && wasVoice == 0) || self->elapsed > 30000) {
        self->elapsed = 0;
        self->sequence++;
        memcpy(self->header, lbl_820E8748, 0x36);
    }
    if (self->voice == 1) {
        self->elapsed += count * 1000 / 16000;
    }
    return self->voice;
}
