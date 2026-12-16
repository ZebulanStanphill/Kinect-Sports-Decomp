typedef struct G_8228DEF8 {
    int pad0;
    int pad4;
    int h8;
} G_8228DEF8;

typedef struct Glob_8228DEF8 {
    unsigned int user;
    char pad4[0x41];
    unsigned char online;
} Glob_8228DEF8;

typedef struct Str_8228DEF8 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int capacity;
} Str_8228DEF8;

typedef struct New_8228DEF8 {
    char pad[0x41c];
    void *vt;
    char pad2[0x14];
} New_8228DEF8;

typedef struct Obj_8228DEF8 {
    char pad[0x178];
    New_8228DEF8 *dlg;
    char pad17c[0xc];
    int closed;
} Obj_8228DEF8;

extern unsigned short lbl_820E975C;
extern G_8228DEF8 lbl_83276728;
extern Glob_8228DEF8 lbl_83265988;
extern char lbl_821A8C90[];
extern void fn_82528BF8(int, const char *, void *, int, int, int);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *fmt, ...);
extern Str_8228DEF8 *fn_82E1DAA0(unsigned int user);
extern void *fn_8265C9E0(int);
extern void fn_8228E120(void);
extern void fn_8229DCA8(void *, void *, void *, void *, void *, void (*)(void), void *, int, int);
extern int fn_8229E090(void *dlg, int a, int b);
extern void fn_8229E410(void *p);

void fn_8228DEF8(unsigned int state, Obj_8228DEF8 *o)
{
    switch (state) {
    case 0:
        o->closed = 1;
        if (o->dlg != 0) {
            fn_8229E090(o->dlg, 0, 1);
            o->dlg = 0;
        }
        if (lbl_83265988.online != 0) {
            unsigned short title[0x100] = {lbl_820E975C};
            unsigned short building[0x400] = {lbl_820E975C};
            unsigned short content[0x400] = {lbl_820E975C};
            unsigned short cancel[0x100] = {lbl_820E975C};
            unsigned int user = lbl_83265988.user;
            Str_8228DEF8 *name;
            New_8228DEF8 *dlg;
            fn_82528BF8(lbl_83276728.h8, "uploadTitle", title, 0x100, 0, 1);
            fn_82528BF8(lbl_83276728.h8, "buildingVideo", building, 0x400, 0, 1);
            name = fn_82E1DAA0(user);
            fn_82528EE0(content, 0x400, L"%S\n%s", name->capacity >= 16 ? name->u.ptr : name->u.buf,
                        building);
            fn_82528BF8(lbl_83276728.h8, "cancelUpload", cancel, 0x100, 0, 1);
            dlg = (New_8228DEF8 *)fn_8265C9E0(0x434);
            if (dlg != 0) {
                dlg->vt = lbl_821A8C90;
                fn_8229DCA8(dlg, title, content, cancel, 0, fn_8228E120, o, 1, 1);
            } else {
                dlg = 0;
            }
            o->dlg = dlg;
        }
        break;
    case 1:
        if (o->dlg != 0) {
            fn_8229E090(o->dlg, 0, 1);
            o->dlg = 0;
        }
        break;
    }
}
