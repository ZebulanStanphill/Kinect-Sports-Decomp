/* Waits up to timeoutMs for the pending set to become ready (fn_82F60CA8 returns 0x82240408 while it
   is not), then runs every client's slot-3 method with it, either directly or, when flag 1 is set,
   through the work queue (fn_82F61808 per client, fn_82F61908 waits for all). Returns 0x82240404
   when not started and 0x02240401 on timeout. */
typedef struct Client_82F60740 Client_82F60740;

typedef struct ClientVtable_82F60740 {
    void *slots[3];
    void (*process)(Client_82F60740 *self, void *pending); /* 0xc */
} ClientVtable_82F60740;

struct Client_82F60740 {
    ClientVtable_82F60740 *vtable;
};

typedef struct Manager_82F60740 {
    void *vtable;                /* 0x00 */
    unsigned char started;       /* 0x04 */
    char pad5[7];
    unsigned int count;          /* 0x0c */
    char pad10[8];
    unsigned int flags;          /* 0x18 */
    Client_82F60740 **clients;   /* 0x1c */
    int *results;                /* 0x20 */
    char pending[0x6c];          /* 0x24 */
    char queue[0x44];            /* 0x90 */
    char lock[0x1c];             /* 0xd4 */
} Manager_82F60740;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern int fn_82A1F160(__int64 *frequency);
extern int fn_82A1E968(__int64 *counter);
extern int fn_82F60CA8(void *pending);
extern void fn_82F60D60(void *pending);
extern int fn_82F60668(Client_82F60740 *client, void *pending);
extern int fn_82F61808(void *queue, int (*callback)(Client_82F60740 *, void *), Client_82F60740 *client,
                       void *pending, int *result);
extern int fn_82F61908(void *queue, unsigned int count, int *results, int *out, unsigned int timeout);

int fn_82F60740(Manager_82F60740 *self, unsigned int timeoutMs)
{
    int hr;
    unsigned int i;
    unsigned int queued;
    Client_82F60740 *client;
    __int64 frequency;
    __int64 start;
    __int64 now;

    RtlEnterCriticalSection(self->lock);
    if (self->started != 0) {
        fn_82A1F160(&frequency);
        fn_82A1E968(&start);
        do {
            hr = fn_82F60CA8(self->pending);
            fn_82A1E968(&now);
            if (hr != (int)0x82240408)
                goto ready;
        } while ((unsigned int)((now - start) * 1000 / frequency) < timeoutMs);
        hr = 0x02240401;
ready:
        if (hr == 0) {
            queued = 0;
            if (self->flags & 1) {
                for (i = 0; i < self->count; i++) {
                    client = self->clients[i];
                    if (client != 0) {
                        fn_82F61808(self->queue, fn_82F60668, client, self->pending,
                                    &self->results[queued]);
                        queued++;
                    }
                }
                fn_82F61908(self->queue, queued, self->results, 0, 0xffffffff);
            } else {
                for (; queued < self->count; queued++) {
                    if (self->clients[queued] != 0)
                        self->clients[queued]->vtable->process(self->clients[queued], self->pending);
                }
            }
            fn_82F60D60(self->pending);
        }
    } else {
        hr = 0x82240404;
    }
    RtlLeaveCriticalSection(self->lock);
    return hr;
}
