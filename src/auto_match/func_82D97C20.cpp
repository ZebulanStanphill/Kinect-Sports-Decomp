class hkMatrix3 {
public:
  void setMul(const hkMatrix3 &a, const hkMatrix3 &b);
};
extern "C" void fn_82D97C20(char *self, const hkMatrix3 &a) {
  ((hkMatrix3 *)(self + 0xb0))->setMul(a, *(const hkMatrix3 *)(self + 0x20));
}
