static char valid(int *p) { return p ? *p != 0 : 0; }
extern "C" void fn_8260FAF0(int a, char *b, char *c, int d, int e) {
    if (e == 3) return;
    int *p = (int *)(b + 16);
    if (valid(p)) *p = 0;
    *p = *(int *)(c + 16);
}
