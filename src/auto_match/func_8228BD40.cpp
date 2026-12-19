// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda4>@?A0xd98b30e9@ui@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace ui { class Lambda_8228BD40; }

extern "C" const void *fn_8228BD40(void)
{
    return &typeid(ui::Lambda_8228BD40);
}
