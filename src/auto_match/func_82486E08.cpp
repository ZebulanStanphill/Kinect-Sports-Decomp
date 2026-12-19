// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda0>@?A0xaa07dfe5@frontend@olympus@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace olympus {
namespace frontend {
class Lambda_82486E08;
}
} // namespace olympus

extern "C" const void *fn_82486E08(void) {
  return &typeid(olympus::frontend::Lambda_82486E08);
}
