typedef struct Graph_82BD0730 {
    char pad0[0x10];
    int node_count;
} Graph_82BD0730;

extern int *lbl_83223EC4;
extern int fn_82BD3440(int node, int *map);
extern void fn_82AB15D0(int, const char *, const char *, const char *, int);

int fn_82BD0730(Graph_82BD0730 *self, int node, unsigned char find)
{
    if (find) {
        int leaf = fn_82BD3440(node, lbl_83223EC4);
        if (!(leaf < self->node_count)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "leaf < node_count",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                        "xgraphics\\ucode\\compiler\\opt\\interference.cpp",
                        0x27e);
        }
        return leaf;
    }
    return lbl_83223EC4[node];
}

int fn_82BD07B8(void *self, int node1, int node2)
{
    int lo;
    int hi;
    if (!(node1 != node2)) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "node1 != node2",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\compiler\\opt\\interference.cpp",
                    0x2b2);
    }
    lo = node1 < node2 ? node1 : node2;
    hi = node1 > node2 ? node1 : node2;
    return (hi - 1) * hi / 2 + lo;
}
