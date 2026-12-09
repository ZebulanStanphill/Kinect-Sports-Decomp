extern int fn_82248B90();
extern int fn_8288F9A0();
extern int fn_828A12E8();

typedef struct N_828A9948 {
  struct N_828A9948 *next;
  int p4;
  int p8;
  int pc;
  int p10;
  void **obj;
} N_828A9948;
typedef struct L_828A9948 {
  int p0;
  N_828A9948 *head;
} L_828A9948;
void **fn_828A9948(int x, unsigned key) {
  L_828A9948 *l;
  N_828A9948 *head;
  N_828A9948 *it;
  void **o;
  l = (L_828A9948 *)fn_8288F9A0(fn_828A12E8(), 1);
  head = l->head;
  it = head->next;
  if (it != head) {
    do {
      o = it->obj;
      if ((*(unsigned (**)(void *))((char *)*o + 0x44))(o) == key)
        return o;
      fn_82248B90(&it);
    } while (it != l->head);
  }
  return 0;
}
