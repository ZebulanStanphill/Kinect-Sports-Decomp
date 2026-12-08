// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda1>@?A0xe5e5cf0e@frontend@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace frontend {
class Lambda_82483E98;
}
} // namespace olympus

extern "C" const void *fn_82483E98(void) {
  return &typeid(olympus::frontend::Lambda_82483E98);
}
