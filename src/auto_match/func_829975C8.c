typedef struct Ent_829975C8 { char pad0[4]; unsigned w4; char pad8[4]; unsigned wc; unsigned w10; char pad14[0x3c - 0x14]; unsigned w3c; } Ent_829975C8;
typedef struct Node_829975C8 { unsigned w0; unsigned c1; unsigned *a1; unsigned c2; unsigned *a2; } Node_829975C8;
typedef struct Cmd_829975C8 { unsigned w0; char pad4[4]; unsigned *p8; char padc[4]; unsigned *p10; } Cmd_829975C8;
typedef struct Obj_829975C8 {
  char pad0[0x14];
  Ent_829975C8 **tab;
  char pad18[0x4c - 0x18];
  unsigned w4c;
  char pad50[0x84 - 0x50];
  unsigned w84;
  unsigned w88;
  char pad8c[0xca - 0x8c];
  unsigned short sca;
  char padcc[0x228 - 0xcc];
  unsigned w228;
  char pad22c[8];
  Node_829975C8 **list;
} Obj_829975C8;

int fn_829975C8(Obj_829975C8 *o)
{
  Node_829975C8 **list;
  Cmd_829975C8 *cmd;
  Node_829975C8 *nd;
  Ent_829975C8 *e;
  unsigned nm1, n, i, j, k, m;
  int ok, found;
  unsigned *p11;
  unsigned off, off2;
  Node_829975C8 **pp;

  n = o->w228;
  list = o->list;
  nm1 = n - 1;
  cmd = (Cmd_829975C8 *)list[n - 1];
  if (cmd != 0 && cmd->w0 == 0x10000004) {
    i = 0;
    do {
      e = o->tab[*(unsigned *)((char *)cmd->p10 + i)];
      if (e->w4 != o->w84) return 0;
      if (e->w3c != 0) return 0;
      p11 = cmd->p8;
      if ((o->tab[*(unsigned *)((char *)p11 + i)]->w3c & 0x1f0000) != 0) return 0;
      i += 4;
    } while (i < 0x10);
    ok = 1;
    i = 0;
    do {
      found = 0;
      j = 0;
      pp = list;
      if (n != 1) {
        do {
          nd = *pp;
          if (nd != 0 && nd->w0 != 0) {
            k = 0;
            if (nd->c2 != 0) {
              off = 0;
              do {
                if (*(unsigned *)((char *)nd->a2 + off) == *p11) found = 1;
                k++;
                off += 4;
              } while (k < nd->c2);
            }
            if (found) break;
          }
          j++;
          pp++;
        } while (j < nm1);
      }
      if (o->sca == 0x104) {
        if (j < o->w4c && j != 0) ok = 0;
      } else {
        ok = (o->w4c <= j) & ok;
      }
      if (!found) return 0;
      j++;
      if (j < nm1) {
        pp = list + j;
        m = nm1 - j;
        do {
          nd = *pp;
          if (nd != 0 && nd->w0 != 0) {
            j = 0;
            if (nd->c2 != 0) {
              off = 0;
              do {
                e = o->tab[*(unsigned *)((char *)nd->a2 + off)];
                if (e->w4 == o->w88 && e->w10 == i) ok = (e->wc != 0) & ok;
                j++;
                off += 4;
              } while (j < nd->c2);
            }
            j = 0;
            if (nd->c1 != 0) {
              off = 0;
              do {
                e = o->tab[*(unsigned *)((char *)nd->a1 + off)];
                if (e->w4 == o->w88 && e->w10 == i) ok = (e->wc != 0) & ok;
                j++;
                off += 4;
              } while (j < nd->c1);
            }
          }
          pp++;
          m--;
        } while (m != 0);
      }
      i++;
      p11++;
    } while (i < 4);
    if (ok) {
      i = 0;
      do {
        j = 0;
        if (n - 1 != 0) {
          off = 0;
          do {
            nd = *(Node_829975C8 **)((char *)o->list + off);
            if (nd != 0 && nd->w0 != 0 && nd->c2 != 0) {
              k = 0;
              off2 = 0;
              do {
                if (*(unsigned *)((char *)nd->a2 + off2) == *(unsigned *)((char *)cmd->p8 + i)) {
                  o->tab[*(unsigned *)((char *)nd->a2 + off2)]->wc = 0;
                }
                k++;
                off2 += 4;
              } while (k < nd->c2);
            }
            j++;
            off += 4;
          } while (j < o->w228 - 1);
        }
        i += 4;
      } while (i < 0x10);
      cmd->w0 = 0;
    }
  }
  return 0;
}
