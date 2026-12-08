// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0x5897a581@football@sport@olympus@@@8), whose mangled
// name a unit cannot write; the data symbol is renamed (see renames map).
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
