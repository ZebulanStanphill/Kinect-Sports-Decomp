extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_8267C4C8(void *p);
extern void fn_8267C4F0(void *p);
extern void fn_826DABA8(void *hash, int *key);
extern void fn_826DAEE0(void *hash, void *hash2, void **value);

void fn_826DB268(char *self, int key, void *obj)
{
  void *cs = self + 0x14;
  RtlEnterCriticalSection(cs);
  if (obj != 0) {
    void *tmp;
    fn_8267C4C8(obj);
    tmp = obj;
    fn_826DAEE0(self + 0x10, self + 0x10, &tmp);
    fn_8267C4F0(obj);
  } else {
    fn_826DABA8(self + 0x10, &key);
  }
  RtlLeaveCriticalSection(cs);
}
