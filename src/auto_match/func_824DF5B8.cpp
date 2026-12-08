// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda0>@?A0xc1804694@boxing@sport@olympus@@@8), whose mangled name
// a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace boxing {
class Lambda_824DF5B8;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_824DF5B8(void) {
  return &typeid(olympus::sport::boxing::Lambda_824DF5B8);
}
