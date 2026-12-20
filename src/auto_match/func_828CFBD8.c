typedef struct Session_828CFBD8 {
    unsigned char bytes[8];
} Session_828CFBD8;

typedef struct Status_828CFBD8 {
    unsigned char a, b, c;
    unsigned char pad3;
    unsigned short index;
    unsigned short pad6;
    char address[0x18];
    unsigned char state;
} Status_828CFBD8;

typedef struct Listener_828CFBD8 {
    Session_828CFBD8 session;
    char pad8[4];
    unsigned char listening;
    char padd[3];
    Status_828CFBD8 status;
} Listener_828CFBD8;

extern void fn_828AC4E8(void *);
extern int XNetQosListen(const Session_828CFBD8 *, const void *, unsigned int, unsigned int, unsigned int);

void fn_828CFBD8(Listener_828CFBD8 *self, const Session_828CFBD8 *session)
{
    int result = XNetQosListen(session, 0, 0, 0, 1);
    Status_828CFBD8 *status;
    self->session = *session;
    status = &self->status;
    status->a = 0;
    status->b = 0;
    status->c = 0;
    fn_828AC4E8(status->address);
    status->index = 0xffff;
    status->state = 0xff;
    self->listening = result == 0;
}
