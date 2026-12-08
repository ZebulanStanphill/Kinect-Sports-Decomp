// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace (??_R0?AV<lambda1>@?A0xf2f0737d@ui@@@8), whose
// mangled name a unit cannot write; the data symbol is renamed (see renames map).
namespace ui { class Lambda_82290EA0; }

extern "C" const void *fn_82290EA0(void)
{
    return &typeid(ui::Lambda_82290EA0);
}
