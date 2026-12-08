#include <string>
#include <string.h>

struct Scope_82E22B50 { int d[4]; };
struct Conn_82E22B50 { int d[4]; };
struct Req_82E22B50 { int d[68]; };
struct Str_82E22B50 {
    union { char buf[16]; char *ptr; } u;
    unsigned int size;
    unsigned int res;
};

struct Iface_82E22B50;
struct IfaceVt_82E22B50 {
    void *f0;
    void *f1;
    int (*Get)(Iface_82E22B50 *, char *, int *);
    void (*Set3)(Iface_82E22B50 *, int);
    void *f4;
    void (*Set5)(Iface_82E22B50 *, int);
};
struct Iface_82E22B50 { IfaceVt_82E22B50 *vt; };

struct Factory_82E22B50;
struct FactoryVt_82E22B50 {
    void (*Destroy)(Factory_82E22B50 *, int);
    Iface_82E22B50 *(*Create)(Factory_82E22B50 *);
};
struct Factory_82E22B50 { FactoryVt_82E22B50 *vt; };

extern "C" {
void fn_8251C390(Scope_82E22B50 *, const char *, int);
void fn_829E53B0(Scope_82E22B50 *);
void *fn_8265C9E0(unsigned int);
Factory_82E22B50 *fn_830B4B18(void *, int);
Factory_82E22B50 *fn_830B49C0(void *);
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
void fn_82230300(Str_82E22B50 *, int, int);
void fn_8223DFF0(Str_82E22B50 *, const char *, unsigned int);
void fn_830B3728(Conn_82E22B50 *, int, int);
int fn_82D7E470(Conn_82E22B50 *);
int fn_830B3B68(Conn_82E22B50 *, Req_82E22B50 *, int);
void fn_830B3770(Conn_82E22B50 *);
}

static __forceinline unsigned int StrLen_82E22B50(const char *p)
{
    const char *e = p;
    while (*e++ != '\0')
        ;
    return (unsigned int)(e - p - 1);
}

extern "C" int fn_82E22B50(int a1, const char *path, const char *str, unsigned char flag,
                           int p5, int p6, int p7, int p8)
{
    int size;
    Str_82E22B50 s;
    Conn_82E22B50 conn;
    Scope_82E22B50 scope;
    char buf[32];
    Req_82E22B50 req;
    const char *name;
    const char *sep;
    Factory_82E22B50 *f;
    Iface_82E22B50 *it;
    void *m;
    int ok;

    fn_8251C390(&scope, ".\\LogUploader.cpp", 0x32);
    sep = (const char *)strrchr(path, '\\');
    if (sep != 0 || (sep = (const char *)strrchr(path, '/')) != 0)
        name = sep + 1;
    else
        name = path;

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
        fn_829E53B0(&scope);
        return 0;
    }

    fn_830B35A0(&req);
    fn_830B3F50(&req, it);
    fn_830B4260(&req, "FaBlEiNtErNeTeXpLoDeR");
    fn_830B41A0(&req, name);
    fn_830B36C8(&req, path);
    fn_830B42C0(&req, p7);
    fn_830B4320(&req, buf);

    fn_82230300(&s, 0, 0);
    fn_8223DFF0(&s, str, StrLen_82E22B50(str));
    {
        std::string *ss = (std::string *)&s;
        ss->insert(ss->end(), '#');
        fn_830B4200(&req, ss->c_str());
    }

    ok = 1;
    fn_830B3728(&conn, 120000, 1);
    if (fn_82D7E470(&conn) < 0 || fn_830B3B68(&conn, &req, 0) < 0) {
        ok = 0;
    } else {
        ok = (fn_82D7E470(&conn) >= 0) ? ok : 0;
    }
    fn_830B3440(&req);
    f->vt->Destroy(f, 1);
    fn_830B3770(&conn);
    fn_82230300(&s, 1, 0);
    fn_830B3608(&req);
    fn_829E53B0(&scope);
    return ok;
}
