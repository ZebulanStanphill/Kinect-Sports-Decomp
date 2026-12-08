// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace (??_R0?AV<lambda0>@?A0x06766957@ui@@@8), whose
// mangled name a unit cannot write; the data symbol is renamed (see renames map).
namespace ui { class Lambda_822A1008; }

extern "C" const void *fn_822A1008(void)
{
    return &typeid(ui::Lambda_822A1008);
}
