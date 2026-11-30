typedef struct Client_82BE2E60 {
    int reserved00;
    unsigned int error; /* 0x04 */
    char pad08[8];
    int state; /* 0x10 */
    char pad14[0x108];
    unsigned short flags; /* 0x11c */
    char pad11e[0x62];
    int session;                      /* 0x180 */
    unsigned __int64 shutdownTimeout; /* 0x188 */
} Client_82BE2E60;

extern Client_82BE2E60 *lbl_8322B130;
extern void *lbl_8322B134;
extern char lbl_8322B13C[];
extern void *lbl_8322B1D8;
extern void *lbl_8322B1DC;
extern const char lbl_82196582[];

extern int fn_82BEA200(void *lock, const char *name);
extern void fn_82BEA230(void *lock, const char *name);
extern unsigned int fn_82BE5240(Client_82BE2E60 *self, unsigned int error, const char *message, ...);
extern int fn_82BE1AF0(void);
extern unsigned int fn_82BE1A20(void);
extern unsigned int fn_82BE2308(void);
extern int fn_82BE23E8(Client_82BE2E60 *self);
extern int fn_82BE2D60(int unused);
extern void fn_82BE7B98(unsigned int timeout);
extern int fn_82BE7128(void *manager);
extern void fn_82BE83F8(void *manager);
extern void *fn_82BE56B0(unsigned int size);
extern unsigned int *fn_82BEE0C8(unsigned int *thread);
extern int fn_82BEE168(void *thread, int (*entry)(int), unsigned int argument, const char *name);

unsigned int fn_82BE2E60(int synchronous, unsigned int timeout)
{
    const char *name = "MassiveAdClient3::XMassiveAdClient::ShutdownBegin";
    const char *message;
    int alreadyStopped;
    unsigned int *thread;
    unsigned int result;

    if (fn_82BEA200(lbl_8322B13C, name) == 0) {
        return 0x69;
    }
    if (lbl_8322B130 == 0) {
        fn_82BEA230(lbl_8322B13C, name);
        return 200;
    }
    if (lbl_8322B130->state == 4) {
        fn_82BE5240(lbl_8322B130, 0xd5, "Shutdown already in progress");
        fn_82BEA230(lbl_8322B13C, name);
        return 200;
    }
    fn_82BE1AF0();
    fn_82BE7B98(30);
    message = lbl_82196582;
    alreadyStopped = lbl_8322B130->flags & 1;
    lbl_8322B130->state = 4;
    if (!alreadyStopped) {
        if (lbl_8322B130->session != 0) {
            fn_82BE2308();
        }
        result = fn_82BE23E8(lbl_8322B130);
        lbl_8322B130->error = result;
        if (result != 0) {
            fn_82BE5240(lbl_8322B130, lbl_8322B130->error, message);
        }
    }
    if (lbl_8322B1D8 != 0) {
        fn_82BE7128(lbl_8322B1D8);
    }
    if (lbl_8322B1DC != 0) {
        fn_82BE83F8(lbl_8322B1DC);
    }
    if (alreadyStopped) {
        fn_82BEA230(lbl_8322B13C, name);
        return fn_82BE1A20() == 0 ? 0xd5 : 0;
    }
    lbl_8322B130->shutdownTimeout = timeout;
    if (synchronous) {
        fn_82BEA230(lbl_8322B13C, name);
        fn_82BE2D60(0);
    } else {
        thread = fn_82BE56B0(0x18);
        lbl_8322B134 = thread ? fn_82BEE0C8(thread) : 0;
        if (!lbl_8322B134) {
            fn_82BE5240(lbl_8322B130, 0x65, message);
            fn_82BEA230(lbl_8322B13C, name);
            fn_82BE1A20();
            return 0x65;
        }
        fn_82BEE168(lbl_8322B134, fn_82BE2D60, 0, "Massive Shutdown");
        fn_82BEA230(lbl_8322B13C, name);
    }
    return 0;
}
