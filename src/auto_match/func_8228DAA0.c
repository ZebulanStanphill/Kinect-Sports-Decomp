/* Closes the upload progress dialog and, when the result is to be shown and the player is online,
   opens a message box with the upload title and the message for the upload result. */
typedef struct G_8228DAA0 {
    int pad0;
    int pad4;
    int h8;
} G_8228DAA0;

typedef struct Glob_8228DAA0 {
    unsigned int user;
    char pad4[0x41];
    unsigned char online;
} Glob_8228DAA0;

typedef struct Str_8228DAA0 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int capacity;
} Str_8228DAA0;

typedef struct Obj_8228DAA0 {
    char pad[0x178];
    void *dlg; /* 0x178 */
    char pad17c[0x8];
    int succeeded; /* 0x184 */
    int uploading; /* 0x188 */
} Obj_8228DAA0;

typedef struct Dialog_8228DAA0 {
    char pad0[0x41c];
    void *vt; /* 0x41c */
    char pad1[0x434 - 0x420];
} Dialog_8228DAA0;

extern unsigned short lbl_820E975C;
extern G_8228DAA0 lbl_83276728;
extern Glob_8228DAA0 lbl_83265988;
extern char lbl_821A8C90[];
extern void fn_8229E090(void *dlg, int a, int b);
extern void fn_82528BF8(int, const char *, void *, int, int, int);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *fmt, ...);
extern Str_8228DAA0 *fn_82E1DAA0(unsigned int user);
extern void *fn_8265C9E0(unsigned int size);
extern int fn_8229DCA8(void *self, unsigned short *a, unsigned short *b, unsigned short *c, char *name,
                       void *cb, void *owner, int x, int y);
extern void fn_8228E0D0(void);

void fn_8228DAA0(Obj_8228DAA0 *o, int result, int show)
{
    if (o->dlg != 0) {
        fn_8229E090(o->dlg, 0, 1);
        o->dlg = 0;
    }
    o->uploading = 0;
    if (show != 0 && lbl_83265988.online != 0) {
        unsigned int user = lbl_83265988.user;
        unsigned short title[0x100] = {lbl_820E975C};
        unsigned short text[0x400] = {lbl_820E975C};
        unsigned short content[0x400] = {lbl_820E975C};
        unsigned short ok[0x100] = {lbl_820E975C};
        Str_8228DAA0 *name;
        Dialog_8228DAA0 *dlg;
        int quota = 0;

        fn_82528BF8(lbl_83276728.h8, "uploadTitle", title, 0x100, 0, 1);
        switch (result) {
        case 1:
            fn_82528BF8(lbl_83276728.h8, "uploadError", text, 0x400, 0, 1);
            break;
        case 2:
            fn_82528BF8(lbl_83276728.h8, "uploadServerUnavailable", text, 0x400, 0, 1);
            break;
        case 11:
            o->succeeded = 0;
            fn_82528BF8(lbl_83276728.h8, "uploadSucceeded", text, 0x400, 0, 1);
            break;
        case 12:
            fn_82528BF8(lbl_83276728.h8, "uploadCancelled", text, 0x400, 0, 1);
            break;
        case 14:
            fn_82528BF8(lbl_83276728.h8, "uploadSoftQuotaReached", text, 0x400, 0, 1);
            quota = 1;
            break;
        case 15:
            fn_82528BF8(lbl_83276728.h8, "uploadHardQuotaReached", text, 0x400, 0, 1);
            quota = 1;
            break;
        case 16:
            fn_82528BF8(lbl_83276728.h8, "uploadServerBusy", text, 0x400, 0, 1);
            break;
        default:
            fn_82528BF8(lbl_83276728.h8, "uploadServerUnavailable", text, 0x400, 0, 1);
            break;
        }
        if (!quota) {
            name = fn_82E1DAA0(user);
            fn_82528EE0(content, 0x400, L"%S\n%s", name->capacity >= 16 ? name->u.ptr : name->u.buf, text);
        } else {
            fn_82528EE0(content, 0x400, L"%s", text);
        }
        fn_82528BF8(lbl_83276728.h8, "OK", ok, 0x100, 0, 1);
        dlg = (Dialog_8228DAA0 *)fn_8265C9E0(0x434);
        if (dlg != 0) {
            dlg->vt = lbl_821A8C90;
            fn_8229DCA8(dlg, title, content, ok, 0, (void *)fn_8228E0D0, o, 1, 0);
        } else {
            dlg = 0;
        }
        o->dlg = dlg;
    }
}
