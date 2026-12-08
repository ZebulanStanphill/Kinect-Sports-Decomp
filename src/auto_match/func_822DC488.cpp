// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0x5f8aec2b@volleyball@sport@olympus@@@8), whose mangled
// name a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace volleyball {
class Lambda_822DC488;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_822DC488(void) {
  return &typeid(olympus::sport::volleyball::Lambda_822DC488);
}
