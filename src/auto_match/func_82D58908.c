extern const char *fn_82D6F1D8(int);
extern void fn_82CFBB60(char *, int, const char *, ...);
typedef struct { int source, target; } Alias_82D58908;
typedef struct { char pad[0x1e20]; unsigned char flag, pad1[2], warn; Alias_82D58908 *aliases; int count; } Registry_82D58908;
void fn_82D58908(unsigned self, unsigned table, int value, int a, int b, int x, int y, char *details, int depth) {
 int i,off,lo,hi,lo2,hi2,d;
 char *p; unsigned row;
 char buffer[1024];
 *(unsigned char *)(self + 0x1e20) = 1;
 i = 0;
 if (*(int *)(self + 0x1e28) > 0) {
  off = 0;
  do {
   Alias_82D58908 *alias = (Alias_82D58908 *)((char *)*(Alias_82D58908 **)(self + 0x1e24) + off);
   if (alias->target == a) fn_82D58908(self,table,value,alias->source,b,x,y,details,depth+1);
   if (alias->target == b) fn_82D58908(self,table,value,a,alias->source,x,y,details,depth+1);
   i++; off += 8;
  } while (i < *(int *)(self + 0x1e28));
 }
 lo = a; lo2 = b; hi = a + 1; hi2 = b + 1; d = depth;
 if (a == -1) { lo = 1; hi = 32; d++; }
 if (b == -1) { lo2 = 1; hi2 = 32; d++; }
 if (lo < hi) {
  int count = hi - lo;
  table = lo*32 + table;
  row = (unsigned)((lo*32 + lo2)*3 + details);
  do {
   i = lo2;
   if (i < hi2) {
    unsigned char byte = (unsigned char)value;
    p = (char *)row + 1;
    do {
     *(unsigned char *)(table + i) = byte;
     if (details != 0) {
      if (*(unsigned char *)(self + 0x1e23) && d > (int)p[1]) {
       const char *old1 = fn_82D6F1D8(p[-1]);
       const char *old2 = fn_82D6F1D8(p[0]);
       const char *new1 = fn_82D6F1D8(a);
       const char *new2 = fn_82D6F1D8(b);
       fn_82CFBB60(buffer,1000,"Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first",new1,new2,old1,old2);
      }
      p[1] = (char)d; p[-1] = (char)x; p[0] = (char)y;
     }
     i++; p += 3;
    } while (i < hi2);
   }
   count--; row += 96; table += 32;
  } while (count != 0);
 }
}
