#include <string.h>
typedef struct {
  unsigned short vt;
  unsigned short pad;
  unsigned int pad1;
  union {
    double dblVal;
    unsigned __int64 uhVal;
    unsigned int ulVal;
    char *pszVal;
    unsigned char *puuid;
    struct { unsigned int cElems; unsigned char *pElems; } caub;
  } u;
} Prop_82E48028;
typedef struct { char pad[4]; char cs[0x1c]; } Store_82E48028;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern Prop_82E48028 *fn_82E47870(Store_82E48028 *, void *);
extern int __ascii_stricmp(const char *, const char *);
int fn_82E48028(Store_82E48028 *self, void *key, Prop_82E48028 *value, int *equal)
{
  Prop_82E48028 *cur;
  int same;
  RtlEnterCriticalSection(self->cs);
  cur = fn_82E47870(self, key);
  if (cur == 0 || value->vt != cur->vt)
    goto differ;
  switch (cur->vt) {
  default:
    same = 1;
    break;
  case 0xd:
    same = 1;
    break;
  case 0x1011:
    if (cur->u.caub.cElems != value->u.caub.cElems) goto differ;
    if (memcmp(cur->u.caub.pElems, value->u.caub.pElems, cur->u.caub.cElems) != 0) goto differ;
    same = 1;
    break;
  case 0x48:
    if (memcmp(cur->u.puuid, value->u.puuid, 16) != 0) goto differ;
    same = 1;
    break;
  case 0x1f:
    if (__ascii_stricmp(cur->u.pszVal, value->u.pszVal) != 0) goto differ;
    same = 1;
    break;
  case 0x15:
    if (cur->u.uhVal != value->u.uhVal) goto differ;
    same = 1;
    break;
  case 0x13:
    if (cur->u.ulVal != value->u.ulVal) goto differ;
    same = 1;
    break;
  case 5:
    if (cur->u.dblVal != value->u.dblVal) goto differ;
    same = 1;
    break;
  }
  goto done;
differ:
  same = 0;
done:
  *equal = same;
  RtlLeaveCriticalSection(self->cs);
  return 0;
}
