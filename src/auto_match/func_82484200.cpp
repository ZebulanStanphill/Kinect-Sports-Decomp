// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0x3d2222ac@frontend@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace frontend {
class Lambda_82484200;
}
} // namespace olympus

extern "C" const void *fn_82484200(void) {
  return &typeid(olympus::frontend::Lambda_82484200);
}
