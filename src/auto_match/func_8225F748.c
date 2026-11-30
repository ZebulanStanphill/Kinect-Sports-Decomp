#include <string.h>

typedef struct Console_8225F748 {
    unsigned char initialized;
    unsigned char log;
    unsigned char started;
    unsigned char address[0x24];
} Console_8225F748;

typedef struct Hooks_8225F748 {
    void *context;
    void (*callback)(void);
    void *open;
    void *close;
} Hooks_8225F748;

extern void *lbl_8327F7F0;
extern Hooks_8225F748 lbl_8326AF28;
extern void fn_8225FC80(void);
extern int fn_82A1C120(const char *, char *, unsigned int, int *, int *, int *, char *, unsigned int);
extern unsigned int XNetGetTitleXnAddr(void *address);
extern int fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(int address);
extern void *fn_82579B78(void *self);
extern unsigned int fn_8257A250(int state, int name);
extern void fn_82527030(int state);
extern void fn_8245CCF8(void *self);
extern void fn_822DB5D0(unsigned int *self);
extern unsigned char fn_82E1CAD0(int flags);
extern void fn_8225F8C8(void);
extern void fn_8225F970(void);

typedef struct Setup_8225F748 {
    void *begin;
    void *end;
    void *capacity;
    int reserved;
    unsigned int list[4];
    char index[0x30];
} Setup_8225F748;

void fn_8225F748(Console_8225F748 *self)
{
    int status;
    int freeSpace;
    int totalSpace;
    Setup_8225F748 setup;
    char device[64];
    char volume[64];

    self->started = 1;
    if (!fn_82A1C120("cache:\\", volume, sizeof(volume), &status, &freeSpace, &totalSpace, device,
                     sizeof(device))) {
        return;
    }
    memset(self->address, 0, sizeof(self->address));
    if (XNetGetTitleXnAddr(self->address) & 0x80) {
        unsigned char hash = 0;
        int i;

        for (i = 0; i < 6; ++i) {
            hash ^= self->address[10 + i];
        }
        if (hash % 20 == 1) {
            if (lbl_8327F7F0 == 0) {
                lbl_8327F7F0 = (void *)fn_8265C9E0(1);
            }
            fn_82579B78(&setup);
            if ((int)fn_8257A250((int)&setup, (int)"Vince") == 0) {
                fn_82527030((int)&setup);
            }
            fn_8245CCF8(setup.index);
            fn_822DB5D0(setup.list);
            if (setup.begin != 0) {
                fn_8265CA20((int)setup.begin);
            }
            setup.begin = 0;
            setup.end = 0;
            setup.capacity = 0;
            lbl_8326AF28.context = 0;
            lbl_8326AF28.callback = fn_8225FC80;
            lbl_8326AF28.open = 0;
            lbl_8326AF28.close = 0;
            if (fn_82E1CAD0(0)) {
                fn_8225F8C8();
            }
            self->initialized = 1;
            if (self->log != 0) {
                fn_8225F970();
            }
        }
    }
}
