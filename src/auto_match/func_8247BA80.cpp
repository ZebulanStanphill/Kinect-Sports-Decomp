// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda5>@?A0xb357c662@frontend@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace frontend {
class Lambda_8247BA80;
}
} // namespace olympus

extern "C" const void *fn_8247BA80(void) {
  return &typeid(olympus::frontend::Lambda_8247BA80);
}
