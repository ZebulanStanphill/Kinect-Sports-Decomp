#include <string.h>

typedef struct ListEntry_829CD918 {
    struct ListEntry_829CD918 *next;
    struct ListEntry_829CD918 *previous;
} ListEntry_829CD918;

typedef struct Resource_829CD918 {
    char data[0x34];
} Resource_829CD918;

typedef struct Surface_829CD918 {
    char pad00[0x14];
    int index;                  /* 0x14 */
    int kind;                   /* 0x18 */
    Resource_829CD918 *texture; /* 0x1c */
    char pad20[0x10];
    Resource_829CD918 header; /* 0x30 */
    void *memory;             /* 0x64 */
    char pad68[0x10];
} Surface_829CD918;

typedef struct Globals_829CD918 {
    char pad0000[0x214c];
    unsigned char ready;      /* 0x214c */
    int pending;              /* 0x2150 */
    ListEntry_829CD918 queue; /* 0x2154 */
    char pad215c[0x2168 - 0x215c];
    void *state;             /* 0x2168 */
    Surface_829CD918 *front; /* 0x216c */
    Surface_829CD918 *back;  /* 0x2170 */
} Globals_829CD918;

extern Globals_829CD918 lbl_83215000;
extern char lbl_8315C428[];
extern unsigned int lbl_83214FF0;
extern unsigned int lbl_83214FEC;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern unsigned int fn_82A93C88(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int levels, unsigned int format, unsigned int a, unsigned int b,
                                unsigned int c, unsigned int d, unsigned int e, Resource_829CD918 *resource,
                                unsigned int f, unsigned int g);
extern void fn_82A93F70(Resource_829CD918 *resource, void *memory);

long fn_829CD918(void)
{
    void *state;
    Surface_829CD918 *front;
    Surface_829CD918 *back;
    long hr;

    if (lbl_83215000.state != 0 || lbl_83215000.front != 0 || lbl_83215000.back != 0) {
        return 0x800704df;
    }
    RtlEnterCriticalSection(lbl_8315C428);
    state = fn_8265C940(0xab0, 0x209c0000);
    if (state == 0) {
        goto fail;
    }
    lbl_83215000.state = state;
    front = fn_8265C940(sizeof(Surface_829CD918), 0x209c0000);
    if (front == 0) {
        goto fail;
    }
    back = fn_8265C940(sizeof(Surface_829CD918), 0x209c0000);
    if (back == 0) {
        goto fail;
    }
    memset(state, 0, 0xab0);
    memset(front, 0, sizeof(Surface_829CD918));
    memset(back, 0, sizeof(Surface_829CD918));
    front->memory = fn_8265C940(0x2d000, 0xac9c0000);
    if (front->memory == 0) {
        goto fail;
    }
    front->index = 0;
    front->kind = 1;
    fn_82A93C88(0x140, 0xf0, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, &front->header, 0, 0);
    fn_82A93F70(&front->header, front->memory);
    front->texture = &front->header;
    lbl_83215000.front = front;
    back->memory = fn_8265C940(0x12c000, 0xac9c0000);
    if (back->memory != 0) {
        back->index = 1;
        back->kind = 2;
        fn_82A93C88(lbl_83214FF0, lbl_83214FEC, 1, 4, 0x28287eb2, 0, 1, 0, -1, 0, &back->header, 0, 0);
        fn_82A93F70(&back->header, back->memory);
        back->texture = &back->header;
        lbl_83215000.back = back;
        lbl_83215000.ready = 1;
        lbl_83215000.pending = 0;
        lbl_83215000.queue.next = &lbl_83215000.queue;
        lbl_83215000.queue.previous = &lbl_83215000.queue;
        hr = 0;
        goto done;
    }

fail:
    hr = 0x8007000e;
done:
    RtlLeaveCriticalSection(lbl_8315C428);
    return hr;
}
