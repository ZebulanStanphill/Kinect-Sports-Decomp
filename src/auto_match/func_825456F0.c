typedef struct Vec2_825456F0 {
    float x;
    float y;
} Vec2_825456F0;

extern unsigned int lbl_8320A898;
extern unsigned int lbl_8327F8B0[];
extern unsigned int lbl_8327F940[];
extern int lbl_8326B370[];
extern const float lbl_821CA45C[2];
extern void fn_82631920(unsigned int device, unsigned int shader);
extern void fn_82631578(unsigned int device, unsigned int shader);
extern void fn_8263CBB0(unsigned int device, int index, void *texture, unsigned int flags);
extern void fn_825453C0(int width, int height, Vec2_825456F0 *offset, Vec2_825456F0 *scale, unsigned int device);

void fn_825456F0(void *texture)
{
    Vec2_825456F0 scale;
    Vec2_825456F0 offset;

    offset.x = 0.0f;
    offset.y = 0.0f;
    scale.x = 1.0f;
    scale.y = 1.0f;
    fn_82631920(lbl_8320A898, lbl_8327F8B0[2]);
    fn_82631578(lbl_8320A898, lbl_8327F940[3]);
    fn_8263CBB0(lbl_8320A898, 0, texture, 0x80000000);
    fn_825453C0(lbl_8326B370[0x30], lbl_8326B370[0x31], &offset, &scale, lbl_8320A898);
    fn_8263CBB0(lbl_8320A898, 0, 0, 0x80000000);
}
