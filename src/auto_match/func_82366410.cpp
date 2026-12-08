// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda4>@?A0x0792674c@boxing@sport@olympus@@@8), whose mangled name
// a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace boxing {
class Lambda_82366410;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_82366410(void) {
  return &typeid(olympus::sport::boxing::Lambda_82366410);
}
