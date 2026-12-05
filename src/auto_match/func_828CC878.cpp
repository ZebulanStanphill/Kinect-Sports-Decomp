#include <sstream>
extern "C" void fn_8223CD08(std::ios *self, std::streambuf *sb, bool isstd);
extern "C" std::string fn_822403C8(const std::stringbuf *sb);
extern "C" std::ostream &fn_82240158(std::ostream &os, const char *s);
extern "C" std::ostream &fn_8223B728(std::ostream &os, const std::string &s);
extern "C" std::ostream &fn_82520AC8(std::ostream &os, unsigned int v);
extern "C" std::ostream &fn_8223FBB0(std::ostream &os, unsigned char c);
extern "C" void fn_8265CA20(void *p);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *sb,
                                                   bool isstd)
{
    fn_8223CD08(this, sb, isstd);
}

template <>
__forceinline std::string
std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char>>::str() const
{
    return fn_822403C8(this);
}

template <> void std::allocator<char>::deallocate(pointer p, size_type)
{
    fn_8265CA20(p);
}

struct Scope_828CC878;
struct Def_828CC878;

struct ScopeVtbl_828CC878 {
    void *slots[3];
    std::string (*Describe)(Scope_828CC878 *self, int detail, void *key); /* 0x0c */
};

struct Scope_828CC878 {
    ScopeVtbl_828CC878 *vtbl;
};

struct DefVtbl_828CC878 {
    void *slots[10];
    std::string (*Describe)(Def_828CC878 *self, int detail, void *value, void *owner); /* 0x28 */
};

struct Def_828CC878 {
    DefVtbl_828CC878 *vtbl;
};

struct NetVarMsg_828CC878 {
    char pad00[0x6c];
    void *owner; /* 0x6c */
    char pad70[0x10];
    Scope_828CC878 *scope; /* 0x80 */
    int pad84;
    char key[0x10];        /* 0x88 */
    char value[0x10];      /* 0x98 */
    int defIndex;          /* 0xa8 */
    unsigned char syncNum; /* 0xac */
};

extern "C" Def_828CC878 *fn_828A12F0(void *owner, int index);
extern "C" unsigned int fn_82897B18(Scope_828CC878 *scope);
extern "C" const std::string &fn_82897BE8(Scope_828CC878 *scope);

extern "C" std::string fn_828CC878(NetVarMsg_828CC878 *m, int detail)
{
    std::ostringstream os;
    Def_828CC878 *def = fn_828A12F0(m->owner, m->defIndex);
    void *owner = m->owner;
    fn_82240158(
        fn_8223B728(
            fn_82240158(
                fn_8223FBB0(
                    fn_82240158(
                        fn_82520AC8(
                            fn_82240158(
                                fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(os, "NetVarMsg_c - scope {"),
                                                                    def->vtbl->Describe(def, detail, m->value,
                                                                                        owner)),
                                                        "}, def id {\""),
                                            fn_82897BE8(m->scope)),
                                "\", "),
                            fn_82897B18(m->scope)),
                        "}, sync num {"),
                    m->syncNum),
                "}, value {"),
            m->scope->vtbl->Describe(m->scope, detail, m->key)),
        "}");
    return os.str();
}
