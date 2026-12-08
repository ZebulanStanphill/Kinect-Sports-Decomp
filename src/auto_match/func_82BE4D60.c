#include <string.h>

typedef struct Subscriber_82BE4D60 {
    int reserved;
    char *name;
    int state;
    unsigned int error;
    int flags;
    int active;
    char request[0x24];
    char pad[0x24];
    int connected;
    unsigned int type;
    unsigned int serial;
} Subscriber_82BE4D60;

extern char lbl_8322B13C[];
extern unsigned int lbl_8322B174;

extern char *fn_82BE19A0(const char *name);
extern unsigned int fn_82BE1A10(void);
extern void *fn_82BE1FF0(unsigned int client);
extern unsigned char fn_82BE2958(const char *event);
extern int fn_82BEA200(void *lock, const char *name);
extern void fn_82BEA230(void *lock, const char *name);
extern int fn_82BEB0C8(void *session, Subscriber_82BE4D60 *subscriber);
extern int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);

void fn_82BE4D60(Subscriber_82BE4D60 *self, const char *name, unsigned int type)
{
    const char *lockName = "XMassiveAdClientSubscriber::Initialize";
    unsigned int error;
    void *session;
    char description[64];

    self->type = type;
    self->error = 0;
    self->flags = 0;
    self->state = 0;
    self->name = 0;
    self->connected = 0;
    self->active = 0;
    self->serial = lbl_8322B174++;

    if (fn_82BEA200(lbl_8322B13C, lockName) == 0) {
        self->error = 0x69;
        return;
    }
    if (fn_82BE1A10() == 0) {
        error = 200;
        goto fail;
    }
    fn_82BE2958("MassiveAdClient3::XMassiveAdClientSubscriber::Initialize");
    if (name != 0 && *name != 0) {
        goto haveName;
    }
    error = 500;
    goto fail;

haveName:
    self->name = fn_82BE19A0(name);
    if (self->name == 0) {
        error = 0x65;
        goto fail;
    }
    memset(self->request, 0, sizeof(self->request));
    session = fn_82BE1FF0(fn_82BE1A10());
    if (session == 0) {
        error = 0xd1;
        goto fail;
    }
    if (fn_82BEB0C8(session, self) == 0) {
        error = 0x64;
        goto fail;
    }
    switch (self->type) {
    case 0:
        fn_82F64020(description, sizeof(description), "XMassiveAdClientSubscriber");
        break;
    case 1:
        fn_82F64020(description, sizeof(description), "XMassiveAdClientSubscriber2D");
        break;
    case 2:
        fn_82F64020(description, sizeof(description), "XMassiveAdClientSubscriber3D");
        break;
    default:
        fn_82F64020(description, sizeof(description), "Unknown Sub Type");
        break;
    }
    goto unlock;

fail:
    self->error = error;
unlock:
    fn_82BEA230(lbl_8322B13C, lockName);
}
