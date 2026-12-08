struct Obj_82E5FEE8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual int Release();
    virtual int Query(const void *id, void *out);
    virtual void Slot10();
    virtual int Add(Obj_82E5FEE8 *item, int flags);
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8C();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual int GetCount(unsigned int *count);
    virtual int GetItem(unsigned int i, Obj_82E5FEE8 **out);
};

extern "C" char lbl_82154A68[];
extern "C" int fn_82E5D7B8(Obj_82E5FEE8 *item, unsigned int b, Obj_82E5FEE8 **out);

extern "C" int fn_82E5FEE8(Obj_82E5FEE8 *a, unsigned int b, Obj_82E5FEE8 *c)
{
  int hr;
  unsigned int i;
  Obj_82E5FEE8 *cur;
  Obj_82E5FEE8 *item;
  Obj_82E5FEE8 *res;
  unsigned int count;
  unsigned int tmp;

  if (a == 0 || b == 0 || c == 0) {
    return 0x80070057;
  }
  count = 0;
  cur = 0;
  item = 0;
  res = 0;
  hr = a->GetCount(&count);
  if (hr >= 0) {
    tmp = 0;
    hr = c->Query(lbl_82154A68, &tmp);
    if (hr >= 0) {
      i = 0;
      if (count != 0) {
        do {
          if (item != 0) {
            item->Release();
            item = 0;
          }
          hr = a->GetItem(i, &item);
          if (hr < 0) break;
          if (cur != 0) {
            cur->Release();
            res = 0;
          }
          hr = fn_82E5D7B8(item, b, &res);
          cur = res;
          if (hr < 0) break;
          hr = c->Add(cur, 0);
          if (hr < 0) break;
          i++;
        } while (i < count);
        if (cur != 0) {
          cur->Release();
        }
      }
    }
  }
  if (item != 0) {
    item->Release();
  }
  return hr;
}
