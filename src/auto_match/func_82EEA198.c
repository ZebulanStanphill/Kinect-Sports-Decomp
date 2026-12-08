struct Iface_82EEA198;
typedef struct { void *f0; void (*addref)(struct Iface_82EEA198 *); } Vt_82EEA198;
typedef struct Iface_82EEA198 { Vt_82EEA198 *vt; } Iface_82EEA198;

typedef struct Timer_82EEA198 {
  Iface_82EEA198 *cb;
  int f4;
  struct Timer_82EEA198 *next;
  int fc;
  long long when;
  int f18;
  int f1c;
  long long id;
  struct Timer_82EEA198 *chain;
} Timer_82EEA198;

typedef struct { char pad[0x28]; long long f28; } Base_82EEA198;

typedef struct Sched_82EEA198 {
  char pad0[0x1c];
  Timer_82EEA198 *slots[0x200];
  int pad81c_unused;
} Sched_82EEA198;

extern long long fn_82EE80A8(Base_82EEA198 *);
extern Timer_82EEA198 *fn_82EE9CA8(void *);
extern Timer_82EEA198 *fn_82EE9EA8(void *, Timer_82EEA198 *, Timer_82EEA198 *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

int fn_82EEA198(char *s, long long t, Iface_82EEA198 *cb, unsigned long long *out)
{
  Base_82EEA198 *base = *(Base_82EEA198 **)(s + 0x1010);
  long long now;
  Timer_82EEA198 *n;
  Timer_82EEA198 *root;
  long long delay;
  int hr;
  unsigned idx;
  int slot;

  now = fn_82EE80A8(base) - base->f28;
  RtlEnterCriticalSection(s);
  n = fn_82EE9CA8(s + 0x82c);
  if (n == 0) {
    hr = 0x8007000e;
    RtlLeaveCriticalSection(s);
    return hr;
  }
  n->cb = cb;
  cb->vt->addref(cb);
  if (t < 0)
    t = now - t;
  else if (t <= now)
    t = now;
  hr = 0;
  delay = t - *(long long *)(s + 0x820);
  if (t <= *(long long *)(s + 0x820))
    delay = 0;
  if (delay < 0x2800) {
    idx = (unsigned)(delay / 0x14);
    if (idx == 0)
      idx = 1;
    idx = *(unsigned *)(s + 0x81c) + idx;
    if (idx >= 0x200)
      idx = idx - 0x200;
    slot = (idx + 7) * 4;
    n->next = *(Timer_82EEA198 **)(s + slot);
    *(Timer_82EEA198 **)(s + slot) = n;
  } else {
    n->next = 0;
    n->when = t;
    n->fc = 0;
    n->f18 = 1;
    root = *(Timer_82EEA198 **)(s + 0x830);
    if (root == 0) {
      root = n;
    } else {
      Timer_82EEA198 *a = root;
      Timer_82EEA198 *b = n;
      if (root->when < t) {
        a = n;
        b = root;
      }
      root = fn_82EE9EA8(s, b, a);
    }
    *(Timer_82EEA198 **)(s + 0x830) = root;
  }
  *(int *)(s + 0x828) = *(int *)(s + 0x828) + 1;
  if (out == 0) {
    n->f1c = hr;
  } else {
    slot = ((int)(*(unsigned long long *)(s + 0x1008) % 0x1f5) + 0x20d) * 4;
    n->chain = *(Timer_82EEA198 **)(s + slot);
    *(Timer_82EEA198 **)(s + slot) = n;
    n->id = *(unsigned long long *)(s + 0x1008);
    n->f1c = 1;
    *(unsigned long long *)(s + 0x1008) = *(unsigned long long *)(s + 0x1008) + 1;
    if (*(unsigned long long *)(s + 0x1008) == 0)
      *(unsigned long long *)(s + 0x1008) = 1;
    *out = n->id;
  }
  RtlLeaveCriticalSection(s);
  return hr;
}
