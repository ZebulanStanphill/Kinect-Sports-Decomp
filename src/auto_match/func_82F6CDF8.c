extern void doexit(int code, int quick);

void _cexit(void) { doexit(0, 1); }
