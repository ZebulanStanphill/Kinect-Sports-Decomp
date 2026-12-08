typedef struct Pair { int a,b; } Pair;
typedef struct A { int pad; Pair *data; } A;
void fn_83060418(Pair *out, A *a, int i) { *out = a->data[i]; }
