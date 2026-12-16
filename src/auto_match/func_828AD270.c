typedef struct {
    void *table;
    unsigned char ready; /* 0x04 */
    char pad5[0xf];
} Request_828AD270;

typedef struct {
    union {
        char text[16];
        char *heap;
    } storage;

    unsigned int length;
    unsigned int reserve;
} String_828AD270;

typedef struct Interface_828AD270 Interface_828AD270;

typedef struct {
    void *pad[2];
    void (*create)(Interface_828AD270 *, int, int, int, int, unsigned char, unsigned char, unsigned char,
                   unsigned char, unsigned char, unsigned int, unsigned int, unsigned char, unsigned char);
} Vtable_828AD270;

struct Interface_828AD270 {
    Vtable_828AD270 *vtable;
};

typedef struct {
    unsigned char pad0[0x60];
    unsigned char session[0x2c];
    Interface_828AD270 *interface; /* 0x8c */
    unsigned char pad1[0xc];
    unsigned char option; /* 0x9c */
    int state;            /* 0xa0 */
} Match_828AD270;

extern void fn_828AC838(Request_828AD270 *, int, int);
extern void fn_828AC488(Request_828AD270 *);
extern unsigned char fn_828A0B28(Match_828AD270 *);
extern unsigned char fn_828ACC40(Match_828AD270 *);
extern void fn_828ADBE0(Match_828AD270 *, unsigned char, unsigned char, unsigned char, int, int,
                        Request_828AD270 *, unsigned char);
extern void fn_828ACDB8(Match_828AD270 *, int);
extern unsigned int fn_82610EF0(void *);
extern unsigned int fn_823AA2A8(void *);
extern void *fn_82230110(void *, const char *);
extern void fn_828AD840(String_828AD270 *, Match_828AD270 *, String_828AD270 *);
extern void fn_8265CA20(void *);

unsigned char fn_828AD270(Match_828AD270 *self, int kind, int matchId, unsigned char privacy,
                          unsigned char ranked, int players, int teams, int flags, unsigned char local,
                          unsigned char option, unsigned char invite, unsigned char privateSlots,
                          unsigned char publicSlots, int ticket, int context, unsigned char allowGuests,
                          unsigned char allowJoin)
{
    unsigned char valid;
    Interface_828AD270 *interface;

    Request_828AD270 request;
    String_828AD270 message;
    String_828AD270 output;

    fn_828AC838(&request, ticket, context);
    self->option = option;
    valid = self->state == 2 && self->interface != 0;
    valid = valid && fn_828A0B28(self) == 1;
    valid = valid && fn_828ACC40(self) != 0;
    valid = valid && request.ready == 1;
    if (valid) {
        fn_828ADBE0(self, privacy, ranked, 1, matchId, matchId, &request, 0);
        interface = self->interface;
        interface->vtable->create(interface, kind, players, teams, flags, local, option, invite, privateSlots,
                                  publicSlots, fn_823AA2A8(self->session), fn_82610EF0(self->session),
                                  allowGuests, allowJoin);
        fn_828ACDB8(self, 1);
    } else {
        fn_82230110(&message, "ERROR: LiveCreateMatch() FAILED");
        fn_828AD840(&output, self, &message);
        if (message.reserve >= 16)
            fn_8265CA20(message.storage.heap);
        message.length = 0;
        message.reserve = 15;
        message.storage.text[0] = 0;
        if (output.reserve >= 16)
            fn_8265CA20(output.storage.heap);
        output.reserve = 15;
        output.length = 0;
        output.storage.text[0] = 0;
    }
    fn_828AC488(&request);
    return valid;
}
