#define __sync() __emit(0x7C0004AC)

typedef struct {
    unsigned char pad[0x34];
    unsigned int pending;
} Client_829CB7D8;

extern unsigned char lbl_83215000[];
extern unsigned char KfAcquireSpinLock(void *lock);
extern void KfReleaseSpinLock(void *lock, unsigned char irql);

#define CLIENTS ((Client_829CB7D8 **)(lbl_83215000 + 0x2324))
#define LOCK (lbl_83215000 + 0x232c)
#define SHUTDOWN (*(int *)(lbl_83215000 + 0x2334))

int fn_829CB7D8(int shutdown)
{
    int result;
    int i;
    unsigned char irql = KfAcquireSpinLock(LOCK);
    result = 1;
    if (shutdown != 0)
        SHUTDOWN = 1;
    for (i = 0; i < 2; i++) {
        Client_829CB7D8 *c = CLIENTS[i];
        if (c != 0 && c->pending == 0)
            c->pending = 1;
    }
    __sync();
    if (CLIENTS[0] != 0 || CLIENTS[1] != 0)
        result = 1;
    else
        result = 0;
    KfReleaseSpinLock(LOCK, irql);
    return result;
}
