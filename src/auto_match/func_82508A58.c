#include <string.h>

typedef void (*Callback_82508A58)(void);

typedef struct WorkerConfig_82508A58 {
    unsigned int flags;
    int pad04[3];
    int handle;
    int pad14[2];
    int size;
    int pad20[2];
    Callback_82508A58 start;
    Callback_82508A58 stop;
    int pad30;
} WorkerConfig_82508A58;

typedef struct Workers_82508A58 {
    void *slots[6];
    int initialized;
} Workers_82508A58;

typedef struct Runtime_82508A58 {
    char pad[0x118];
    int active;
} Runtime_82508A58;

typedef struct Startup_82508A58 {
    char pad[8];
    void (*callback)(int);
    int pending;
} Startup_82508A58;

extern void fn_825B16A8(void);
extern void fn_825B1878(void);
extern void fn_825B1970(void);
extern void fn_825B18F0(void);
extern void fn_825B1960(void);
extern void fn_82593180(int mode);
extern void fn_82522780(void);
extern void fn_82522D90(void);
extern void fn_824E6450(void);
extern void fn_82BA02A8(void);
extern void fn_82A1EA08(void *p, int mode);
extern void fn_82BFE230(WorkerConfig_82508A58 *config, void **slot);
extern void fn_82A1E968(void *p);
extern void fn_82A1F160(void *p);
extern void fn_82558278(void);
extern void fn_82812C40(void);
extern int fn_82558D48(void);
extern void fn_825269D0(int event, int data);
extern void fn_82812440(void);
extern void fn_82812E18(int mode);
extern void fn_82547650(void);

extern Callback_82508A58 lbl_831BF02C, lbl_831BF140, lbl_831BF144, lbl_831BF148;
extern Callback_82508A58 lbl_831BF14C, lbl_831BF150, lbl_831BF154;
extern Callback_82508A58 lbl_832810E0, lbl_832810E4, lbl_831C17C8;
extern Runtime_82508A58 lbl_8326B370;
extern Workers_82508A58 lbl_83296E18;
typedef struct StartupGlobals_82508A58 {
    char pad[0x174];
    Startup_82508A58 startup;
} StartupGlobals_82508A58;

extern StartupGlobals_82508A58 lbl_832657F8;
typedef struct Context_82508A58 {
    char pad[0x18];
    Callback_82508A58 after;
} Context_82508A58;

typedef struct Hooks_82508A58 {
    char first[8];
    char second[8];
} Hooks_82508A58;

extern Context_82508A58 lbl_83276774;
extern Hooks_82508A58 lbl_832767D8;

void fn_82508A58(void)
{
    void **slot;
    int running;

    lbl_831BF02C = fn_825B16A8;
    lbl_831BF140 = fn_825B1878;
    lbl_831BF148 = fn_825B1970;
    lbl_831BF144 = fn_825B18F0;
    lbl_831BF14C = fn_825B1960;
    lbl_831BF150 = fn_825B1970;
    lbl_831BF154 = fn_825B1960;
    lbl_832657F8.startup.callback = fn_82593180;
    fn_82A1EA08(&lbl_832657F8.startup, 1);
    fn_82593180(1);

    slot = lbl_83296E18.slots;
    do {
        WorkerConfig_82508A58 config;
        config.flags = 0;
        memset((char *)&config + sizeof(config.flags), 0, sizeof(config) - sizeof(config.flags));
        config.start = fn_82522780;
        config.stop = fn_82522D90;
        config.size = 0x34;
        config.handle = -1;
        config.flags |= 8;
        fn_82BFE230(&config, slot);
        ++slot;
    } while (slot < lbl_83296E18.slots + 6);

    lbl_83296E18.initialized = 1;
    fn_82A1E968(lbl_832767D8.first);
    fn_82A1F160(lbl_832767D8.second);
    lbl_832657F8.startup.pending = 0;
    lbl_832810E0 = fn_824E6450;
    lbl_832810E4 = fn_82BA02A8;
    fn_82558278();

    do {
        Callback_82508A58 callback;
        fn_82812C40();
        running = fn_82558D48();
        fn_825269D0(0x16, 0);
        fn_82812440();
        fn_82812E18(0);
        fn_82547650();
        lbl_8326B370.active = 1;
        if (lbl_831C17C8 != 0) {
            lbl_831C17C8();
        }
        callback = lbl_83276774.after;
        lbl_8326B370.active = 0;
        if (callback != 0) {
            callback();
        }
    } while (running != 0);
}
