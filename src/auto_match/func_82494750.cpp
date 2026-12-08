// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0x145f1c89@replay@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace replay {
class Lambda_82494750;
}
} // namespace olympus

extern "C" const void *fn_82494750(void) {
  return &typeid(olympus::replay::Lambda_82494750);
}
