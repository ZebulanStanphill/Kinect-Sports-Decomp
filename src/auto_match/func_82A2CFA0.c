typedef struct LE_82A2CFA0 { struct LE_82A2CFA0 *flink; struct LE_82A2CFA0 *blink; } LE_82A2CFA0;
typedef struct Dev_82A2CFA0 { char pad[0x18]; void *f18; } Dev_82A2CFA0;
typedef struct Loc_82A2CFA0 { unsigned char code; char pad[0x13]; Dev_82A2CFA0 *dev; } Loc_82A2CFA0;
typedef struct Irp_82A2CFA0 {
  char pad[0x10];
  int status;
  char pad14[0x1c];
  LE_82A2CFA0 link;
  char pad38[0x18];
  Loc_82A2CFA0 *loc;
  void (*fn)(void *, void *);
} Irp_82A2CFA0;
typedef struct Obj_82A2CFA0 {
  char pad[4];
  unsigned lock;
  LE_82A2CFA0 head;
  char pad10[0x10];
  unsigned stop;
} Obj_82A2CFA0;
extern void KeWaitForSingleObject(void *, int, int, int, void *);
extern unsigned KfAcquireSpinLock(void *);
extern void KfReleaseSpinLock(void *, unsigned);
extern void IoCompleteRequest(void *, int);
extern void (*lbl_8315D344[])(void *, void *);
extern unsigned lbl_83219D04;

#define IRP(e) ((Irp_82A2CFA0 *)((char *)(e) - 0x30))

void fn_82A2CFA0(Obj_82A2CFA0 *o)
{
  LE_82A2CFA0 *e, *prev, *next;
  unsigned irql;
  Loc_82A2CFA0 *loc;
  void (**tab)(void *, void *);
  void (*fn)(void *, void *);
  Irp_82A2CFA0 *irp;
  tab = lbl_8315D344;
  if (o->stop == 0) {
    do {
      KeWaitForSingleObject((char *)o + 0x10, 0, 0, 0, 0);
      for (;;) {
        irql = KfAcquireSpinLock(&o->lock);
        e = o->head.flink;
        prev = e->blink;
        next = e->flink;
        prev->flink = next;
        next->blink = prev;
        KfReleaseSpinLock(&o->lock, irql);
        if (e == &o->head)
          break;
        loc = IRP(e)->loc;
        lbl_83219D04 = lbl_83219D04 + 1;
        tab[loc->code](loc->dev->f18, IRP(e));
      }
    } while (o->stop == 0);
  }
  irql = KfAcquireSpinLock(&o->lock);
  e = o->head.flink;
  for (;;) {
    prev = e->blink;
    next = e->flink;
    prev->flink = next;
    next->blink = prev;
    KfReleaseSpinLock(&o->lock, irql);
    if (e == &o->head)
      break;
    irp = IRP(e);
    irp->status = 0xc000026e;
    IoCompleteRequest(irp, 1);
    irql = KfAcquireSpinLock(&o->lock);
    e = o->head.flink;
  }
}
