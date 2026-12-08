// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda2>@?A0x6369a601@network@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace network {
class Lambda_822B2A18;
}
} // namespace olympus

extern "C" const void *fn_822B2A18(void) {
  return &typeid(olympus::network::Lambda_822B2A18);
}
