// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda1>@?A0x36618ab3@boxing@sport@olympus@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace olympus {
namespace sport {
namespace boxing {
class Lambda_82320F40;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_82320F40(void) {
  return &typeid(olympus::sport::boxing::Lambda_82320F40);
}
