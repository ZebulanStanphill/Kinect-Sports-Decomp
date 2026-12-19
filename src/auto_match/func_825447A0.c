/* lbl_8326B370 is reached with negative offsets for the two surfaces just below it
   (0x8326B2FC, 0x8326B300, inside lbl_8326AF58): one lis/addi base, as the original. */
extern int lbl_8326B370[];
extern void *lbl_8320A898;
extern const float lbl_821CA45C[2];

extern void fn_8263E9F0(void *dev, int flags, int a, int b, int c, unsigned int color, int d, int e, int f,
                        int g, float z, int h, int i);
extern void fn_8263A1B8(void *dev, int index, void *surface);
extern void fn_8263A508(void *dev, void *surface);
extern void fn_8262FEC8(void *surface);

void fn_825447A0(unsigned int color)
{
    void **colorSurface = (void **)((unsigned int)lbl_8326B370 - 0x74);
    void **depthSurface = (void **)((unsigned int)lbl_8326B370 - 0x70);
    float z;

    if (lbl_8326B370[0x41] != 0)
        z = 0.0f;
    else
        z = lbl_821CA45C[1];
    fn_8263E9F0(lbl_8320A898, 0x300, 0, 0, 0, color, 0, 0, 0, 0, z, 0, 0);
    if (*colorSurface != 0) {
        fn_8263A1B8(lbl_8320A898, 0, *colorSurface);
        fn_8262FEC8(*colorSurface);
    }
    if (*depthSurface != 0) {
        fn_8263A508(lbl_8320A898, *depthSurface);
        fn_8262FEC8(*depthSurface);
    }
}
