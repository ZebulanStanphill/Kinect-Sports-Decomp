// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda4>@?A0xab8eddaf@review@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace review {
class Lambda_824C30C0;
}
} // namespace olympus

extern "C" const void *fn_824C30C0(void) {
  return &typeid(olympus::review::Lambda_824C30C0);
}
