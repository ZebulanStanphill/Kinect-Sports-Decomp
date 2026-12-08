typedef struct Format_83023AB0 {
    int pad0;
    unsigned int sampleRate;
    unsigned short channels;
    unsigned short pad0a;
    float inverseChannels;
} Format_83023AB0;

typedef struct Slot_83023AB0 {
    int id;
    int a;
    int b;
    int c;
    unsigned char state : 2;
    unsigned char bits : 6;
    unsigned char pad11[3];
} Slot_83023AB0;

typedef struct Ring_83023AB0 {
    unsigned char *data;
    unsigned int mask;
    int mode;
    unsigned short size;
    unsigned short pos;
} Ring_83023AB0;

typedef struct Mixer_83023AB0 {
    int pad0;
    float gain[4];
    float pan[2];
    Slot_83023AB0 slots[4];
    unsigned char state : 2;
    unsigned char bits : 6;
    unsigned char pad6d[3];
    int phase;
    char pad74[0x80 - 0x74];
    Format_83023AB0 format;
    char pad90[0x100 - 0x90];
    Ring_83023AB0 ring;
    char pad110[0x150 - 0x110];
    unsigned int bufferSize;
} Mixer_83023AB0;

extern int fn_830224F0(Format_83023AB0 *format, unsigned int sampleRate, unsigned short channels);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void *XMemSet(void *dst, int value, unsigned int size);
extern void *lbl_831BC770;

int fn_83023AB0(Mixer_83023AB0 *m, unsigned int mask)
{
    int result;
    int i;
    Slot_83023AB0 *slot;
    Ring_83023AB0 *ring;
    unsigned int bits;
    unsigned int count;
    unsigned char *buffer;

    result = fn_830224F0(&m->format, mask, 0x400);
    for (i = 0; i < 4; i++) {
        slot = &m->slots[i];
        slot->id = -1;
        slot->a = 0;
        slot->b = 0;
        slot->c = 0;
        slot->state = 0;
    }
    m->state = 0;
    { int *pPhase = &m->phase; *pPhase = 2; }
    m->gain[1] = 1.0f;
    m->gain[0] = 1.0f;
    m->gain[2] = 1.0f;
    m->gain[3] = 1.0f;
    m->pan[0] = 0.0f;
    m->pan[1] = 0.0f;
    ring = &m->ring;
    ring->data = 0;
    ring->pos = 0;
    ring->size = 0;
    m->ring.mode = 0x2b;
    ring->mode = 0x11;
    bits = mask;
    count = 0;
    while (bits != 0) {
        count++;
        bits &= bits - 1;
    }
    m->bufferSize = count << 12;
    buffer = (unsigned char *)fn_82FA5060(lbl_831BC770, m->bufferSize);
    if (buffer == 0) {
        return 0x34;
    }
    XMemSet(buffer, 0, m->bufferSize);
    ring->data = buffer;
    ring->size = 0x400;
    ring->pos = 0;
    ring->mask = mask;
    return result;
}
