// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0x0dcd5ef7@frontend@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace frontend {
class Lambda_824798C8;
}
} // namespace olympus

extern "C" const void *fn_824798C8(void) {
  return &typeid(olympus::frontend::Lambda_824798C8);
}
