typedef struct String_82878F88 {
    char data[0x1c];
} String_82878F88;

typedef struct Variant_82878F88 {
    char data[0x24];
} Variant_82878F88;

typedef struct Rtpc_82878F88 {
    String_82878F88 name; /* 0x00 */
    float value;          /* 0x1c */
} Rtpc_82878F88;

typedef struct Switch_82878F88 {
    String_82878F88 group; /* 0x00 */
    String_82878F88 state; /* 0x1c */
} Switch_82878F88;

typedef struct RtpcList_82878F88 {
    Rtpc_82878F88 *begin;
    Rtpc_82878F88 *end;
    Rtpc_82878F88 *last;
} RtpcList_82878F88;

typedef struct SwitchList_82878F88 {
    Switch_82878F88 *begin;
    Switch_82878F88 *end;
    Switch_82878F88 *last;
} SwitchList_82878F88;

typedef struct Audio_82878F88 Audio_82878F88;

typedef struct AudioVtbl_82878F88 {
    void *slots0[10];
    int (*SetRTPCValue)(Audio_82878F88 *self, Variant_82878F88 *name, float value); /* 0x28 */
    void *slots1[1];
    int (*SetSwitch)(Audio_82878F88 *self, Variant_82878F88 *group, Variant_82878F88 *state); /* 0x30 */
} AudioVtbl_82878F88;

struct Audio_82878F88 {
    AudioVtbl_82878F88 *vt;
};

extern void fn_8223B688(String_82878F88 *self, const String_82878F88 *source);
extern void fn_82230300(String_82878F88 *self, unsigned char built, unsigned int size);
extern Variant_82878F88 *fn_828648F0(Variant_82878F88 *self, const String_82878F88 *name);
extern void fn_82864898(Variant_82878F88 *self);

unsigned int fn_82878F88(Audio_82878F88 *self, RtpcList_82878F88 *rtpcs, SwitchList_82878F88 *switches)
{
    Rtpc_82878F88 rtpcEntry;
    Variant_82878F88 first;
    Switch_82878F88 switchEntry;
    Variant_82878F88 second;
    unsigned char failed = 0;
    unsigned char error;
    Rtpc_82878F88 *rtpc;
    Switch_82878F88 *sw;

    if (rtpcs != 0) {
        for (rtpc = rtpcs->begin; rtpc != rtpcs->end; rtpc++) {
            fn_8223B688(&rtpcEntry.name, &rtpc->name);
            rtpcEntry.value = rtpc->value;
            error = self->vt->SetRTPCValue(self, fn_828648F0(&first, &rtpcEntry.name), rtpcEntry.value) < 0;
            fn_82864898(&first);
            if (error) {
                failed = 1;
            }
            fn_82230300(&rtpcEntry.name, 1, 0);
        }
    }
    if (switches != 0) {
        for (sw = switches->begin; sw != switches->end; sw++) {
            fn_8223B688(&switchEntry.group, &sw->group);
            fn_8223B688(&switchEntry.state, &sw->state);
            error = self->vt->SetSwitch(self, fn_828648F0(&first, &switchEntry.group),
                                        fn_828648F0(&second, &switchEntry.state)) < 0;
            fn_82864898(&first);
            fn_82864898(&second);
            if (error) {
                failed = 1;
            }
            fn_82230300(&switchEntry.state, 1, 0);
            fn_82230300(&switchEntry.group, 1, 0);
        }
    }
    return failed ? 0xa0200000 : 0x20200000;
}
