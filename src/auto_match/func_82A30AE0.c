#define F(p, off, T) (*(T *)((char *)(p) + (off)))
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void KeQuerySystemTime(__int64 *);
extern void IoCompleteRequest(void *, int);
extern void *memcpy(void *, const void *, unsigned);
extern int fn_82A30780(void *, void *);
extern int fn_82A300B8(void *, void *, unsigned, unsigned);
extern int fn_82A30A08(void *, void *, unsigned, int);
extern int fn_82A302E8(void *, void *, unsigned, int, int *, unsigned *, unsigned *);
extern void fn_82A2CB08(void *, int, unsigned, unsigned);
extern void fn_82A2C8E0(__int64, void *);

void fn_82A30AE0(void *self, void *irp)
{
  void *sl = F(irp, 0x50, void *);
  void *file = F(sl, 0x18, void *);
  unsigned len = F(sl, 4, unsigned);
  void *fcb = F(file, 8, void *);
  int status;
  RtlEnterCriticalSection(self);
  status = F(self, 0x88, int);
  if (status == 0) {
    if ((F(file, 2, unsigned char) & 0x10) != 0) {
      status = 0xc0000128;
    } else if ((F(fcb, 0x35, unsigned char) & 2) != 0) {
      status = 0xc0000010;
    } else if (F(self, 0xce, unsigned char) == 0) {
      status = 0xc0000022;
    } else if (len == 0) {
      status = 0;
      F(irp, 0x14, int) = 0;
    } else {
      status = fn_82A30780(self, fcb);
      if (status >= 0) {
        unsigned pos, end, pageEnd, orig = len;
        if (F(sl, 0x10, int) == -1 && F(sl, 0xc, int) == -1) {
          F(sl, 0xc, int) = 0;
          F(sl, 0x10, unsigned) = F(fcb, 0x18, unsigned);
        }
        pos = F(sl, 0x10, unsigned);
        end = pos + len;
        pageEnd = (end + 0xfff) & 0xfffff000;
        if (F(sl, 0xc, int) == 0 && pageEnd > pos) {
          status = fn_82A300B8(self, fcb, len, pos);
          if (status >= 0) {
            int ok = 1;
            if (end > F(fcb, 0x14, unsigned)) {
              status = fn_82A30A08(self, fcb, pageEnd, 0);
              if (status < 0) ok = 0;
            }
            while (ok && F(fcb, 0x1c, unsigned) < (pos & 0xfffff000)) {
              int a;
              unsigned b, c;
              status = fn_82A302E8(self, fcb, F(fcb, 0x1c, unsigned), 1, &a, &b, &c);
              if (status < 0) { ok = 0; break; }
              fn_82A2CB08(self, a, b, c);
              F(fcb, 0x1c, int) += 0x1000;
            }
            if (ok) {
              char *src = F(irp, 0x1c, char *);
              unsigned cur = pos;
              do {
                int a;
                unsigned b, c;
                unsigned chunk = 0x1000 - (cur & 0xfff);
                if (len < chunk) chunk = len;
                status = fn_82A302E8(self, fcb, cur, chunk == 0x1000, &a, &b, &c);
                if (status < 0) { ok = 0; break; }
                memcpy((char *)((cur & 0xfff) + b), src, chunk);
                fn_82A2CB08(self, a, b, c);
                if (F(fcb, 0x1c, unsigned) == (cur & 0xfffff000)) F(fcb, 0x1c, unsigned) += 0x1000;
                len -= chunk;
                src += chunk;
                cur += chunk;
              } while (len != 0);
              if (ok) {
                __int64 t;
                if (F(fcb, 0x18, unsigned) < end) F(fcb, 0x18, unsigned) = end;
                KeQuerySystemTime(&t);
                fn_82A2C8E0(t, (char *)fcb + 0x44);
                F(fcb, 0x35, unsigned char) |= 0x10;
                if ((F(file, 2, unsigned char) & 1) != 0) {
                  F(file, 0x18, unsigned) = end;
                  F(file, 0x14, int) = 0;
                }
                F(irp, 0x14, unsigned) = orig;
              }
            }
          }
        } else {
          status = 0xc000007f;
        }
      }
    }
  }
  RtlLeaveCriticalSection(self);
  F(irp, 0x10, int) = status;
  IoCompleteRequest(irp, 1);
}
