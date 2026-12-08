typedef struct Ent { int a, b; } Ent;
extern void fn_82A1BB18(void);
extern int fn_8259A230(void);
extern Ent lbl_8326F4A8[];

Ent *fn_82599C60(void)
{
    fn_82A1BB18();
    return &lbl_8326F4A8[fn_8259A230()];
}
