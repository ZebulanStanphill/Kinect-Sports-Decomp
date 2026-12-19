// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda3>@?A0x6369a601@network@olympus@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace olympus {
namespace network {
class Lambda_822B2B28;
}
} // namespace olympus

extern "C" const void *fn_822B2B28(void) {
  return &typeid(olympus::network::Lambda_822B2B28);
}
