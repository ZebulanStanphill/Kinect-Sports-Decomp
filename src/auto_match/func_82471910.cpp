// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0xea661f67@partymode@olympus@@@8), whose mangled name a
// unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace partymode {
class Lambda_82471910;
}
} // namespace olympus

extern "C" const void *fn_82471910(void) {
  return &typeid(olympus::partymode::Lambda_82471910);
}
