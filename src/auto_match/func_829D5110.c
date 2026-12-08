typedef struct {
    int active;
    unsigned int flags;
    int hasSkeleton;
    int userIndex;
    int unk10;
    int unk14;
} User_829D5110;

typedef struct {
    char data[0xd4b0];
    int skeleton;
    int unkD4B4;
    int unkD4B8;
    int unkD4BC;
    int tracked;
    char padD4C4[0xc];
} Body_829D5110;

typedef struct {
    User_829D5110 users[8];
    char padC0[0x24980 - 0xc0];
    char cs[0x20];
    char session[8];
    unsigned __int64 sessionId;
    Body_829D5110 bodies[8];
    char pad[0x8f4cc - (0x249b0 + 8 * 0xd4d0)];
    int heap;
    int unk8F4D0;
    unsigned int flags;
} Nui_829D5110;

extern Nui_829D5110 *lbl_832179FC;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned __int64 XamNuiIdentityGetSessionId(void);
extern int XamUserNuiGetUserIndex(unsigned int trackingIndex, int *userIndex);
extern void fn_829D47B0(void **out, unsigned int size);
extern int fn_829E19A8(void *session, void *buf, unsigned int size);
extern void fn_82A28E60(int heap, int flags, void *p);
extern void fn_82A2B2F0(const char *name, int arg);

void fn_829D5110(void)
{
    void *buf;
    void *p;
    void *cs;
    unsigned int i;
    User_829D5110 *u;
    Body_829D5110 *b;
    if ((lbl_832179FC->flags & 1) == 0) {
        fn_82A2B2F0("NuiIdentity", 0);
        return;
    }
    fn_829D47B0(&buf, 0xaf000);
    p = buf;
    if (p == 0) {
        fn_82A2B2F0("NuiIdentity", 0);
        return;
    }
    {
        if (fn_829E19A8(lbl_832179FC->session, p, 0xaf000) < 0) {
            fn_82A2B2F0("NuiIdentity", 0);
            fn_82A28E60(lbl_832179FC->heap, 0, p);
            return;
        }
        fn_82A28E60(lbl_832179FC->heap, 0, p);
        if (XamNuiIdentityGetSessionId() == lbl_832179FC->sessionId) {
            cs = lbl_832179FC->cs;
            RtlEnterCriticalSection(cs);
            i = 0;
            b = lbl_832179FC->bodies;
            u = lbl_832179FC->users;
            do {
                if (b->tracked != 0 &&
                    (XamUserNuiGetUserIndex(i, &u->userIndex) >= 0 ||
                     (lbl_832179FC->flags & 0x40) != 0)) {
                    u->active = 1;
                    u->flags |= 1;
                    u->hasSkeleton = b->skeleton != 0;
                }
                i++;
                u++;
                b++;
            } while (i < 8);
            RtlLeaveCriticalSection(cs);
            return;
        }
        fn_82A2B2F0("NuiIdentity", 0);
    }
}
