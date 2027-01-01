typedef struct {
    char pad[0x48];
    char info[8];
    unsigned flags;
    char pad54[12];
    float score;
    unsigned found;
    int state;
} Session_829D63E0;

typedef struct {
    char pad[0x14];
    unsigned id, reserved;
    char data[4];
} Sample_829D63E0;

typedef struct {
    int left, top, right, bottom;
} Rect_829D63E0;

typedef struct {
    unsigned time;
    void *stats;
} Timer_829D63E0;

extern char *lbl_832179FC, *lbl_83217B88;
extern unsigned fn_82A1F2F8(void);
extern void fn_829D4800(Timer_829D63E0 *);
extern void fn_82A94798(unsigned, int, void *);
extern int fn_829DC890(void *, void *, void *, Rect_829D63E0 *, void *, void *);
extern void fn_829D47B0(void **, unsigned);
extern int fn_829DB2B8(void *, void *, Rect_829D63E0 *, void *);
extern unsigned char fn_829E1A80(void *, unsigned, unsigned, void *, Rect_829D63E0 *, void **, void *);
extern int fn_829DB2D8(void *, void *, unsigned, unsigned, Rect_829D63E0 *, float, float *, unsigned char);
extern int fn_829DB3A0(float, float, int *);
extern unsigned char fn_829DB8D0(void), fn_829DB8B8(void);
extern int fn_829DB408(void);
extern void fn_829E1B30(void *);
extern int fn_829E2DE8(void *, unsigned, unsigned, void *, void *);
extern void fn_829D48F8(Rect_829D63E0, int, Rect_829D63E0, void *, void *);
extern void fn_82A28E60(void *, int, void *);
extern void *memset(void *, int, unsigned);

unsigned char fn_829D63E0(Session_829D63E0 *session, void *entry, Sample_829D63E0 *sample, void *data,
                          void *report)
{
    Rect_829D63E0 crop, face;
    Timer_829D63E0 timer;
    Rect_829D63E0 bounds;
    __declspec(align(16)) char region[16], frame[64];
    unsigned width, height;
    __declspec(align(16)) void *handle;
    void *pixels;
    float *config;
    unsigned char success, found;
    int result;
    timer.stats = lbl_832179FC + 0x8f3f0;
    timer.time = fn_82A1F2F8();
    success = 0;
    found = 0;
    bounds.left = 0;
    memset(&bounds.top, 0, 12);
    face.left = 0;
    memset(&face.top, 0, 12);
    crop.left = 0;
    memset(&crop.top, 0, 12);
    handle = 0;
    fn_82A94798(sample->id, 0, frame);
    if (fn_829DC890(entry, frame, sample->data, &bounds, region, session->info) < 0) {
        fn_829D4800(&timer);
        return 0;
    }
    width = bounds.right - bounds.left;
    height = bounds.bottom - bounds.top;
    config = (float *)(lbl_832179FC + 0x8f030);
    {
        void *buffer;
        fn_829D47B0(&buffer, height * width);
        pixels = buffer;
    }
    if (!pixels) {
        fn_829D4800(&timer);
        return success;
    }
    {
        result = fn_829DB2B8(data, frame, &bounds, pixels);
        if (result >= 0) {
            found = fn_829E1A80(pixels, width, height, region, &face, &handle, session->info);
            if (session->state == 1) {
                int state = 4;
                Rect_829D63E0 *selected;
                if (!found) {
                    float dx = (1.0f - config[7]) * 0.5f;
                    float dy = (1.0f - config[8]) * 0.5f;
                    int x = (int)(dx * width);
                    int y = (int)(dy * height);
                    crop.left = x;
                    crop.top = y;
                    crop.right = width - crop.left;
                    crop.bottom = height - crop.top;
                    selected = &crop;
                } else
                    selected = &face;
                result =
                    fn_829DB2D8(pixels, handle, width, height, selected, config[2], &session->score, found);
                if (result >= 0) {
                    result = fn_829DB3A0(config[3], config[4], &state);
                    if (result >= 0) {
                        if (state != 0) {
                            if (fn_829DB8D0())
                                session->flags |= 0x1000;
                            if (fn_829DB8B8())
                                session->flags |= 0x800;
                            result = fn_829DB408();
                        }
                        if (result >= 0) {
                            if (found) {
                                switch ((unsigned)state) {
                                case 0:
                                    session->state = 2;
                                    break;
                                case 1:
                                    session->state = 3;
                                    break;
                                case 3:
                                    session->state = 4;
                                    break;
                                }
                            } else
                                session->state = 0;
                        }
                    }
                }
            }
        }
        if (handle)
            fn_829E1B30(handle);
        if (result >= 0 && found && session->state == 2 &&
            fn_829E2DE8(pixels, width, height, report, session->info) >= 0)
            success = 1;
        fn_829D48F8(bounds, success, face, lbl_83217B88 + 0x10, lbl_83217B88 + 0x3c);
        session->found = found;
        fn_82A28E60(*(void **)(lbl_832179FC + 0x8f4cc), 0, pixels);
    }
    fn_829D4800(&timer);
    return success;
}
