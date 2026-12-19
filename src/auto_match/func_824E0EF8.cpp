// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda0>@?A0x8dc45382@boxing@sport@olympus@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace olympus {
namespace sport {
namespace boxing {
class Lambda_824E0EF8;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_824E0EF8(void) {
  return &typeid(olympus::sport::boxing::Lambda_824E0EF8);
}
