// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0xd0178ad8@bowling@sport@olympus@@@8), whose mangled
// name a unit cannot write; the data symbol is renamed (see renames map).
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
