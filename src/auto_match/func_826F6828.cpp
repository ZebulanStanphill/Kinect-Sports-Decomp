struct Bits { unsigned char pad:6; unsigned char a:1; unsigned char b:1; };
struct O { int pad; Bits bits; };
extern "C" int fn_826F6828(O *p) { Bits *v=&p->bits; bool a=v->a, b=v->b; if (a && b) return 2; if (!a && b) return 1; return 0; }
