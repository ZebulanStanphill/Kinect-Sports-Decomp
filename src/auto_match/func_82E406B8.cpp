#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E406B8 {
  unsigned long data1;
  unsigned short data2;
  unsigned short data3;
  unsigned char data4[8];
};

struct Unknown_82E406B8 {
  virtual long QueryInterface(const Guid_82E406B8 *iid, void **out);
  virtual unsigned long AddRef();
  virtual unsigned long Release();
};

extern "C" const Guid_82E406B8 lbl_8202E618;
extern "C" const Guid_82E406B8 lbl_82154AC8;
extern "C" const Guid_82E406B8 lbl_82154AD8;
extern "C" const Guid_82E406B8 lbl_82154AE8;
extern "C" const Guid_82E406B8 lbl_82154AF8;
extern "C" const Guid_82E406B8 lbl_82154C98;

extern "C" long fn_82E3A380(void *self, void *source, unsigned long pos,
                            Guid_82E406B8 *type, unsigned __int64 *value);
extern "C" long fn_82E3A938(void *self, Guid_82E406B8 type,
                            Unknown_82E406B8 **out);
extern "C" long fn_82E3A4E8(void *self, void *source, unsigned long pos,
                            Unknown_82E406B8 *sink);
extern "C" long fn_82E3A690(void *self, Unknown_82E406B8 *object, void *source,
                            unsigned long pos);
extern "C" long fn_82E3FE10(void *self, Unknown_82E406B8 *object, void *source,
                            unsigned long pos);

extern "C" long fn_82E406B8(void *self, void *source, unsigned long pos,
                            unsigned __int64 *value) {
  unsigned __int64 header = 0;
  Unknown_82E406B8 *object = 0;
  Unknown_82E406B8 *other = 0;
  Guid_82E406B8 type = lbl_8202E618;
  long hr;

  hr = fn_82E3A380(self, source, pos, &type, &header);
  if (hr < 0)
    goto done;
  *value = header;
  if (memcmp(&lbl_82154AC8, &type, sizeof(type)) != 0 &&
      memcmp(&lbl_82154AD8, &type, sizeof(type)) != 0 &&
      memcmp(&lbl_82154AE8, &type, sizeof(type)) != 0 &&
      memcmp(&lbl_82154AF8, &type, sizeof(type)) != 0)
    goto done;
  if (memcmp(&lbl_82154AF8, &type, sizeof(type)) == 0)
    goto done;
  hr = fn_82E3A938(self, type, &object);
  if (hr < 0)
    goto done;
  hr = fn_82E3A4E8(self, source, pos, object);
  if (hr < 0)
    goto done;
  if (object->QueryInterface(&lbl_82154C98, (void **)&other) >= 0) {
    hr = fn_82E3A690(self, other, source, pos);
    if (hr < 0)
      goto done;
  }
  hr = fn_82E3FE10(self, object, source, pos);
  if (hr < 0)
    hr = 0;
done:
  if (object) {
    object->Release();
    object = 0;
  }
  if (other) {
    other->Release();
  }
  return hr;
}
