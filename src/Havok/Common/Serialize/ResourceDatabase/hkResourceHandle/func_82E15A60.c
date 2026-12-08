typedef struct Obj_82E15A60 Obj_82E15A60;

typedef struct ObjVt_82E15A60 {
    void *f00;
    void *f04;
    void *f08;
    void *f0C;
    void *(*getName)(Obj_82E15A60 *self, void *tmp);
    void *f14;
    void *f18;
    void *(*getClass)(Obj_82E15A60 *self);
} ObjVt_82E15A60;

struct Obj_82E15A60 {
    ObjVt_82E15A60 *vt;
};

typedef struct Container_82E15A60 {
    int pad[4];
    Obj_82E15A60 **data;
    int count;
} Container_82E15A60;

typedef struct Err_82E15A60 Err_82E15A60;

typedef struct ErrVt_82E15A60 {
    void *f00;
    void *f04;
    void *f08;
    void (*report)(Err_82E15A60 *self, int level, unsigned int id,
                   const char *text, const char *file, int line);
} ErrVt_82E15A60;

struct Err_82E15A60 {
    ErrVt_82E15A60 *vt;
};

extern void fn_82CE7EE0(void *tmp);
extern void fn_82CE7E68(void *tmp);
extern int fn_82CFBBF0(void *name, void *other);
extern char *fn_82CEAC60(char *ret, void *cls, void *other);
extern void fn_82CEE578(void *stream, char *buf, int size);
extern const char *fn_82CEAC20(void *cls);
extern void *fn_82CEDB38(void *stream, const char *s);
extern void fn_82CED958(void *stream);
extern Err_82E15A60 *lbl_8323B464;

Obj_82E15A60 *fn_82E15A60(Container_82E15A60 *c, void *name, void *cls,
                          Obj_82E15A60 *prev)
{
    int i;

    i = 0;
    while (prev != 0 && i < c->count) {
        if (c->data[i++] == prev)
            break;
    }

    for (; i < c->count; i++) {
        Obj_82E15A60 *obj = c->data[i];
        if (name != 0) {
            int tmp[12];
            int r;
            fn_82CE7EE0(tmp);
            r = fn_82CFBBF0(name, obj->vt->getName(obj, tmp));
            if (r != 0) {
                fn_82CE7E68(tmp);
                continue;
            }
            fn_82CE7E68(tmp);
        }
        if (cls != 0) {
            void *k = obj->vt->getClass(obj);
            if (cls != k) {
                char ret[8];
                if (*fn_82CEAC60(ret, cls, k) == 0) {
                    if (name != 0) {
                        int stream[6];
                        char text[0x200];
                        const char *kName;
                        const char *clsName;
                        void *s;
                        fn_82CEE578(stream, text, 0x200);
                        kName = fn_82CEAC20(k);
                        clsName = fn_82CEAC20(cls);
                        s = fn_82CEDB38(stream, "Class mismatch, cannot resolve link: ");
                        s = fn_82CEDB38(s, clsName);
                        s = fn_82CEDB38(s, " != ");
                        fn_82CEDB38(s, kName);
                        lbl_8323B464->vt->report(lbl_8323B464, 1, 0xf034ed22, text,
                                                 ".\\ResourceDatabase\\hkResourceHandle.cpp", 0x139);
                        fn_82CED958(stream);
                        return 0;
                    }
                    continue;
                }
            }
        }
        return obj;
    }
    return 0;
}
