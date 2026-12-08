struct Session_8251A368 {
    char pad[0xb4];
    int result;
};

struct SessionSource_8251A368 {
    char pad[8];
    Session_8251A368 *session;
};

struct Matchmaker_8251A368 {
    int unknown;
    SessionSource_8251A368 *source;
    int pending;
    int action;
    int reason;
    char pad[0x3c];
    unsigned int state;
    int transition;
};

struct SessionLog_8251A368 {
    char stream[0x10];
    char output[0x50];
    void *iosVtable;
    char iosState[0x4c];

    SessionLog_8251A368();
    ~SessionLog_8251A368();
};

extern "C" {
void fn_8251B258(Matchmaker_8251A368 *);
void fn_8251B3B0(Matchmaker_8251A368 *);
void fn_8251B7F0(void *);
void DestroyLogStream_8251A368(void *);
void DestroyLogBase_8251A368(void *);
int fn_828B1768(Session_8251A368 *);
const char *fn_828A0948(int);
void *fn_82240158(void *, const char *);
extern void *lbl_83265988;
extern char logBaseVtable_8251A368[];
}

__forceinline SessionLog_8251A368::SessionLog_8251A368()
{
    fn_8251B7F0(this);
}

__forceinline SessionLog_8251A368::~SessionLog_8251A368()
{
    DestroyLogStream_8251A368(&iosVtable);
    iosVtable = logBaseVtable_8251A368;
    DestroyLogBase_8251A368(&iosVtable);
}

extern "C" void fn_8251A368(Matchmaker_8251A368 *self, void *context, int event)
{
    if (event == 3) {
        int result = self->source->session->result;
        int category;
        if (result >= 0x17) {
            category = 6;
        } else if (result < 9) {
            category = 0;
        } else if (result <= 0xf) {
            category = 1;
        } else if (result == 0x10) {
            goto checkState;
        } else if (result > 0x10 && result <= 0x14) {
            category = 3;
        } else if (result == 0x15 || result == 0x16) {
            goto checkState;
        } else {
            category = 0;
        }
        if (result == 2) {
            if (self->state == 2) {
                return;
            }
        } else {
            if (category != 6 && category == 3) {
                SessionLog_8251A368 log;
                fn_82240158(log.output, "Matchmaking: Failed to join session");
                if (result == 0x11) {
                    int error = fn_828B1768(self->source->session);
                    const char *reason = fn_828A0948(error);
                    void *output = fn_82240158(log.output,
                                               ": Join was denied by the remote host. Reason was ");
                    fn_82240158(output, reason);
                }
                if (self->state == 5 && self->reason == 3) {
                    self->action = 4;
                    self->transition = 2;
                    return;
                }
            }
        checkState:
            if (self->state != 4) {
                return;
            }
        }
        self->action = 3;
        self->transition = 2;
    } else if (event == 2) {
        if (self->state != 4) {
            if (self->state != 5) {
                return;
            }
            if (lbl_83265988 == 0) {
                self->action = 1;
                self->transition = 2;
                return;
            }
            fn_8251B258(self);
        }
        fn_8251B3B0(self);
        self->transition = 1;
    }
}
