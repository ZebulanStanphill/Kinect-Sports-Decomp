typedef struct Playback_829D2BE0 {
    unsigned int capabilities;
    char pad04[0xa3c];
    int state;
    char pada44[0x10];
    void *event;
    unsigned int flags;
    char pada5c[0x14];
    char decoder[0x15c0];
    char counters[0xb0];
    int reset;
    char pad20e4[0x6d0];
    unsigned int counters2[2];
} Playback_829D2BE0;

extern Playback_829D2BE0 lbl_83215000;
extern char lbl_8315C454[];
extern char lbl_8315C3CC[];
extern void *__imp_ExEventObjectType;
extern int ObReferenceObjectByHandle(void *handle, void *type, void **object);
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern void *memset(void *address, int value, unsigned int size);
extern void __emit(unsigned int instruction);
extern void fn_829D2868(int mode);

int fn_829D2BE0(void *event, unsigned int flags)
{
    Playback_829D2BE0 *playback = &lbl_83215000;
    int zero = 0;
    int status = zero;
    int reset = zero;
    if (!(playback->capabilities & 8))
        return 0x83010005;
    if (flags & ~3u)
        return 0x80070057;
    RtlEnterCriticalSection(lbl_8315C454);
    if (playback->state == 0) {
        if (event && ObReferenceObjectByHandle(event, __imp_ExEventObjectType, &playback->event) < 0) {
            status = 0x80070057;
            goto unlock;
        }
        memset(playback->counters, 0, sizeof(playback->counters));
        memset(playback->decoder, 0, sizeof(playback->decoder));
        playback->state = 1;
        if (flags & 2) {
            reset = playback->state;
            playback->reset = reset;
        }
        playback->flags = flags;
        __emit(0x7c0004ac);
        fn_829D2868(0);
    } else {
        status = 0x800704df;
    }
unlock:
    RtlLeaveCriticalSection(lbl_8315C454);
    if (reset) {
        RtlEnterCriticalSection(lbl_8315C3CC);
        memset(playback->counters2, zero, sizeof(playback->counters2));
        RtlLeaveCriticalSection(lbl_8315C3CC);
    }
    return status;
}
