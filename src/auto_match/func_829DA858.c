typedef struct Port_829DA858 {
    int state;
    int unk04[5];
} Port_829DA858;

typedef struct User_829DA858 {
    char unk000[0x140];
    int state; /* 0x140 */
    char unk144[0x150 - 0x144];
} User_829DA858;

typedef struct Data_829DA858 {
    Port_829DA858 ports[8]; /* 0x00 */
    User_829DA858 users[1]; /* 0xC0 */
} Data_829DA858;

extern int lbl_83215000[];
extern char *lbl_832179FC;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned char fn_829D3FE8(unsigned int user, char *base, int *index);
extern int fn_829D5A08(int kind, char *base, User_829DA858 *entry, int index, unsigned int user,
                       unsigned int port, unsigned int flags, void *buffer, void *overlapped);

int fn_829DA858(unsigned int user, unsigned int reserved, void *buffer, void *overlapped)
{
    void *cs;
    char *base;
    int index;
    int hr;

    if (lbl_83215000[0x58 / 4] == 0) {
        return 0x8007048f;
    }
    if (lbl_83215000[0x2148 / 4] == 0 || lbl_832179FC == 0) {
        return 0x83010005;
    }
    if (reserved != 0) {
        return 0x80070057;
    }
    cs = lbl_832179FC + 0x24980;
    RtlEnterCriticalSection(cs);
    index = 0;
    base = lbl_832179FC;
    if (!fn_829D3FE8(user, base, &index)) {
        hr = 0x83010008;
        RtlLeaveCriticalSection(cs);
        return hr;
    }
    hr = fn_829D5A08(1, base, &((Data_829DA858 *)base)->users[index], index, user, 0, 0, buffer, overlapped);
    RtlLeaveCriticalSection(cs);
    return hr;
}
