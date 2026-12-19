// tr1::function::target_type() returns the type descriptor of the original lambda.
// ??_R0?AV<lambda1>@?A0xf8dff5a6@frontend@olympus@@@8
// The placeholder below has a different descriptor. Keep this candidate NonMatching.
namespace olympus {
namespace frontend {
class Lambda_82474830;
}
} // namespace olympus

extern "C" const void *fn_82474830(void) {
  return &typeid(olympus::frontend::Lambda_82474830);
}
