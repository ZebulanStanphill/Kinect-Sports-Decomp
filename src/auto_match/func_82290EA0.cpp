// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda1>@?A0xf2f0737d@ui@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace ui { class Lambda_82290EA0; }

extern "C" const void *fn_82290EA0(void)
{
    return &typeid(ui::Lambda_82290EA0);
}
