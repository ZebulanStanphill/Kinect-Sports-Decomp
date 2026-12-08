// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0x8fd05b9b@boxing@sport@olympus@@), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace boxing {
class Lambda_824DF960;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_824DF960(void) {
  return &typeid(olympus::sport::boxing::Lambda_824DF960);
}
