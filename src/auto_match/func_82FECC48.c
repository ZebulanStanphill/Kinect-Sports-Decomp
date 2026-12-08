typedef struct AudioBuffer_82FECC48 {
    void *samples;
    unsigned int channelMask;
    unsigned int format;
    unsigned short frameCount;
    unsigned short flags;
} AudioBuffer_82FECC48;

typedef struct OutputDevice_82FECC48 {
    char pad0[0x28];
    unsigned int channelMask;
} OutputDevice_82FECC48;

typedef struct VoiceList_82FECC48 {
    int count;
    void *head;
    void *tail;
} VoiceList_82FECC48;

typedef struct VoiceQueue_82FECC48 {
    int count;
    void *head;
    void *tail;
    int active;
    int current;
    int processed;
    int dropped;
    unsigned int heap;
} VoiceQueue_82FECC48;

extern void *lbl_83265044;
extern unsigned int lbl_831BC770;
extern int lbl_832643DC;
extern OutputDevice_82FECC48 *lbl_832643B0;
extern char lbl_832643B4[];
extern char lbl_831BC794[];
extern VoiceList_82FECC48 lbl_83264400;
extern VoiceQueue_82FECC48 lbl_831BC774;
extern void *lbl_832643D4;
extern AudioBuffer_82FECC48 lbl_83264428;
extern void *lbl_832643AC;

extern unsigned char fn_82FA4EB8(void);
extern int fn_82FEBDE8(void);
extern OutputDevice_82FECC48 *fn_830239C0(void *config);
extern int fn_8301EB08(void);
extern int fn_83013530(void);
extern int fn_82FEEDD8(void *pool, unsigned int count, int a, unsigned int heap);
extern void fn_83025478(void);
extern void *fn_82FA5060(unsigned int heap, unsigned int size);
extern unsigned int *fn_82FEF128(unsigned int *mixer);
extern int fn_83023AB0(void *mixer, unsigned int channelMask);
extern void *XMemSet(void *dest, int value, unsigned int count);
extern void *fn_82A1E6A0(void *security, int manualReset, int initialState, const char *name);
extern int fn_83023360(OutputDevice_82FECC48 *device, void *event);

int fn_82FECC48(void)
{
    int result;
    void *mixer;
    unsigned int channelMask;
    unsigned int mask;
    unsigned int channelCount;
    unsigned int size;
    void *samples;

    if (!fn_82FA4EB8()) {
        return 2;
    }
    if (lbl_83265044 == 0) {
        return 2;
    }
    result = fn_82FEBDE8();
    if (result != 1) {
        return result;
    }
    lbl_832643DC = 0;
    if (lbl_832643B0 == 0) {
        lbl_832643B0 = fn_830239C0(lbl_832643B4);
        if (lbl_832643B0 == 0) {
            return 2;
        }
    }
    result = fn_8301EB08();
    if (result != 1) {
        return result;
    }
    result = fn_83013530();
    if (result != 1) {
        return result;
    }
    result = fn_82FEEDD8(lbl_831BC794, 1000, 1000, lbl_831BC770);
    if (result != 1) {
        return result;
    }
    lbl_83264400.count = 0;
    lbl_83264400.head = 0;
    lbl_83264400.tail = 0;
    lbl_831BC774.heap = lbl_831BC770;
    lbl_831BC774.processed = 0;
    lbl_831BC774.active = 0;
    lbl_831BC774.current = -1;
    lbl_831BC774.dropped = 0;
    lbl_831BC774.tail = 0;
    lbl_831BC774.count = 0;
    lbl_831BC774.head = 0;
    fn_83025478();
    mixer = fn_82FA5060(lbl_831BC770, 0x160);
    if (mixer != 0) {
        fn_82FEF128((unsigned int *)mixer);
        lbl_832643D4 = mixer;
        channelMask = lbl_832643B0->channelMask;
        result = fn_83023AB0(mixer, channelMask);
        if (result != 1) {
            return result;
        }
        mask = channelMask;
        channelCount = 0;
        while (mask != 0) {
            channelCount++;
            mask &= mask - 1;
        }
        size = channelCount << 12;
        samples = fn_82FA5060(lbl_831BC770, size);
        if (samples != 0) {
            XMemSet(samples, 0, size);
            lbl_83264428.samples = samples;
            lbl_83264428.format = 0x2B;
            lbl_83264428.frameCount = 0x400;
            lbl_83264428.flags = 0;
            lbl_83264428.channelMask = channelMask;
            lbl_832643AC = fn_82A1E6A0(0, 0, 1, 0);
            return fn_83023360(lbl_832643B0, lbl_832643AC);
        }
    }
    return 0x34;
}
