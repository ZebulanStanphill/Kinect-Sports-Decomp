typedef struct Slot_8245DFB8 {
    int pad0[3];
    int handle; /* 0x0c */
    int pad10;
    unsigned int magic; /* 0x14 */
    unsigned int done;  /* 0x18 */
} Slot_8245DFB8;

typedef struct Texture_8245DFB8 {
    char pad0[0x20];
    unsigned int base; /* 0x20 */
    char pad24[0xc];
    unsigned int mip; /* 0x30 */
} Texture_8245DFB8;

typedef struct Info_8245DFB8 {
    int pad0[6];
    int width;  /* 0x18 */
    int height; /* 0x1c */
} Info_8245DFB8;

typedef struct Stream_8245DFB8 {
    int pad0;
    char device[0x20];             /* 0x04 */
    int skipped;                   /* 0x24 */
    Texture_8245DFB8 *current;     /* 0x28 */
    Texture_8245DFB8 *next;        /* 0x2c */
    Texture_8245DFB8 *textures[3]; /* 0x30 */
    void *buffers[3];              /* 0x3c */
    int index;                     /* 0x48 */
    int pad4c;
    int running; /* 0x50 */
    char pad54[8];
    Slot_8245DFB8 idle;     /* 0x5c */
    Slot_8245DFB8 slots[3]; /* 0x78 */
    char padcc[0x14];
    unsigned int countdown; /* 0xe0 */
    char lock[0x1c];        /* 0xe4 */
} Stream_8245DFB8;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_8245E230(Stream_8245DFB8 *self);
extern int fn_8245E2C8(Stream_8245DFB8 *self, int frame, Texture_8245DFB8 *texture);
extern int fn_82558B08();
extern int fn_8262FBD8(Texture_8245DFB8 *texture, unsigned int base, unsigned int mip);
extern int fn_8263B758(Texture_8245DFB8 *texture, int level, Info_8245DFB8 *info);
extern int fn_8263BDD8(Texture_8245DFB8 *texture, int level, int rect, int flags, int *data, int *pitch,
                       int *a, int *b);
extern int fn_82A1DDC0(void *dst, int src, int size);
extern unsigned int fn_82A1E740(Slot_8245DFB8 *slot, int *out, int wait);
extern int fn_82A1E7D8(int handle);
extern int fn_82E23130(char *device, void *buffer, int a, int b, Slot_8245DFB8 *slot);

int fn_8245DFB8(Stream_8245DFB8 *self, int frame, int a, int b)
{
    void *cs = self->lock;
    Slot_8245DFB8 *slot;
    unsigned int status;
    int data;
    int pitch;
    int out58;
    int out54;
    Info_8245DFB8 info;

    RtlEnterCriticalSection(cs);
    slot = &self->slots[self->index];
    status = 0;
    if (self->running == 0) {
        unsigned int count = self->countdown;

        if (count != 0) {
            count = count - 1;
            self->countdown = count;
            self->running = count == 0;
        }
        status = 0x15;
    } else {
        if (slot->magic == 0x12345678) {
            unsigned int tries = 0;

            if (fn_82A1E740(slot, &data, 0) != 0) {
                do {
                    if (fn_82A1E740(&self->idle, &data, 0) == 0) {
                        fn_8245E230(self);
                        status = 0x65b;
                        break;
                    }
                    tries++;
                    if (tries > 0x42) {
                        break;
                    }
                    fn_82558B08();
                } while (fn_82A1E740(slot, &data, 0) != 0);
            }
            if (slot->done == 0) {
                self->skipped = self->skipped + 1;
            }
            fn_82A1E7D8(slot->handle);
            slot->magic = 0;
            if (status != 0) {
                goto done;
            }
        }
        fn_8245E2C8(self, frame, self->textures[self->index]);
        if (self->current == 0) {
            int next = self->index + 1;

            self->current = self->next;
            self->next = self->textures[self->index];
            self->index = next;
        } else {
            fn_8263BDD8(self->current, 0, 0, 0x10, &data, &pitch, &out58, &out54);
            fn_8263B758(self->current, 0, &info);
            fn_82A1DDC0(self->buffers[self->index], data, (info.width * info.height) << 2);
            fn_8262FBD8(self->current, self->current->base & 0xfffff000, self->current->mip & 0xfffff000);
            slot->magic = 0x12345678;
            status = fn_82E23130(self->device, self->buffers[self->index], a, b, slot);
            self->current = 0;
            if (status != 0) {
                fn_8245E230(self);
                slot->magic = 0;
                goto done;
            }
            self->current = self->next;
            self->next = self->textures[self->index];
            self->index = (self->index + 1) % 3;
        }
    }
done:
    if (cs != 0) {
        RtlLeaveCriticalSection(cs);
    }
    return status;
}
