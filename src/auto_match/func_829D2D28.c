typedef struct Frame_829D2D28 {
    int status;                  /* 0x0 */
    char pad4[0x20 - 0x4];
    unsigned char data[0xAB0];   /* 0x20 */
    unsigned int timestamp;      /* 0xAD0 */
    char padAD4[0xAE0 - 0xAD4];
} Frame_829D2D28;

typedef struct Globals_829D2D28 {
    unsigned int flags0High : 4;   /* 0x0 */
    unsigned int longTimeout : 1;
    unsigned int flags0Low : 27;
    char pad4[0x58 - 0x4];
    int initialized;               /* 0x58 */
    char pad5C[0xA40 - 0x5C];
    int state;                     /* 0xA40 */
    int event[4];                  /* 0xA44 */
    void *extraEvent;              /* 0xA54 */
    unsigned int padA58 : 31;      /* 0xA58 */
    unsigned int quiet : 1;
    int next;                      /* 0xA5C */
    int current;                   /* 0xA60 */
    char padA64[0xA70 - 0xA64];
    Frame_829D2D28 frames[2];      /* 0xA70 */
    char pad2AD0[0x22E8 - 0xA70 - 2 * 0xAE0];
    unsigned int latency;          /* 0x22E8 */
} Globals_829D2D28;

extern char lbl_8315C454[];
extern Globals_829D2D28 lbl_83215000;
extern unsigned __int64 __mftb();
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern long KeWaitForSingleObject(void *object, int reason, char mode, unsigned char alertable, void *timeout);
extern int KeResetEvent(void *event);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_829D2450(void *frame, int *result);

int fn_829D2D28(unsigned int timeout, void *frame)
{
    Globals_829D2D28 *globals;
    Frame_829D2D28 *slot;
    __int64 interval;
    __int64 *wait;
    int hr;

    if (frame == 0) {
        return 0x80070057;
    }
    globals = &lbl_83215000;
    hr = 0;
    if (globals->state != 0) {
        if (globals->initialized != 0) {
            if (globals->quiet != 1 && (timeout == 0xFFFFFFFF || timeout > 8000)) {
                timeout = globals->longTimeout ? 60000 : 8000;
            }
            wait = 0;
            if (timeout != 0xFFFFFFFF) {
                interval = (unsigned __int64)timeout * -10000;
                wait = &interval;
            }
            if (KeWaitForSingleObject(globals->event, 3, 0, 0, wait) != 0x102) {
                RtlEnterCriticalSection(lbl_8315C454);
                slot = &globals->frames[globals->current];
                if (slot->status == 1) {
                    fn_82A1DDC0(frame, slot->data, sizeof(slot->data));
                    slot->status = 0;
                    globals->latency =
                        (__int64)(unsigned int)((unsigned int)__mftb() - slot->timestamp) * 1000000 / 50000000;
                } else if (globals->initialized == 0) {
                    hr = 0x8007048F;
                } else if (slot->status == 2) {
                    hr = 0x8301000B;
                } else if (globals->quiet == 1) {
                    hr = 0x8007048F;
                } else {
                    hr = 0x83010001;
                }
                if (globals->extraEvent != 0) {
                    KeResetEvent(globals->extraEvent);
                }
                KeResetEvent(globals->event);
                RtlLeaveCriticalSection(lbl_8315C454);
            } else {
                hr = 0x8000000A;
            }
        } else {
            hr = 0x8007048F;
        }
    } else {
        hr = 0x83010002;
    }
    fn_829D2450(frame, &hr);
    return hr;
}
