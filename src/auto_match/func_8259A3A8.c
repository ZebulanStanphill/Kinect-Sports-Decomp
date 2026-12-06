unsigned int strlen(const char *s);

typedef struct String_8259A3A8 {
    char storage[0x40];
} String_8259A3A8;

typedef struct Settings_8259A3A8 {
    char data[0x134];
} Settings_8259A3A8;

typedef struct Archive_8259A3A8 {
    char *vt;
    char pad004[0x30];
    char name[0x34];            /* 0x034 */
    Settings_8259A3A8 settings; /* 0x068 */
    int flags;                  /* 0x19c */
    char file[0x4];             /* 0x1a0 */
} Archive_8259A3A8;

extern char lbl_821CAC50[];

extern unsigned int fn_827D96A0(void *file);
extern void fn_8256D3A8(String_8259A3A8 *s, const char *text);
extern void fn_827D9FB0(Archive_8259A3A8 *self, String_8259A3A8 *path, int *a, int *b, unsigned int *id,
                        void *owner, int *c);
extern void fn_8256D798(String_8259A3A8 *s, int built, unsigned int size);
extern void fn_827D9630(void *dst, void *file);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern void fn_8256D810(void *s, const char *text, unsigned int count);

Archive_8259A3A8 *fn_8259A3A8(Archive_8259A3A8 *self, Settings_8259A3A8 *settings, int flags, void *owner,
                              void *file, int indexed)
{
    int a;
    int b;
    unsigned int id;
    int c;
    String_8259A3A8 path;
    char buf[0x104];

    c = 0;
    id = fn_827D96A0(file);
    b = 0;
    a = 0;
    fn_8256D3A8(&path, "");
    fn_827D9FB0(self, &path, &a, &b, &id, owner, &c);
    fn_8256D798(&path, 1, 0);
    self->vt = lbl_821CAC50;
    self->settings = *settings;
    self->flags = flags;
    fn_827D9630(self->file, file);
    if (indexed != 0) {
        fn_8256D810(self->name, "index.txt", 9);
    } else {
        fn_82526C70(buf, 0x104, "%08x", fn_827D96A0(file));
        fn_8256D810(self->name, buf, strlen(buf));
    }
    return self;
}
