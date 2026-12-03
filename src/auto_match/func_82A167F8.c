extern void fn_82A11358(int target, int count, int a, int b);
extern void fn_82A12618(int target, int count, int a, int b, unsigned int buffer, int flags);
extern void fn_82A13DD0(int target, int zero, int count, int a, int b, unsigned int buffer, int c);

/* The security cookie (/GS) shows that the original had a local array, which /O2 then removed
   completely. Its shape here (three counts summed in a loop, the last one 0) is a
   reconstruction: it is the smallest form found that keeps the cookie and gives the
   original code. */
void fn_82A167F8(int target, int unused, int first, int second, int a, int b, unsigned int buffer, int c)
{
    int count;
    int counts[3];
    int i;

    if (buffer == 0) {
        buffer = target + 0x68;
    }
    counts[0] = first;
    counts[1] = second;
    counts[2] = 0;
    count = 0;
    for (i = 0; i < 3; i++)
        count += counts[i];
    fn_82A11358(target, count, a, b);
    fn_82A12618(target, count, a, b, buffer, 0);
    fn_82A13DD0(target, 0, count, a, b, buffer, c);
}
