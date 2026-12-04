typedef struct Buffers_82A4D3F0 {
    int x0;
    int x4;
    void *buffer; /* 0x08 */
    void *extra;  /* 0x0c */
    int x10[5];
} Buffers_82A4D3F0;

typedef struct Obj_82A4D3F0 {
    char pad0[0x24];
    Buffers_82A4D3F0 buffers; /* 0x24 */
    int state[6];             /* 0x48 */
    int x60;
    int x64;
    int x68;
    int x6c;
    int x70;
} Obj_82A4D3F0;

extern void fn_82A4F4E0(void *p);
void *memset(void *dst, int c, unsigned int n);

void fn_82A4D3F0(Obj_82A4D3F0 *p)
{
    if (p->buffers.buffer != 0) {
        fn_82A4F4E0(p->buffers.buffer);
        p->buffers.buffer = 0;
    }
    if (p->buffers.extra != 0) {
        fn_82A4F4E0(p->buffers.extra);
        p->buffers.extra = 0;
    }
    memset(&p->buffers, 0, sizeof(p->buffers));
    p->x60 = 0;
    p->x64 = 0;
    p->x68 = 0;
    memset(p->state, 0, sizeof(p->state));
    p->x6c = 0;
    p->x70 = 0;
}
