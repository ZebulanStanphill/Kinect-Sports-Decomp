#include <sstream>
extern "C" void fn_8223CD08(std::ios *self, std::streambuf *sb, bool isstd);
extern "C" std::string fn_822403C8(const std::stringbuf *sb);
extern "C" std::ostream &fn_82240158(std::ostream &os, const char *s);
extern "C" std::ostream &fn_8223B728(std::ostream &os, const std::string &s);
extern "C" std::ostream &fn_82520AC8(std::ostream &os, unsigned int v);
extern "C" void fn_8265CA20(void *p);
extern "C" std::string fn_82230110(const char *s);
template<> __forceinline void std::basic_ios<char, std::char_traits<char> >::init(std::basic_streambuf<char, std::char_traits<char> > *sb, bool isstd)
{
    fn_8223CD08(this, sb, isstd);
}
template<> __forceinline std::string std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char> >::str() const
{
    return fn_822403C8(this);
}
template<> void std::allocator<char>::deallocate(pointer p, size_type)
{
    fn_8265CA20(p);
}
class Obj_828C8AB8 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual std::string GetName(int arg);
};
struct Id_828C8AB8 { char b[16]; };
struct Req_828C8AB8 {
    char pad0[0x6c]; void *ctx; char pad70[0x10]; unsigned int syncNum; Id_828C8AB8 id;
};
extern "C" Obj_828C8AB8 *fn_8288F1E8(void *ctx, Id_828C8AB8 *id);
extern "C" std::string fn_828B5A20(Id_828C8AB8 *id, int arg, void *ctx);

extern "C" std::string fn_828C8AB8(Req_828C8AB8 *self, int arg)
{
    std::ostringstream os;
    Obj_828C8AB8 *obj = fn_8288F1E8(self->ctx, &self->id);
    fn_82520AC8(fn_82240158(fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(fn_82240158(os,
        "NetObjOwnershipRequest_c - "), "m_netObjID = "), fn_828B5A20(&self->id, arg, self->ctx)),
        " which is object "), obj ? obj->GetName(arg) : fn_82230110("(null)")),
        " and m_netObjSyncNum = "), self->syncNum);
    return os.str();
}
