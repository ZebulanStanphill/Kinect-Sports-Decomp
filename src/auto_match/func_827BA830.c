extern int fn_827B4F80(); extern int fn_827BA7C0();
typedef struct { int first; int second; } P18; typedef struct { unsigned short a; unsigned short b; } S20;
typedef struct { char pad[4]; int f4; char pad2[12]; int f14; } O;
static __forceinline void B(O *o, S20 s) { fn_827BA7C0(&o->f14, &s); }
static __forceinline void A(O *o, int v) { P18 p; p.first = v; p.second = 1; fn_827B4F80(&o->f4, &p); }
void fn_827BA830(O *o, unsigned short x, unsigned short y) { S20 s; s.a = x; s.b = y; A(o, o->f14); B(o, s); }
