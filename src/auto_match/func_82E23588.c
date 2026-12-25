typedef struct Pcr_82E23588 {
    char pad[0x100];
    void *currentThread;
} Pcr_82E23588;

typedef struct Event_82E23588 {
    int header;
    int state;
} Event_82E23588;

typedef struct Request_82E23588 {
    int result;
    int transferred;
    int reserved;
    void *eventHandle;
    void (*callback)(void);
    int reserved2;
    int state;
} Request_82E23588;

typedef struct Completion_82E23588 {
    Request_82E23588 *request;
    void *apc;
    Event_82E23588 *event;
    int context;
} Completion_82E23588;

extern void *__imp_ExEventObjectType;
extern void *ExAllocatePoolWithTag(unsigned int size, unsigned int tag);
extern void ObReferenceObject(void *object);
extern int ObReferenceObjectByHandle(void *handle, void *type, Event_82E23588 **object);
extern void KeInitializeApc(void *apc, void *thread, void (*kernelRoutine)(int), void (*rundownRoutine)(int),
                            void (*normalRoutine)(unsigned int *), unsigned int mode,
                            Request_82E23588 *context);
extern void fn_82E23528(int apc);
extern void fn_82E23560(unsigned int *request);

#define KeGetCurrentThread() (((Pcr_82E23588 *)(unsigned int)__gregister_get(13))->currentThread)

int fn_82E23588(Completion_82E23588 *self, Request_82E23588 *request, int context)
{
    Event_82E23588 **event = &self->event;

    self->context = context;
    {
        void **pApc = &self->apc;
        *pApc = 0;
    }
    self->event = 0;
    request->result = 997;
    request->state = 0;
    request->transferred = 0;

    if (request->callback != 0) {
        void *apc = ExAllocatePoolWithTag(0x28, 0x70617350);
        self->apc = apc;
        if (apc != 0) {
            ObReferenceObject(KeGetCurrentThread());
            KeInitializeApc(self->apc, KeGetCurrentThread(), fn_82E23528, fn_82E23528, fn_82E23560, 1,
                            request);
            self->request = request;
            return 0;
        }
        return 8;
    }
    if (request->eventHandle != 0) {
        if (ObReferenceObjectByHandle(request->eventHandle, __imp_ExEventObjectType, event) >= 0) {
            (*event)->state = 0;
            self->request = request;
            return 0;
        }
        return 6;
    }
    self->request = request;
    return 0;
}
