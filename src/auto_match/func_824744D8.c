typedef struct Val_824744D8 {
    int w0;
    int type;

    union {
        void *p;
        unsigned char b;
        double d;
    } u;
} Val_824744D8;

typedef struct Ref_824744D8 {
    void *p;
    void *rc;
} Ref_824744D8;

typedef struct G_824744D8 {
    int pad0;
    int h4;
} G_824744D8;

typedef struct Path_824744D8 {
    void *data;
} Path_824744D8;

typedef struct Obj_824744D8 {
    char pad0[0x50];
    void *movie; /* 0x50 */
    char pad54[4];
    Path_824744D8 path; /* 0x58 */
} Obj_824744D8;

extern unsigned short lbl_820E975C;
extern G_824744D8 lbl_83276728;
extern void *fn_8266EC60(void);
extern Ref_824744D8 *fn_8266EE08(Ref_824744D8 *out, void *a, Path_824744D8 *path, int c, int d, int e);
extern void fn_823F2E20(void **dst, Ref_824744D8 *src);
extern void fn_822315A0(void *p);
extern void fn_82528BF8(int table, const char *name, unsigned short *text, int size, int a, int b);
extern void fn_82273CD8(Val_824744D8 *v, int type);
extern void fn_82273C88(Val_824744D8 *v);
extern void fn_82672F30(void *movie, const char *name, unsigned int type, Val_824744D8 *values,
                        unsigned int count, unsigned int index);
extern void fn_82672D50(void *movie, const char *name, unsigned int type, Val_824744D8 *values,
                        unsigned int count);
extern void fn_82672C20(void *movie, const char *name, Val_824744D8 *args, int n);
extern void fn_8266F628(void *movie, int value);

static __forceinline int HasPath(Path_824744D8 *path)
{
    if (path == 0) {
        return 0;
    }
    return path->data != 0 ? 1 : 0;
}

void fn_824744D8(Obj_824744D8 *self)
{
    Path_824744D8 *path = &self->path;
    Ref_824744D8 tmp;
    Val_824744D8 v;
    void **movie;

    if (HasPath(path)) {
        unsigned short text[0x100] = {lbl_820E975C};

        movie = &self->movie;
        fn_823F2E20(movie, fn_8266EE08(&tmp, fn_8266EC60(), path, 0, 1, 0));
        if (tmp.rc != 0) {
            fn_822315A0(tmp.rc);
        }
        v.w0 = 0;
        v.type = 0;
        fn_82528BF8(lbl_83276728.h4, "attraction_raisehand", text, 0x100, 0, 1);
        fn_82273CD8(&v, 5);
        v.u.p = text;
        fn_82672F30(*movie, "_root.mc_prompt.txt_title.text", 0, &v, 1, 1);
        fn_82528BF8(lbl_83276728.h4, "attraction_saveexplain", text, 0x100, 0, 1);
        fn_82273CD8(&v, 5);
        v.u.p = text;
        fn_82672D50(*movie, "_root.setSavingInfoText", 0, &v, 1);
        fn_82528BF8(lbl_83276728.h4, "attraction_tunermessage", text, 0x100, 0, 1);
        fn_82273CD8(&v, 5);
        v.u.p = text;
        fn_82672D50(*movie, "_root.setTunerText", 0, &v, 1);
        fn_82528BF8(lbl_83276728.h4, "attraction_copyright", text, 0x100, 0, 1);
        fn_82273CD8(&v, 5);
        v.u.p = text;
        fn_82672D50(*movie, "_root.setCopyright", 0, &v, 1);
        fn_82672C20(*movie, "_root.hideSavingInfo", 0, 0);
        fn_82672C20(*movie, "_root.mc_prompt.show", 0, 0);
        fn_8266F628(*movie, 0);
        fn_82273C88(&v);
    }
}
