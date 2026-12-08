// Array_8277B648::Append(const Array_8277B648 &): a C++ member (the C version's
// operand order for the two size sums only matches as a member).
extern "C" void fn_8277B540(void *, unsigned int, int);
extern "C" void *memcpy(void *, const void *, unsigned int);

struct Info_8277B648 {
  int type;
  int elemSize;
};

struct Array_8277B648 {
  unsigned int size;
  unsigned int capacity;
  char *data;
  Info_8277B648 *info;
  void Append(const Array_8277B648 &b);
};

void Array_8277B648::Append(const Array_8277B648 &b) {
  if (info->type == b.info->type && info->type != 0) {
    fn_8277B540(this, b.size + size, 0);
    if (capacity >= b.size + size) {
      size = b.size + size;
      unsigned int n = b.size;
      if (n != 0) {
        memcpy(data + (size - n) * info->elemSize, b.data, info->elemSize * n);
      }
    }
  }
}
