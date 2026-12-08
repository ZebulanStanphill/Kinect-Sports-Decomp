typedef struct Player_8260F4E0 {
  char pad0[0x1d0];
  int count;
  char pad1d4[0x8b8 - 0x1d4];
  unsigned short id;
} Player_8260F4E0;
typedef struct Slot_8260F4E0 { Player_8260F4E0 *p; int pad; } Slot_8260F4E0;
typedef struct Mgr_8260F4E0 {
  char pad[0x310];
  Slot_8260F4E0 *first;
  Slot_8260F4E0 *last;
} Mgr_8260F4E0;
typedef struct Obj_8260F4E0 { char pad[0x60]; Mgr_8260F4E0 **mgr; } Obj_8260F4E0;
typedef struct Msg_8260F4E0 { char pad[0x10]; int id; } Msg_8260F4E0;

static __forceinline Player_8260F4E0 *findPlayer(Obj_8260F4E0 *o, unsigned short id)
{
  Mgr_8260F4E0 *m = *o->mgr;
  Slot_8260F4E0 *s;
  for (s = m->first; s < m->last; s++) {
    if (s->p->id == id)
      return s->p;
  }
  return 0;
}

void fn_8260F4E0(Obj_8260F4E0 *o, int a, Msg_8260F4E0 *msg, int b, unsigned kind)
{
  Player_8260F4E0 *p;
  unsigned short id;
  switch (kind) {
  case 1:
  case 3:
    if (msg->id == 0)
      return;
    id = (unsigned short)msg->id;
    if (id == 0)
      return;
    p = findPlayer(o, id);
    if (p == 0)
      return;
    if (p->count == 0)
      return;
    p->count = p->count - 1;
    break;
  case 0:
    if (msg->id == 0)
      return;
    id = (unsigned short)msg->id;
    if (id == 0)
      return;
    p = findPlayer(o, id);
    if (p == 0)
      return;
    if (p->count != 0)
      return;
    p->count = p->count + 1;
    break;
  }
}
