typedef struct String_8228CF80 {
    union {
        char text[16];
        char *ptr;
    } buf; /* 0x00 */

    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
} String_8228CF80;

typedef struct Profile_8228CF80 {
    char pad0[0xd8];
    unsigned char isGuest; /* 0xd8 */
} Profile_8228CF80;

typedef struct Session_8228CF80 {
    Profile_8228CF80 *profile; /* 0x00 */
    char pad4[0x41];
    unsigned char enabled; /* 0x45 */
} Session_8228CF80;

typedef struct Strings_8228CF80 {
    int pad0[2];
    void *table; /* 0x08 */
} Strings_8228CF80;

typedef struct Dialog_8228CF80 {
    char pad0[0x41c];
    const void *vtable; /* 0x41c */
    char pad420[0x14];
} Dialog_8228CF80;

typedef struct Link_8228CF80 {
    void *data;
} Link_8228CF80;

typedef struct Menu_8228CF80 {
    char pad0[0x178];
    Dialog_8228CF80 *message; /* 0x178 */
    char pad17c[4];
    Link_8228CF80 link; /* 0x180 */
    char pad184[0x14];
    int result; /* 0x198 */
} Menu_8228CF80;

extern const char lbl_821A8C90[];
extern unsigned short lbl_820E975C;
extern Session_8228CF80 lbl_83265988;
extern Strings_8228CF80 lbl_83276728;
extern void *fn_8225C590(void);
extern Profile_8228CF80 *fn_8225DA18(void *players, unsigned int index);
extern unsigned int fn_82A1BFB8(unsigned int user, int privilege, int *result);
extern unsigned char fn_828EA610(Profile_8228CF80 *profile);
extern int fn_823AB470(Profile_8228CF80 *profile);
extern String_8228CF80 *fn_82E1DAA0(Profile_8228CF80 *profile);
extern int fn_82528BF8(void *table, const char *key, unsigned short *buf, int size, int a, int b);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *fmt, ...);
extern void *fn_8265C9E0(int size);
extern void fn_8228DEF8(void);
extern void fn_8228E0D0(void);
extern void fn_8229DCA8(Dialog_8228CF80 *dialog, const unsigned short *title, const unsigned short *text,
                        const unsigned short *yes, const unsigned short *no, void (*callback)(void),
                        Menu_8228CF80 *self, int one, int zero);

static __forceinline int HasLink(Link_8228CF80 *link)
{
    if (link == 0) {
        return 0;
    }
    return link->data != 0 ? 1 : 0;
}

static __forceinline const char *CStr(String_8228CF80 *s)
{
    return s->capacity >= 16 ? s->buf.ptr : s->buf.text;
}

void fn_8228CF80(Menu_8228CF80 *self)
{
    if (HasLink(&self->link) && lbl_83265988.enabled != 0) {
        unsigned short title[256] = {lbl_820E975C};
        unsigned short text[1024] = {lbl_820E975C};
        unsigned short message[1024] = {lbl_820E975C};
        unsigned short yes[256] = {lbl_820E975C};
        unsigned short no[256] = {lbl_820E975C};
        Profile_8228CF80 *profile;
        void (*callback)(void);
        Dialog_8228CF80 *mem;
        Dialog_8228CF80 *dialog;
        int allowed;
        unsigned int i;

        self->result = 0;
        allowed = 1;
        profile = lbl_83265988.profile;
        for (i = 0; i < 8; i++) {
            Profile_8228CF80 *player = fn_8225DA18(fn_8225C590(), i);

            if (player != 0 && player->isGuest == 0) {
                int privilege = 0;

                if (fn_82A1BFB8(i, 0xf7, &privilege) != 0 || privilege == 0) {
                    allowed = 0;
                }
            }
        }
        if (profile->isGuest == 0 && !fn_828EA610(profile)) {
            if (fn_823AB470(profile) == 0) {
                fn_82528BF8(lbl_83276728.table, "uploadTitle", title, 0x100, 0, 1);
                fn_82528BF8(lbl_83276728.table, "notLiveConnectedUpload", text, 0x400, 0, 1);
                fn_82528EE0(message, 0x400, L"%S\n%s", CStr(fn_82E1DAA0(profile)), text);
                fn_82528BF8(lbl_83276728.table, "OK", yes, 0x100, 0, 1);
                callback = fn_8228E0D0;
            } else if (allowed == 0) {
                fn_82528BF8(lbl_83276728.table, "uploadTitle", title, 0x100, 0, 1);
                fn_82528BF8(lbl_83276728.table, "userGeneratedContentDisabled", text, 0x400, 0, 1);
                fn_82528EE0(message, 0x400, L"%S\n%s", CStr(fn_82E1DAA0(profile)), text);
                fn_82528BF8(lbl_83276728.table, "OK", yes, 0x100, 0, 1);
                callback = fn_8228E0D0;
            } else {
                fn_82528BF8(lbl_83276728.table, "uploadTitle", title, 0x100, 0, 1);
                fn_82528BF8(lbl_83276728.table, "confirmUpload", text, 0x400, 0, 1);
                fn_82528EE0(message, 0x400, L"%S\n%s", CStr(fn_82E1DAA0(profile)), text);
                fn_82528BF8(lbl_83276728.table, "yes", yes, 0x100, 0, 1);
                fn_82528BF8(lbl_83276728.table, "no", no, 0x100, 0, 1);
                callback = fn_8228DEF8;
            }
        } else {
            fn_82528BF8(lbl_83276728.table, "uploadTitle", title, 0x100, 0, 1);
            fn_82528BF8(lbl_83276728.table, "guestCantUpload", message, 0x400, 0, 1);
            fn_82528BF8(lbl_83276728.table, "OK", yes, 0x100, 0, 1);
            callback = fn_8228E0D0;
        }
        mem = (Dialog_8228CF80 *)fn_8265C9E0(0x434);
        if (mem != 0) {
            mem->vtable = lbl_821A8C90;
            fn_8229DCA8(mem, title, message, yes, no, callback, self, 1, 0);
            dialog = mem;
        } else {
            dialog = 0;
        }
        self->message = dialog;
    }
}
