// Kinect Sports retail 4D5308C9, function 0x8247D008 (372 bytes).
// Guest warning prompt (fn_82480E80 shape): for mode 1, loads the title, content, "yes" and "no"
// strings and creates the 0x434-byte message box with fn_8247D180 as its callback; otherwise just
// sets the owner's flag at +0x78.

typedef struct G_8247D008 {
    int pad0;
    int pad4;
    int h8;
} G_8247D008;

typedef struct Owner_8247D008 {
    char pad0[0x74];
    void *dialog;
    int flag;
    int value;
} Owner_8247D008;

typedef struct Request_8247D008 {
    int mode;
    int pad4;
    int pad8;
    int value;
    Owner_8247D008 *owner;
} Request_8247D008;

typedef struct New_8247D008 {
    char pad[0x41c];
    void *vt;
    char pad2[0x14];
} New_8247D008;

extern unsigned short lbl_820E975C;
extern G_8247D008 lbl_83276728;
extern char lbl_821A8C90[];
extern void fn_82528BF8(int, const char *, void *, int, int, int);
extern void *fn_8265C9E0(int);
extern void fn_8247D180(void);
extern void fn_8229DCA8(void *, void *, void *, void *, void *, void (*)(void), void *, int, int);

static __forceinline New_8247D008 *create_dlg(void *title, void *content, void *yes, void *no,
                                              Owner_8247D008 *owner)
{
    New_8247D008 *n = (New_8247D008 *)fn_8265C9E0(0x434);
    if (n != 0) {
        n->vt = lbl_821A8C90;
        fn_8229DCA8(n, title, content, yes, no, fn_8247D180, owner, 1, 0);
        return n;
    }
    return 0;
}

void fn_8247D008(Request_8247D008 *r)
{
    Owner_8247D008 *owner = r->owner;
    unsigned short title[0x100] = {lbl_820E975C};
    unsigned short content[0x400] = {lbl_820E975C};
    unsigned short yes[0x100] = {lbl_820E975C};
    unsigned short no[0x100] = {lbl_820E975C};

    if (r->mode == 1) {
        fn_82528BF8(lbl_83276728.h8, "guest_warning_title", title, 0x100, 0, 1);
        fn_82528BF8(lbl_83276728.h8, "guest_warning_content", content, 0x400, 0, 1);
        fn_82528BF8(lbl_83276728.h8, "yes", yes, 0x100, 0, 1);
        fn_82528BF8(lbl_83276728.h8, "no", no, 0x100, 0, 1);
        owner->value = r->value;
        owner->dialog = create_dlg(title, content, yes, no, owner);
    } else {
        owner->flag = 1;
    }
}
