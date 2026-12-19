// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda0>@?A0x243f83bf@ui@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace ui { class Lambda_8228E770; }

extern "C" const void *fn_8228E770(void)
{
    return &typeid(ui::Lambda_8228E770);
}
