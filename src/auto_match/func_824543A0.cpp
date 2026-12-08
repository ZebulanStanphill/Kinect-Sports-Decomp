namespace std {
template <class T> class allocator {};
template <class T, class A = allocator<T>> class vector {
public:
  void push_back(const T &v);
};
} // namespace std
struct Element_824544E8 {};
extern "C" void fn_824543A0(char *self, const Element_824544E8 &v) {
  ((std::vector<Element_824544E8> *)(*(unsigned int *)(self + 0x44) + 0x6c))
      ->push_back(v);
}
