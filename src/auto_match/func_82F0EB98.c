extern int lbl_8324E3B0;
extern void fn_82F242D8(void *, int, int, int, int, int, int, int, int, int, int);

void fn_82F0EB98(char *self, char *view)
{
    int enabled = *(int *)(view + 4);
    int selected = 1;
    int halfHeight;
    int halfWidth;
    int stride;
    if (enabled != 0) {
        selected = *(int *)(view - 0x2bc);
    }
    halfHeight = *(int *)(self + 0x568) >> 1;
    halfWidth = *(int *)(self + 0x564) >> 1;
    stride = *(int *)(self + 0x6de4);
    fn_82F242D8(self, halfWidth * stride + *(int *)(self + 0x4a94),
                *(int *)(self + 0x4a98) + halfHeight * stride, *(int *)(self + 0x4a9c) + halfHeight * stride,
                lbl_8324E3B0, *(int *)(self + 0x658) - 1, enabled, 1, *(int *)(self + 0x2d0), selected,
                *(int *)(view + 0x10c));
}
