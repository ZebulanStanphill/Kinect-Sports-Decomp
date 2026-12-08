// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace (??_R0?AV<lambda4>@?A0xd98b30e9@ui@@@8), whose
// mangled name a unit cannot write; the data symbol is renamed (see renames map).
namespace ui { class Lambda_8228BD40; }

extern "C" const void *fn_8228BD40(void)
{
    return &typeid(ui::Lambda_8228BD40);
}
