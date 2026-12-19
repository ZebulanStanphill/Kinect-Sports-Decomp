// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda0>@?A0xd0178ad8@bowling@sport@olympus@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace olympus {
namespace sport {
namespace bowling {
class Lambda_823620D8;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_823620D8(void) {
  return &typeid(olympus::sport::bowling::Lambda_823620D8);
}
