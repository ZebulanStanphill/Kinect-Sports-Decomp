extern unsigned int lbl_831BC768; extern int fn_83001F78(void *); extern void fn_82FA5190(unsigned int, void *);
typedef struct { void *a,*b,*c,*d,*e; } S;
static void clear(void **p) { *p=0; }
int fn_830352D0(S *p) { int result=1; if (p->b) { result=fn_83001F78(p->b); p->b=0; } clear(&p->b); clear(&p->a); if (p->c) { fn_82FA5190(lbl_831BC768,p->c); p->c=0; } p->d=0; p->e=0; return result; }
