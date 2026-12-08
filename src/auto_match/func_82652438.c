#include <string.h>

typedef unsigned int (*MonitorCb)(int code, void *arg);

typedef struct MonitorTable_82652438 {
    char pad0[0x18];
    MonitorCb callback;
} MonitorTable_82652438;

typedef struct Owner_82652438 {
    char pad0[0x2ac0];
    unsigned char flags;
    char pad2ac1[0x4188 - 0x2ac1];
    int handle;
    char pad418c[0x54f8 - 0x418c];
    unsigned int top54f8 : 1;
    int enabled : 1;
    unsigned int pad54f8 : 30;
    int value;
} Owner_82652438;

typedef struct Request_82652438 {
    int handle;
    int kind;
    int one;
    int four;
    int unk10;
    int unk14;
    void (*callback)(void);
    Owner_82652438 *owner;
    int unk20;
    int unk24;
    unsigned int status;
    int value;
    void (*fn30)(void);
    void (*fn34)(void);
    void (*fn38)(void);
    void (*fn3c)(void);
} Request_82652438;

extern unsigned int *__imp_KeDebugMonitorData;
extern MonitorCb **__imp_KeCertMonitorData;
extern unsigned int fn_82A2AD00(void);
extern void fn_82651AF8(Owner_82652438 *owner);
extern void fn_82652430(void);
extern void fn_8264FAC0(void);
extern void fn_8264F9D0(void);
extern void fn_8264FA60(void);
extern void fn_82650AB0(void);

void fn_82652438(Owner_82652438 *owner)
{
    if (fn_82A2AD00() & 0x20) {
        fn_82651AF8(owner);
    }
    {
    Request_82652438 req;
    MonitorCb *cert;
    MonitorCb cb;
    unsigned int result;

    memset(&req.kind, 0, sizeof(req) - sizeof(req.handle));
    req.fn34 = fn_8264FA60;
    req.fn3c = fn_82650AB0;
    req.fn38 = fn_8264FAC0;
    req.four = 4;
    req.one = 1;
    req.callback = fn_82652430;
    req.handle = owner->handle;
    owner->flags |= 0x20;
    req.fn30 = fn_8264F9D0;
    req.kind = 0x2dff;
    req.owner = owner;
    if (*__imp_KeDebugMonitorData != 0) {
        result = (*(MonitorCb *)(*__imp_KeDebugMonitorData + 0x18))(0x52, &req);
    } else {
        result = 0;
    }
    if (result == 0) {
        cert = *__imp_KeCertMonitorData;
        if (cert != 0) {
            cb = *cert;
            if (cb == 0) {
                goto done;
            }
        } else {
            if (*__imp_KeDebugMonitorData == 0) {
                goto done;
            }
            cb = (*(MonitorCb *)(*__imp_KeDebugMonitorData + 0x18));
        }
        cb(0x2e, (void *)owner->handle);
    }
done:
    owner->flags &= ~0x20;
    owner->enabled = req.status >> 2;
    owner->value = req.value;
    }
}
