// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda2>@?A0xb12e3248@volleyball@sport@olympus@@@8), whose mangled
// name a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace volleyball {
class Lambda_82377058;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_82377058(void) {
  return &typeid(olympus::sport::volleyball::Lambda_82377058);
}
