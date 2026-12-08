struct Router {
  int pad[4];
  void *heap;
};
extern "C" Router *fn_82CE5410(void);
extern "C" void fn_82CE5338(void *heap, void *mem);
extern "C" const char *lbl_8323B430;

template <typename T> inline void hkDeallocate(T *p) {
  fn_82CE5338(fn_82CE5410()->heap, p);
}

struct StringPtr {
  const char *m_stringAndFlag;
  void reset() {
    if (((unsigned int)m_stringAndFlag & ~1u) != 0) {
      if (((unsigned int)m_stringAndFlag & 1) == 1)
        hkDeallocate<char>(const_cast<char *>(m_stringAndFlag) - 1);
      m_stringAndFlag = lbl_8323B430;
    }
  }
};

extern "C" void fn_82CED5B8(StringPtr *p) { p->reset(); }
