typedef struct Frame_8245DB68 {
    char pad0[0x10];
    void *event;  /* 0x10 */
    int pending;  /* 0x14 */
    int ready;    /* 0x18 */
} Frame_8245DB68;

typedef struct Encoder_8245DB68 {
    char pad00[0x8];
    void *buffer;              /* 0x08 */
    char pad0c[0x8];
    unsigned int bufferSize;   /* 0x14 */
    char pad18[0x18];
    void *surfaces[3];         /* 0x30 */
    void *frameData[3];        /* 0x3C */
    char pad48[0xc];
    int dirty;                 /* 0x54 */
    char pad58[0x10];
    void *doneEvent;           /* 0x68 */
    int doneCount;             /* 0x6C */
    int frameIndex;            /* 0x70 */
    Frame_8245DB68 frames[3];  /* 0x74 */
    char padc8[0x14];
    int mode;                  /* 0xDC */
} Encoder_8245DB68;

extern void fn_82522838(void);
extern void *fn_82522CF8(int *heap, unsigned int size);
extern void *fn_82522D98(unsigned int size);
extern int fn_8259A230(void);
extern int *fn_8259C458(int);
extern void fn_8259C5D8(int *, int, int);
extern void fn_8259C738(int *);
extern int fn_82A1BB18(void);
extern void *fn_8263C7F0(int width, int height, int levels, int usage, int pool, unsigned int format, int g,
                         int h);
extern void *fn_82A1E6A0(int attributes, int manualReset, int initialState, int name);
extern int fn_8245D800(void);
extern int fn_8245DD40(Encoder_8245DB68 *self);
extern int lbl_8326B7D0[];
extern int *lbl_832767CC;
extern int lbl_8327659C;

int fn_8245DB68(Encoder_8245DB68 *self)
{
    unsigned int result;
    int i;
    self->bufferSize = (unsigned int)((float)self->mode * 563200.0f);
    self->buffer = fn_82522D98(self->bufferSize);
    if (self->buffer == 0) {
        result = 0xe;
    } else {
        if (lbl_8327659C == 0) {
            result = fn_8245D800();
        } else {
            result = 0;
        }
        if (result == 0) {
            for (i = 0; i < 3; i++) {
                int *heap;
                int *entry;
                unsigned int oldAlign;
                unsigned int align;
                void *data;
                self->surfaces[i] = fn_8263C7F0(640, 480, 1, 1, 0, 0x18280186, 0, 3);
                if (lbl_832767CC == 0) {
                    fn_82522838();
                    if (lbl_832767CC == 0) {
                        fn_82522838();
                    }
                }
                heap = lbl_832767CC;
                if (*heap == 0) {
                    fn_82522838();
                }
                fn_8259C5D8(heap + 2, 1, fn_82A1BB18() + 1);
                fn_82A1BB18();
                entry = fn_8259C458(lbl_8326B7D0[fn_8259A230()]);
                oldAlign = entry[10];
                entry[10] = 0x10;
                data = fn_82522CF8(entry, 0x12d000);
                align = oldAlign;
                if (oldAlign > 0x10) {
                    align = 0x10;
                }
                entry[10] = align;
                fn_82A1BB18();
                fn_8259C738(heap + 2);
                self->frameData[i] = data;
                self->frames[i].pending = 0;
                self->frames[i].event = fn_82A1E6A0(0, 0, 0, 0);
                self->frames[i].ready = 0;
            }
            self->doneCount = 0;
            self->doneEvent = fn_82A1E6A0(0, 0, 0, 0);
            self->frameIndex = 0;
            self->dirty = 1;
            goto done;
        }
    }
    fn_8245DD40(self);
done:
    return result;
}
