#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[32];
    __vector4 joints[20];
} Skeleton;

typedef struct {
    char pad[16];
    void *camera, *image;
    int spare;
    char view[8];
} Frame;

typedef struct {
    int x, y;
    unsigned short depth;
} Depth;

typedef struct {
    int x, y;
} Point;

typedef struct {
    unsigned start;
    char *counter;
} Timer;

typedef struct {
    __vector4 position;
    char data[0x578];
    unsigned char valid;
    float score;
} Sample;

extern char *lbl_832179FC;
extern void fn_82A94798(void *, int, void *);
extern void fn_824DCB30(__vector4, int *, int *, unsigned short *);
extern void fn_829D3900(void *, void *, int, int, unsigned short, int *, int *);
extern unsigned fn_82A1F2F8(void);
extern void fn_829D4800(Timer *);
extern unsigned char fn_829DE2A8(Point *, void *, void *, void *);
extern void fn_829DE440(void *, void *, void *, void *, int, int);
extern unsigned char fn_829DF810(Depth *, void *, void *, void *, void *, void *, void *, void *);

int fn_829DFA80(Skeleton *s, Frame *a, void *first, Frame *b, void *second, float score, Sample *out,
                void *detail)
{
    Timer timer;
    __vector4 region;
    __vector4 imgA[4], imgB[4];
    Point points[20];
    Depth depth[20];
    int i;
    const __vector4 *joints;
    fn_82A94798(a->image, 0, imgA);
    fn_82A94798(b->image, 0, imgB);
    joints = s->joints;
    for (i = 0; i < 20; ++i) {
        fn_824DCB30(joints[i], &depth[i].x, &depth[i].y, &depth[i].depth);
        fn_829D3900(a->camera, a->view, depth[i].x, depth[i].y, depth[i].depth, &points[i].x, &points[i].y);
    }
    timer.counter = lbl_832179FC + 0x8f3e8;
    timer.start = fn_82A1F2F8();
    if (!fn_829DE2A8(points, imgA, &region, detail)) {
        fn_829D4800(&timer);
        return 0x80004005;
    }
    fn_829DE440(imgA, first, &region, out->data, 0, 0);
    fn_829D4800(&timer);
    timer.counter = lbl_832179FC + 0x8f3f8;
    timer.start = fn_82A1F2F8();
    out->valid = fn_829DF810(depth, imgA, first, a->view, imgB, second, &region, out->data + 0x2bc);
    fn_829D4800(&timer);
    out->position = joints[2];
    out->score = score;
    return 0;
}
