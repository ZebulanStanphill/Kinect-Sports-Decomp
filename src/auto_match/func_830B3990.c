typedef struct FdSet_830B3990 {
  unsigned int count;
  unsigned int fd[64];
} FdSet_830B3990;

extern int select(int, FdSet_830B3990 *, FdSet_830B3990 *, FdSet_830B3990 *, void *);
extern int recv(unsigned int, char *, unsigned int, int);
extern int WSAGetLastError(void);
extern int __WSAFDIsSet(unsigned int, FdSet_830B3990 *);

int fn_830B3990(void *self, unsigned int *ps, char *buf, unsigned int len, int *out)
{
  FdSet_830B3990 rd;
  FdSet_830B3990 ex;
  int r;
  int n;
  unsigned int err;

  if (len == 0) {
    *out = 0;
    return 1;
  }
  rd.count = 1;
  rd.fd[0] = *ps;
  ex.count = 1;
  ex.fd[0] = *ps;
  r = select(0, &rd, 0, &ex, 0);
  if (r == -1)
    return 0;
  if (r == 0) {
    *out = 0;
    return 1;
  }
  if (r != 1)
    return 0;
  if (__WSAFDIsSet(*ps, &rd) == 0) {
    *out = 0;
    return 1;
  }
  n = recv(*ps, buf, len, 0);
  if (n == 0)
    return 0;
  if (n != -1) {
    *out = n;
    return 1;
  }
  err = WSAGetLastError();
  if (err >= 0x2733 && (err <= 0x2734 || err == 0x2747)) {
    *out = 0;
    return 1;
  }
  return 0;
}
