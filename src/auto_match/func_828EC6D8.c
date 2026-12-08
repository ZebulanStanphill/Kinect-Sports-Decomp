#include <string.h>

typedef struct Name_828EC6D8 {
    char text[8];
} Name_828EC6D8;

typedef struct Options_828EC6D8 {
    unsigned char flags[8];
    int width;
    int height;
} Options_828EC6D8;

typedef struct Stream_828EC6D8 {
    char pad00[8];
    int state;            /* 0x008 */
    int id;               /* 0x00c */
    int opened;           /* 0x010 */
    Name_828EC6D8 name;   /* 0x014 */
    char header[0x24];    /* 0x01c */
    char format[0x10];    /* 0x040 */
    char pad50[8];        /* 0x050 */
    int handle;           /* 0x058 */
    int slots[7];         /* 0x05c */
    char pad78[0x12c - 0x78];
    int error;            /* 0x12c */
    int detail;           /* 0x130 */
    char pad134[2];
    unsigned char requested[8]; /* 0x136 */
    int requestedWidth;   /* 0x140 */
    int requestedHeight;  /* 0x144 */
    Options_828EC6D8 options; /* 0x148 */
    char pad158[0x1e0 - 0x158];
    unsigned char busy;   /* 0x1e0 */
    unsigned char paused; /* 0x1e1 */
    unsigned char ended;  /* 0x1e2 */
    char pad1e3[0x228 - 0x1e3];
    unsigned char loop;   /* 0x228 */
    unsigned char mute;   /* 0x229 */
} Stream_828EC6D8;

extern unsigned int fn_82CE1258(unsigned int flags, int id, int width, int height, void *info, char *name, int reserved,
                       int *handle);
extern int fn_82A1F470(void);

void fn_828EC6D8(Stream_828EC6D8 *self, int id, const Name_828EC6D8 *name, const void *format, const void *header,
                 unsigned char a, unsigned char b, unsigned char c, unsigned char d, unsigned char e,
                 unsigned char f, unsigned char g, unsigned char h, int width, int height, unsigned char loop,
                 unsigned char mute)
{
    unsigned int result;

    if (self->state != 0) {
        return;
    }
    self->paused = 0;
    self->ended = 0;
    self->busy = 0;
    self->name = *name;
    memcpy(self->format, format, sizeof(self->format));
    memcpy(self->header, header, sizeof(self->header));
    self->error = 0;
    self->detail = 0;
    memset(self->slots, 0, sizeof(self->slots));
    result = fn_82CE1258((h ? 0x400 : 0) | (g ? 0x200 : 0) | (f ? 0x100 : 0) | (a ? 2 : 0) | (b ? 4 : 0) |
                             (c ? 8 : 0) | (d ? 0x10 : 0) | (e ? 0x20 : 0),
                         id, width, height, self->pad50, self->name.text, 0, &self->handle);
    if (result == 0) {
        self->id = id;
        self->state = 4;
        self->opened = 1;
        self->options.flags[0] = a;
        self->options.flags[1] = b;
        self->options.flags[2] = c;
        self->options.flags[3] = e;
        self->options.flags[4] = d;
        self->options.flags[5] = f;
        self->options.flags[6] = g;
        self->options.flags[7] = h;
        self->options.width = width;
        self->options.height = height;
        self->requested[0] = a;
        self->requested[1] = b;
        self->requested[2] = c;
        self->requested[3] = e;
        self->requested[4] = d;
        self->requested[5] = f;
        self->requested[6] = g;
        self->requested[7] = h;
        self->requestedWidth = width;
        self->requestedHeight = height;
        self->loop = loop;
        self->mute = mute;
    } else {
        self->error = result;
        self->detail = fn_82A1F470();
    }
}
