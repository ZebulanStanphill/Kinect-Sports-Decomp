#include "xdk/vectorintrinsics.h"

typedef struct String_824C5080 {
    char data[32];
} String_824C5080;

typedef struct State_824C5080 {
    char pad0[0x58];
    unsigned char ready;
    unsigned char pad59;
    unsigned char user;
    char pad5b[0x21];
    int status, connected;
} State_824C5080;

typedef struct Invite_824C5080 {
    char pad0[0x70];
    State_824C5080 *state;
    int pad74, profile;
} Invite_824C5080;

typedef struct Ref_824C5080 {
    Invite_824C5080 *invite;
    int *rep;
} Ref_824C5080;

typedef struct Request_824C5080 {
    const void *vt;
    char pad4[12];
    void *object;
} Request_824C5080;

typedef struct Owner_824C5080 {
    char pad0[0x44];
    void *invite;
    void *rep;
} Owner_824C5080;

typedef struct Self_824C5080 {
    int pad0;
    Owner_824C5080 *owner;
    int pad8;
    int active, profile, user;
    void *dialog;
    unsigned int action;
} Self_824C5080;

typedef struct World_824C5080 {
    char pad0[0x88];
    int active;
    char pad8c[0x60];
    const float *bounds;
} World_824C5080;

extern int lbl_832960A0[];
extern char lbl_821C098C[];
extern unsigned char lbl_832766F7;
extern void *lbl_832975B0;
extern float lbl_8218E8E8;
extern double fabs(double);
extern void fn_82517978(Ref_824C5080 *, void *, void *, int);
extern void *fn_8225C590(void);
extern void fn_8225D760(void *, Request_824C5080 *);
extern unsigned int fn_824C4278(int, int, void *);
extern void fn_82A1BFA0(int, char *, int);
extern void fn_825541F8(unsigned short *, const char *, int);
extern void fn_82297428(String_824C5080 *, const unsigned short *);
extern String_824C5080 *fn_822A32C0(String_824C5080 *, const String_824C5080 *);
extern String_824C5080 *fn_82230110(String_824C5080 *, const char *);
extern void fn_824C4370(Self_824C5080 *);
extern void fn_824C4EC8(Self_824C5080 *, String_824C5080 *, String_824C5080 *, int, String_824C5080 *,
                        String_824C5080 *);
extern World_824C5080 *fn_8249ABC0(void);
extern void fn_8249B5F0(World_824C5080 *, int, int, int, __vector4);
extern void fn_82297DB0(String_824C5080 *, int, int);
extern void *fn_82250A18(void);
extern void fn_822310D0(void *);
extern void fn_824C04E0(Owner_824C5080 *, int);
extern void fn_822315A0(int *);

static __forceinline unsigned char IsConnected(State_824C5080 *state)
{
    int status = state->status;
    if (status <= 0)
        return 0;
    if (status <= 3)
        return 0;
    if (status == 4)
        return state->connected == 1;
    return 0;
}

void fn_824C5080(Self_824C5080 *self)
{
    Ref_824C5080 ref;
    Invite_824C5080 *invite;
    if (lbl_832960A0[1] || self->active)
        return;
    ref.invite = 0;
    ref.rep = 0;
    fn_82517978(&ref, self->owner->invite, self->owner->rep, 0);
    invite = ref.invite;
    if (invite) {
        if (IsConnected(invite->state) && invite->state->ready) {
            void *service;
            char name[256];
            unsigned short wide[256];
            String_824C5080 second, first;
            self->active = 1;
            self->profile = invite->profile;
            service = fn_8225C590();
            self->user = invite->state->user;
            {
                Request_824C5080 request;
                request.object = &request;
                request.vt = lbl_821C098C;
                fn_8225D760(service, &request);
            }
            self->action = fn_824C4278(self->user, self->profile, service);
            fn_82A1BFA0(self->profile, name, 256);
            fn_825541F8(wide, name, 256);
            fn_82297428(&first, wide);
            fn_82297428(&second, wide);
            {
                String_824C5080 title6, format6, a6, b6;
                String_824C5080 title5, format5, a5, b5;
                String_824C5080 title4, format4, a4, b4;
                String_824C5080 title3, format3, a3, b3;
                String_824C5080 title2, format2, a2, b2;
                String_824C5080 title1, format1, a1, b1;
                String_824C5080 title0, format0, a0, b0;
                switch (self->action) {
                case 6: {
                    fn_824C4EC8(self, fn_82230110(&title6, "liveConnectError"),
                                fn_82230110(&format6, "liveinvite_PrimaryProfileSignedOut"), 0,
                                fn_822A32C0(&a6, &first), fn_822A32C0(&b6, &second));
                    break;
                }
                case 5: {
                    fn_824C4EC8(self, fn_82230110(&title5, "liveConnectError"),
                                fn_82230110(&format5, "liveinvite_ChangePrimaryRemoveSecondary"), 1,
                                fn_822A32C0(&a5, &first), fn_822A32C0(&b5, &second));
                    break;
                }
                case 4: {
                    fn_824C4EC8(self, fn_82230110(&title4, "liveConnectError"),
                                fn_82230110(&format4, "liveinvite_ChangePrimaryAddSecondary"), 1,
                                fn_822A32C0(&a4, &first), fn_822A32C0(&b4, &second));
                    break;
                }
                case 3: {
                    fn_824C4EC8(self, fn_82230110(&title3, "liveConnectError"),
                                fn_82230110(&format3, "liveinvite_ChangePrimarySecondaryCorrect"), 1,
                                fn_822A32C0(&a3, &first), fn_822A32C0(&b3, &second));
                    break;
                }
                case 2: {
                    fn_824C4EC8(self, fn_82230110(&title2, "liveConnectError"),
                                fn_82230110(&format2, "liveinvite_PrimaryCorrectRemoveSecondary"), 1,
                                fn_822A32C0(&a2, &first), fn_822A32C0(&b2, &second));
                    break;
                }
                case 1: {
                    fn_824C4EC8(self, fn_82230110(&title1, "liveConnectError"),
                                fn_82230110(&format1, "liveinvite_PrimaryCorrectAddSecondary"), 1,
                                fn_822A32C0(&a1, &first), fn_822A32C0(&b1, &second));
                    break;
                }
                case 0: {
                    if (lbl_832766F7) {
                        fn_824C4370(self);
                        break;
                    }
                    fn_824C4EC8(self, fn_82230110(&title0, "liveConnectError"),
                                fn_82230110(&format0, "liveConfirmInvite"), 1, fn_822A32C0(&a0, &first),
                                fn_822A32C0(&b0, &second));
                    break;
                }
                }
            }
            if (!fn_8249ABC0()->active) {
                const float *bounds = fn_8249ABC0()->bounds;
                float extent = (float)fabs((bounds[1] - bounds[3]) * lbl_8218E8E8 + bounds[3]);
                __vector4 axis = __VMXGetReg(68);
                fn_8249B5F0(fn_8249ABC0(), 1, 0, 0, __vmulfp(axis, __vspltw(__lvlx(&extent, 0), 0)));
            }
            fn_82297DB0(&second, 1, 0);
            fn_82297DB0(&first, 1, 0);
        } else {
            fn_822310D0(lbl_832975B0 ? lbl_832975B0 : fn_82250A18());
            fn_824C04E0(self->owner, 1);
        }
    }
    if (ref.rep)
        fn_822315A0(ref.rep);
}
