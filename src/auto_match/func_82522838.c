typedef struct Listener_82522838 {
    void *vtbl;
} Listener_82522838;

typedef struct Service_82522838 {
    int state;                      /* 0x0 */
    char padding4[0xf4];
    int count;                      /* 0xf8 */
    unsigned char busy;             /* 0xfc */
    Listener_82522838 first;        /* 0x100 */
    Listener_82522838 second;       /* 0x104 */
} Service_82522838;

extern unsigned int lbl_83297D0C;
extern Service_82522838 lbl_83297C04;
extern Service_82522838 *lbl_832767CC;
extern Listener_82522838 *lbl_832823E0;
extern char lbl_821C2D14[];

extern void fn_825228E0(Service_82522838 *service);
extern void fn_8313F4F8(void);
extern int atexit(void (*function)(void));
extern void *fn_8265C9E0(unsigned int size);

void fn_82522838(void)
{
    Listener_82522838 *memory;
    Listener_82522838 *listener;
    if ((lbl_83297D0C & 1) == 0) {
        lbl_83297D0C |= 1;
        lbl_83297C04.first.vtbl = lbl_821C2D14;
        lbl_83297C04.second.vtbl = lbl_821C2D14;
        lbl_83297C04.count = 0;
        lbl_83297C04.busy = 0;
        fn_825228E0(&lbl_83297C04);
        atexit(fn_8313F4F8);
    }
    lbl_832767CC = &lbl_83297C04;
    memory = (Listener_82522838 *)fn_8265C9E0(4);
    if (memory != 0) {
        memory->vtbl = lbl_821C2D14;
        listener = memory;
    } else {
        listener = 0;
    }
    lbl_832767CC->state = 1;
    lbl_832823E0 = listener;
}
