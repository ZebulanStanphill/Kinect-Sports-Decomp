extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);
extern struct Node_82BD78D0 *fn_82BD7F18(void *, void *);
extern int fn_82BDD190(void *, int, void *, void *);
typedef struct Desc_82BD78D0 { int p0; unsigned pos; unsigned base; unsigned end; } Desc_82BD78D0;
typedef struct Node_82BD78D0 { Desc_82BD78D0 *d; } Node_82BD78D0;
typedef struct Q_82BD78D0 { char pad[8]; Node_82BD78D0 *head; } Q_82BD78D0;
typedef struct Info_82BD78D0 { char pad[0x18]; unsigned size; } Info_82BD78D0;
typedef struct Obj_82BD78D0 {
  int p0; Q_82BD78D0 *q; Q_82BD78D0 *src[2]; int mode[2];
  Info_82BD78D0 *info; char pad0[0x20 - 0x1c];
  char pad1[0x1d00 - 0x20]; char out[0x280]; char in[0x280];
} Obj_82BD78D0;
int fn_82BD78D0(Obj_82BD78D0 *o, int n)
{
  Node_82BD78D0 *nd = o->q->head;
  Node_82BD78D0 *cur[2];
  unsigned cnt = 0;
  int ret = 1;
  int i;
  for (i = 0; i < 2; i++) {
    if (o->src[i] != 0) {
      if (o->mode[i] == 1) cur[i] = o->src[i]->head;
      else cur[i] = 0;
      if (cur[i] != 0) cnt++;
    } else {
      cur[i] = 0;
    }
  }
  if (nd != 0 && cnt != 0) {
    ret = 0;
    while (n != 0 && (n--, nd != 0) && cnt != 0) {
      memcpy(o->in, (void *)(nd->d->base + nd->d->pos), o->info->size);
      if (fn_82BDD190((char *)o + 0x20, 0, o->in, o->out) != 0) memset(o->out, 0, 0x280);
      for (i = 0; i < 2; i++) {
        Node_82BD78D0 *c = cur[i];
        if (c != 0) {
          unsigned len;
          unsigned pos;
          if (c->d->end - c->d->pos > 0x280) len = 0x280; else len = c->d->end - c->d->pos;
          memcpy((void *)(c->d->base + c->d->pos), o->out, len);
          pos = c->d->pos + len;
          if (!(pos < c->d->end)) pos = c->d->end;
          c->d->pos = pos;
          if (pos == c->d->end) {
            cur[i] = fn_82BD7F18(o->src[i], c);
            if (cur[i] == 0) cnt--;
          }
        }
      }
      {
        unsigned np = nd->d->pos + 0x280;
        if (!(np < nd->d->end)) np = nd->d->end;
        nd->d->pos = np;
        if (np == nd->d->end) nd = fn_82BD7F18(o->q, nd);
      }
    }
  }
  return ret;
}
