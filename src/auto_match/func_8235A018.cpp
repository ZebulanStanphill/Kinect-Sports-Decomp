// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace (??_R0?AV<lambda0>@?A0xa037c962@sport@olympus@@@8), whose
// mangled name a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus { namespace sport { class Lambda_8235A018; } }

extern "C" const void *fn_8235A018(void)
{
    return &typeid(olympus::sport::Lambda_8235A018);
}
