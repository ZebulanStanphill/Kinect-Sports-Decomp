extern void fn_82486B08(void *);
extern void fn_82230218(void *, void *, int, __int64);
extern void fn_82230300(void *, int, int);
extern void *XMemCpy(void *, void *, int);
extern unsigned int fn_82250A18(void);
extern void fn_82485BD8(unsigned int, int);
extern unsigned int lbl_832975B0;
typedef struct { void **vt; } VObj;
typedef struct { char pad[0x8c0]; VObj *o; } Inner;
typedef struct { int first; int second; int third; char name[1000]; int pad; unsigned __int64 id; char sub[0x1c]; char flag; char pad2[3]; } Rec;
typedef struct { char pad[0x11f0]; unsigned int dst; } Main;
void fn_8228A420(Main *m)
{
  int *p = (int *)((char *)m + 0x6c0);
  int off = 0;
  Rec r;
  do {
    fn_82486B08(&r);
    r.first = p[-6];
    if (r.first == 3) {
      if (*(unsigned __int64 *)(p - 4) == 0) {
        r.id = 0;
        r.flag = 1;
      } else goto L;
    } else if (r.first != 4) {
L:
      {
        void *o = ((Inner *)*p)->o;
        XMemCpy(r.name, ((void *(*)(void *))(*(void ***)o)[0x64/4])(o), 1000);
        r.second = p[-5];
        r.third = p[1];
        r.id = *(unsigned __int64 *)(p - 4);
        r.flag = 0;
        fn_82230218(r.sub, p + 2, 0, -1);
      }
    }
    XMemCpy((void *)(off + m->dst + 0x838), &r, 0x420);
    fn_82230300(r.sub, 1, 0);
    off += 0x420;
    p += 0x10;
  } while (off < 0x1080);
  {
    unsigned int g = lbl_832975B0; if (g == 0) { g = fn_82250A18(); } if (*(char *)(g + 4) != 0) { fn_82485BD8(m->dst, 0); } else { fn_82485BD8(m->dst, 1); }
  }
}
