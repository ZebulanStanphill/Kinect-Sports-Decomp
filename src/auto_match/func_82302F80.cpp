// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda0>@?A0x5897a581@football@sport@olympus@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace olympus {
namespace sport {
namespace football {
class Lambda_82302F80;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_82302F80(void) {
  return &typeid(olympus::sport::football::Lambda_82302F80);
}
