typedef struct { char c; } E;
extern unsigned int fn_82CEAC20(void *);
extern void fn_82D000A0(void *, unsigned int, void *);
extern void fn_82D00388(void *, E);
extern void fn_82D003F0(void *);
extern void fn_82E12ED8(void);
extern void fn_82E13058(void *, void *, void *, void *, int);
void fn_82E13190(char *o, void *a, unsigned int n)
{ struct { E e; char pad[15]; char buf[24]; } s; E *pe; unsigned int x; x = n ? n : fn_82CEAC20(a); fn_82D000A0(o + 0xc, x, a); pe = &s.e; pe->c = 0; fn_82D00388(s.buf, *pe); fn_82E13058(o, a, s.buf, (void *)fn_82E12ED8, 0); fn_82D003F0(s.buf); }
