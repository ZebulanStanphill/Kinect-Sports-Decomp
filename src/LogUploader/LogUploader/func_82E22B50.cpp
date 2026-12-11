#include <string>
#include <string.h>

struct Scope_82E22B50;
struct Conn_82E22B50;
struct Req_82E22B50;
struct Iface_82E22B50;

extern "C" {
void fn_8251C390(Scope_82E22B50 *, const char *, int);
void fn_829E53B0(Scope_82E22B50 *);
void *fn_8265C9E0(unsigned int);
struct Factory_82E22B50 *fn_830B4B18(void *, int);
struct Factory_82E22B50 *fn_830B49C0(void *);
void fn_830B35A0(Req_82E22B50 *);
void fn_830B3F50(Req_82E22B50 *, Iface_82E22B50 *);
void fn_830B4260(Req_82E22B50 *, const char *);
void fn_830B41A0(Req_82E22B50 *, const char *);
void fn_830B36C8(Req_82E22B50 *, const char *);
void fn_830B42C0(Req_82E22B50 *, int);
void fn_830B4320(Req_82E22B50 *, char *);
void fn_830B4200(Req_82E22B50 *, const char *);
void fn_830B3440(Req_82E22B50 *);
void fn_830B3608(Req_82E22B50 *);
void fn_82230300(void *, int, int);
void fn_8223DFF0(void *, const char *, unsigned int);
void fn_830B3728(Conn_82E22B50 *, int, int);
int fn_82D7E470(Conn_82E22B50 *);
int fn_830B3B68(Conn_82E22B50 *, Req_82E22B50 *, int);
void fn_830B3770(Conn_82E22B50 *);
}

struct Scope_82E22B50 {
    int d[4];

    __forceinline Scope_82E22B50(const char *file, int line)
    {
        fn_8251C390(this, file, line);
    }

    __forceinline ~Scope_82E22B50()
    {
        fn_829E53B0(this);
    }
};

struct Req_82E22B50 {
    int d[68];

    __forceinline Req_82E22B50()
    {
        fn_830B35A0(this);
    }

    __forceinline ~Req_82E22B50()
    {
        fn_830B3608(this);
    }
};

struct Conn_82E22B50 {
    int d[4];

    __forceinline Conn_82E22B50(int timeout, int flag)
    {
        fn_830B3728(this, timeout, flag);
    }

    __forceinline ~Conn_82E22B50()
    {
        fn_830B3770(this);
    }
};

struct Str_82E22B50 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int res;

    __forceinline Str_82E22B50(const char *text)
    {
        fn_82230300(this, 0, 0);
        fn_8223DFF0(this, text, strlen(text));
    }

    __forceinline ~Str_82E22B50()
    {
        fn_82230300(this, 1, 0);
    }
};

struct IfaceVt_82E22B50 {
    void *f0;
    void *f1;
    int (*Get)(Iface_82E22B50 *, char *, int *);
    void (*Set3)(Iface_82E22B50 *, int);
    void *f4;
    void (*Set5)(Iface_82E22B50 *, int);
};

struct Iface_82E22B50 {
    IfaceVt_82E22B50 *vt;
};

struct Factory_82E22B50;

struct FactoryVt_82E22B50 {
    void (*Destroy)(Factory_82E22B50 *, int);
    Iface_82E22B50 *(*Create)(Factory_82E22B50 *);
};

struct Factory_82E22B50 {
    FactoryVt_82E22B50 *vt;
};

extern "C" int fn_82E22B50(int a1, const char *path, const char *str, unsigned char flag, int p5, int p6,
                           int p7, int p8)
{
    Scope_82E22B50 scope(".\\LogUploader.cpp", 0x32);
    const char *name;
    Factory_82E22B50 *f;
    Iface_82E22B50 *it;
    void *m;
    int size;
    char buf[32];
    int ok;

    name = strrchr(path, '\\');
    if (name == 0) {
        name = strrchr(path, '/');
        if (name == 0)
            name = path;
        else
            name++;
    } else
        name++;

    if (flag) {
        m = fn_8265C9E0(0xc);
        f = m ? fn_830B4B18(m, p5) : 0;
    } else {
        m = fn_8265C9E0(8);
        f = m ? fn_830B49C0(m) : 0;
    }

    it = f->vt->Create(f);
    it->vt->Set3(it, p6);
    it->vt->Set5(it, p8);
    size = 0x20;
    if (it->vt->Get(it, buf, &size) < 0) {
        f->vt->Destroy(f, 1);
        return 0;
    }

    Req_82E22B50 req;
    fn_830B3F50(&req, it);
    fn_830B4260(&req, "FaBlEiNtErNeTeXpLoDeR");
    fn_830B41A0(&req, name);
    fn_830B36C8(&req, path);
    fn_830B42C0(&req, p7);
    fn_830B4320(&req, buf);

    Str_82E22B50 s(str);
    ((std::string &)s).push_back('#');
    fn_830B4200(&req, ((std::string &)s).c_str());

    ok = 1;
    Conn_82E22B50 conn(120000, 1);
    if (fn_82D7E470(&conn) < 0) {
        ok = 0;
    } else if (fn_830B3B68(&conn, &req, 0) < 0) {
        ok = 0;
    } else {
        ok = fn_82D7E470(&conn) < 0 ? 0 : ok;
    }
    fn_830B3440(&req);
    f->vt->Destroy(f, 1);
    return ok;
}
