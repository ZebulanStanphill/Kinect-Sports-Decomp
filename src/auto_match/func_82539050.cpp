// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace (??_R0?AV<lambda4>@?A0x1b654e61@Live@@), whose
// mangled name a unit cannot write; the data symbol is renamed (see renames map).
namespace Live { class Lambda_82539050; }

extern "C" const void *fn_82539050(void)
{
    return &typeid(Live::Lambda_82539050);
}
