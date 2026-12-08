// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0x26b70ae0@football@sport@olympus@@@8), whose mangled
// name a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace football {
class Lambda_82303CE8;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_82303CE8(void) {
  return &typeid(olympus::sport::football::Lambda_82303CE8);
}
