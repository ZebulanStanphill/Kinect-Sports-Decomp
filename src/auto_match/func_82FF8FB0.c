typedef struct {
    int priority;           /* 0x00 */
    int processor;          /* 0x04 */
    unsigned int stackSize; /* 0x08 */
} ThreadDesc_82FF8FB0;

extern void *fn_82A1E0C0(void *attributes, unsigned int stackSize, void *start, void *param,
                         unsigned int flags, unsigned int *threadId);
extern unsigned int fn_82A1E508(void *thread, int processor);
extern int fn_82A1E338(void *thread, int priority);
extern unsigned int fn_82A1E2C0(void *thread);
extern int fn_82A1E658(void *handle);

void fn_82FF8FB0(void *start, void *param, ThreadDesc_82FF8FB0 *desc, void **out)
{
    *out = fn_82A1E0C0(0, desc->stackSize, start, param, 4, 0);
    if (*out != 0) {
        if (fn_82A1E508(*out, desc->processor) == (unsigned int)-1) {
            fn_82A1E658(*out);
        } else if (fn_82A1E338(*out, desc->priority) == 0) {
            fn_82A1E658(*out);
        } else if (fn_82A1E2C0(*out) == (unsigned int)-1) {
            fn_82A1E658(*out);
        } else {
            return;
        }
    }
    *out = 0;
}
