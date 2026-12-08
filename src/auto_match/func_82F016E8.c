typedef struct F_82F016E8 {
    char pad[0x530c];
    int k0, k1, k2, k3;
} F_82F016E8;
void fn_82F016E8(F_82F016E8 *f, unsigned char *s, unsigned char *d, int n)
{
    int i;
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    for (i = 3; i < n - 3; i++) {
        int v = ((s[i-3] + s[i+3]) * f->k3 + (s[i-2] + s[i+2]) * f->k2 + (s[i-1] + s[i+1]) * f->k1 + s[i] * f->k0) >> 7;
        int diff = s[i] - v;
        int sg = diff >> 31;
        diff = (diff ^ sg) - sg;
        if (diff < 16) { if (v < 0) v = 0; else if (v > 255) v = 255; }
        else v = s[i];
        d[i] = (unsigned char)v;
    }
    d[n-1] = s[n-1]; d[n-2] = s[n-2]; d[n-3] = s[n-3];
}
