// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace (??_R0?AV<lambda0>@?A0xc2892ca7@oobe@olympus@@@8), whose
// mangled name a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus { namespace oobe { class Lambda_8249CEC0; } }

extern "C" const void *fn_8249CEC0(void)
{
    return &typeid(olympus::oobe::Lambda_8249CEC0);
}
