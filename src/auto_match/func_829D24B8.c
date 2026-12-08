extern char lbl_83215000[0x2566];
extern int lbl_832177AC;
extern unsigned int lbl_832177B4[2];
extern char lbl_8315C3CC[];
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

int fn_829D24B8(const unsigned int *range)
{
    int result;
    if (range == 0) {
        return 0x80070057;
    }
    if (*(int *)(lbl_83215000 + 0xa40) == 0) {
        return 0x83010002;
    }
    if (*(int *)(lbl_83215000 + 0x20e0) == 0) {
        return 0x83010005;
    }
    RtlEnterCriticalSection(lbl_8315C3CC);
    if (*(int *)(lbl_83215000 + 0x60) == 0) {
        int base = lbl_832177AC;
        lbl_832177B4[0] = range[0] ? range[0] - base : 0;
        lbl_832177B4[1] = range[1] ? range[1] - base : 0;
        result = 0;
        RtlLeaveCriticalSection(lbl_8315C3CC);
        return result;
    }
    result = 0x8301000b;
    RtlLeaveCriticalSection(lbl_8315C3CC);
    return result;
}
