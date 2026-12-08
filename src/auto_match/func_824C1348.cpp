// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda2>@?A0x510e513d@invite@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace invite {
class Lambda_824C1348;
}
} // namespace olympus

extern "C" const void *fn_824C1348(void) {
  return &typeid(olympus::invite::Lambda_824C1348);
}
