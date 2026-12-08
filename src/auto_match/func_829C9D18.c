/* Starts the four requests of the block and stops at the first that fails. The
   request start is fn_829C9C30, inlined here. */
typedef struct Request_829C9D18 {
    unsigned int active; /* 0x0 */
    int unknown4;        /* 0x4 */
    char data[0x78];     /* 0x8 */
} Request_829C9D18;

typedef struct State_829C9D18 {
    char pad0[0x18];
    int shuttingDown; /* 0x18 */
    char pad1c[0x54];
    long pending; /* 0x70 */
    int pad74[2];
    int unknown7c;                /* 0x7c */
    Request_829C9D18 requests[4]; /* 0x80 */
    char pad280[0x398];
    char idleEvent[0x10]; /* 0x618 */
} State_829C9D18;

extern State_829C9D18 lbl_83215000;
extern int (*lbl_8315C3E8)(void *);
extern long _InterlockedIncrement(long *);
extern long _InterlockedDecrement(long *);
extern void KeSetEvent(void *, int, int);

int fn_829C9D18(void)
{
    unsigned int i;
    int hr = 0;

    lbl_83215000.unknown7c = 0;
    for (i = 0; i < 4; i++) {
        Request_829C9D18 *request = &lbl_83215000.requests[i];
        if (lbl_83215000.shuttingDown) {
            return 0xc000004b;
        }
        request->active = 1;
        _InterlockedIncrement(&lbl_83215000.pending);
        hr = lbl_8315C3E8(request->data);
        if (hr == 0x103) {
            hr = 0;
        } else if (hr) {
            request->active = 0;
            if (_InterlockedDecrement(&lbl_83215000.pending) == 0) {
                __emit(0x7C0004AC);
                KeSetEvent(lbl_83215000.idleEvent, 1, 0);
            }
            if (hr < 0) {
                break;
            }
        }
    }
    return hr;
}
