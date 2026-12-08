typedef struct Block_83050938 {
    char pad[0x10];
    struct Block_83050938 *next;
    char pad2[4];
} Block_83050938;

typedef struct Session_83050938 {
    char pad[4];
    unsigned int channel;
    unsigned int blockCount;
    char pad2[0x4c];
    unsigned int queued;
    char pad3[0x1c];
    Block_83050938 *freeBlocks;
    Block_83050938 *blocks;
    char pad4[4];
    unsigned int blockSize;
    float delay;
    int stream;
    void *owner;
} Session_83050938;

typedef struct Settings_83050938 {
    unsigned int source;
    unsigned int length;
    unsigned int mode;
    unsigned int options;
    unsigned int blockSize;
    unsigned int flags;
    unsigned int output[3];
    float delay;
    unsigned int channel;
    unsigned int blockCount;
} Settings_83050938;

extern void fn_82FA4F38(int, int);
extern void *fn_82FA5060(int, unsigned int);
extern int fn_82FA5538(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern int fn_830562D0(Session_83050938 *, const unsigned int *);
extern int lbl_831BC978;

int fn_83050938(Session_83050938 *self, const Settings_83050938 *settings, void *owner)
{
    unsigned int count;
    unsigned int size;
    Block_83050938 *blocks;
    Block_83050938 *next;
    Block_83050938 *end;

    if (settings->blockSize == 0) {
        return 31;
    }
    if ((settings->length != 0 && settings->delay < 0.0f) ||
        ((settings->flags & 2) && (settings->blockCount < 1 || settings->blockCount > 0x400))) {
        return 31;
    }
    self->queued = 0;
    self->freeBlocks = 0;
    self->blockSize = settings->blockSize;
    self->delay = settings->delay;
    self->channel = settings->channel;
    self->blockCount = settings->blockCount;
    self->owner = owner;
    if (settings->length != 0) {
        self->stream = fn_82FA5538(settings->source, settings->length, settings->blockSize,
                                   settings->options | 8, settings->mode);
    }
    if (self->stream != -1) {
        fn_82FA4F38(self->stream, 0);
        count = (settings->blockSize + settings->length - 1) / settings->blockSize;
        size = count * sizeof(Block_83050938);
        blocks = fn_82FA5060(lbl_831BC978, size);
        self->blocks = blocks;
        if (blocks == 0) {
            return 2;
        }
        next = blocks;
        end = (Block_83050938 *)((char *)blocks + size);
        do {
            if (self->freeBlocks == 0) {
                self->freeBlocks = next;
                next->next = 0;
            } else {
                next->next = self->freeBlocks;
                self->freeBlocks = next;
            }
            ++next;
        } while (next < end);
        return fn_830562D0(self, settings->output);
    }
    if (settings->length == 0) {
        return fn_830562D0(self, settings->output);
    }
    return 2;
}
