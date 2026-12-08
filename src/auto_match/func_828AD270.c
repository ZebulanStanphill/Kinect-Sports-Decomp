typedef struct {
    void *table;
    unsigned char ready; /* 0x04 */
    unsigned char pad[0x1b];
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
    Vtable_828AD270 *vtable;
    unsigned int session;
    unsigned int mode;

    struct {
        Request_828AD270 request;
        __declspec(align(16)) String_828AD270 message;
        __declspec(align(16)) String_828AD270 output;
    } setup;

    fn_828AC838(&setup.request, ticket, context);
    self->option = option;
    valid = self->state == 2 && self->interface != 0;
    valid = valid && fn_828A0B28(self) == 1;
    valid = valid && fn_828ACC40(self) != 0;
    valid = valid && setup.request.ready == 1;
    if (valid) {
        fn_828ADBE0(self, privacy, ranked, 1, matchId, matchId, &setup.request, 0);
        interface = self->interface;
        vtable = interface->vtable;
        session = fn_82610EF0(self->session);
        mode = fn_823AA2A8(self->session);
        vtable->create(interface, kind, players, teams, flags, local, option, invite, privateSlots,
                       publicSlots, mode, session, allowGuests, allowJoin);
        fn_828ACDB8(self, 1);
    } else {
        fn_82230110(&setup.message, "ERROR: LiveCreateMatch() FAILED");
        fn_828AD840(&setup.output, self, &setup.message);
        if (setup.message.reserve >= 16)
            fn_8265CA20(setup.message.storage.heap);
        setup.message.length = 0;
        setup.message.reserve = 15;
        setup.message.storage.text[0] = 0;
        if (setup.output.reserve >= 16)
            fn_8265CA20(setup.output.storage.heap);
        setup.output.reserve = 15;
        setup.output.length = 0;
        setup.output.storage.text[0] = 0;
    }
    fn_828AC488(&setup.request);
    return valid;
}
