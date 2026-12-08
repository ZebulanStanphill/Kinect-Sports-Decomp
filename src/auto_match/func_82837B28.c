typedef struct Globals_82837B28 {
    char header[0x70];
    char world[0x6950];
} Globals_82837B28;

extern void fn_82849FB8(void);
extern void fn_82851CB8(void *world, int arg);
extern void fn_82851B50(void *world, int count, void *header);
extern int lbl_8320A898;
extern Globals_82837B28 lbl_8320A8C0;

void fn_82837B28(void)
{
    fn_82849FB8();
    fn_82851CB8(lbl_8320A8C0.world, lbl_8320A898);
    fn_82851B50(lbl_8320A8C0.world, 100, lbl_8320A8C0.header);
}
