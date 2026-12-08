// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda2>@?A0x04b147a0@boxing@sport@olympus@@), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace boxing {
class Lambda_824E0020;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_824E0020(void) {
  return &typeid(olympus::sport::boxing::Lambda_824E0020);
}
