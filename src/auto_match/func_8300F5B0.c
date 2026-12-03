typedef struct Pool_8300F5B0 {
    char opaque[0x20];
} Pool_8300F5B0;

typedef struct Queue_8300F5B0 {
    char opaque[0x30];
} Queue_8300F5B0;

typedef struct Self_8300F5B0 {
    char pad00[0x20];
    Queue_8300F5B0 queue; /* 0x20 */
    Pool_8300F5B0 pool0;  /* 0x50 */
    Pool_8300F5B0 pool1;  /* 0x70 */
    char pad90[4];
    unsigned int count94;
    unsigned int count98;
} Self_8300F5B0;

typedef struct Config_8300F5B0 {
    unsigned int pad00[5];
    unsigned int bufferSize; /* 0x14 */
} Config_8300F5B0;

extern Config_8300F5B0 lbl_8326430C;
extern void *lbl_831BC768;
extern unsigned int fn_83037AA0(void);
extern int fn_83037C10(Queue_8300F5B0 *queue, unsigned int count);
extern int fn_82FF5DA8(Pool_8300F5B0 *pool, unsigned int count, unsigned int key, void *heap);

int fn_8300F5B0(Self_8300F5B0 *self)
{
    int result;
    unsigned int size;

    self->count94 = 0;
    self->count98 = 0;
    size = lbl_8326430C.bufferSize;
    result = fn_83037C10(&self->queue, size / fn_83037AA0());
    if (result == 1) {
        result = fn_82FF5DA8(&self->pool0, 0x20, 0xffffffff, lbl_831BC768);
        if (result == 1) {
            result = fn_82FF5DA8(&self->pool1, 0x20, 0xffffffff, lbl_831BC768);
        }
    }
    return result;
}
