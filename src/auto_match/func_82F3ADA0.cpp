struct Quad_82F3ADA0 {
    int v[4];
};

extern "C" Quad_82F3ADA0 lbl_82154B38;

struct Table_82F3A790 {
    char body[0x121c];          /* 0x0004 */
    Table_82F3A790();
    virtual ~Table_82F3A790();
};                              /* 0x1220 */

struct TableEx_82F3ADA0 : Table_82F3A790 {
    int extra;                  /* 0x1220 */
    __forceinline TableEx_82F3ADA0() : extra(0) {}
};

struct IfaceA_82F3ADA0 {
    virtual ~IfaceA_82F3ADA0();
};

struct IfaceB_82F3ADA0 {
    virtual void f0();
};

struct Base_82F3ADA0 : IfaceA_82F3ADA0, IfaceB_82F3ADA0 {
    int enabled;                /* 0x08 */
    int pad0c;                  /* 0x0c */
    Quad_82F3ADA0 quad;         /* 0x10 */
    int pad20[10];              /* 0x20 */
    Base_82F3ADA0();
};

struct Obj_82F3ADA0 : Base_82F3ADA0 {
    TableEx_82F3ADA0 table;     /* 0x48 */
    Obj_82F3ADA0();
};

Obj_82F3ADA0::Obj_82F3ADA0()
{
    enabled = 1;
    quad = lbl_82154B38;
}
