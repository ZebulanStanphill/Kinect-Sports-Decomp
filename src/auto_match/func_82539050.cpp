// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda4>@?A0x1b654e61@Live@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace Live { class Lambda_82539050; }

extern "C" const void *fn_82539050(void)
{
    return &typeid(Live::Lambda_82539050);
}
