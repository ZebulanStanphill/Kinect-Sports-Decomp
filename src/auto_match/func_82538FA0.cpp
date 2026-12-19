// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda0>@?A0x1b654e61@Live@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace Live { class Lambda_82538FA0; }

extern "C" const void *fn_82538FA0(void)
{
    return &typeid(Live::Lambda_82538FA0);
}
