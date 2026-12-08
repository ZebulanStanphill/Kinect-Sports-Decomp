/* Initialises a voice's lock and its four signal objects. When one of them cannot be created the ones made
   so far are released and E_OUTOFMEMORY is returned; so is an out-of-memory exception from the lock. */

unsigned long __cdecl _exception_code(void);
#define GetExceptionCode _exception_code

typedef struct _RTL_CRITICAL_SECTION {
    int words[7];
} RTL_CRITICAL_SECTION;

typedef struct Signal_82A5A360 Signal_82A5A360;

typedef struct Voice_82A5A360 {
    int pad0;
    int ready;                /* 0x04 */
    char pad8[0xc];
    Signal_82A5A360 *done;    /* 0x14 */
    Signal_82A5A360 *start;   /* 0x18 */
    Signal_82A5A360 *stop;    /* 0x1c */
    Signal_82A5A360 *update;  /* 0x20 */
    RTL_CRITICAL_SECTION cs;  /* 0x24 */
} Voice_82A5A360;

void RtlInitializeCriticalSection(RTL_CRITICAL_SECTION *cs);
extern Signal_82A5A360 *fn_82A5D210(int value, unsigned char flag);
extern int fn_82A5A300(Signal_82A5A360 *signal);

#define VALID_SIGNAL(s) ((s) != 0 && (s) != (Signal_82A5A360 *)-1)

long fn_82A5A360(Voice_82A5A360 *voice)
{
    long hr = (long)0x8007000EL;

    __try {
        RtlInitializeCriticalSection(&voice->cs);
    } __except (GetExceptionCode() == 0xC0000017L) {
        return hr;
    }
    voice->update = fn_82A5D210(0, 0);
    if (VALID_SIGNAL(voice->update)) {
        voice->stop = fn_82A5D210(0, 0);
        if (VALID_SIGNAL(voice->stop)) {
            voice->start = fn_82A5D210(1, 0);
            if (VALID_SIGNAL(voice->start)) {
                voice->done = fn_82A5D210(0, 0);
                if (VALID_SIGNAL(voice->done)) {
                    voice->ready = 1;
                    hr = 0;
                    return hr;
                }
            }
        }
    }
    if (VALID_SIGNAL(voice->start)) {
        fn_82A5A300(voice->start);
        voice->start = 0;
    }
    if (VALID_SIGNAL(voice->stop)) {
        fn_82A5A300(voice->stop);
        voice->stop = 0;
    }
    if (VALID_SIGNAL(voice->update)) {
        fn_82A5A300(voice->update);
        voice->update = 0;
    }
    return hr;
}
