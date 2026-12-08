// target_type() of a lambda-wrapping tr1::function impl: returns its typeid.
// The original class sits in an anonymous namespace
// (??_R0?AV<lambda3>@?A0x0792674c@boxing@sport@olympus@@@8), whose mangled name
// a unit cannot write; the data symbol is renamed (see renames map).
namespace olympus {
namespace sport {
namespace boxing {
class Lambda_823662E8;
}
} // namespace sport
} // namespace olympus

extern "C" const void *fn_823662E8(void) {
  return &typeid(olympus::sport::boxing::Lambda_823662E8);
}
