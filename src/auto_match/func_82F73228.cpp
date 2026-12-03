struct DNameNode_82F73228;

struct DName_82F73228 {
    DNameNode_82F73228 *node;
    int stat : 8;
};

extern "C" {
DName_82F73228 *fn_82F72DD0(DName_82F73228 *self, int status);
void fn_82F72A00(DName_82F73228 *self, DNameNode_82F73228 *node);
}

extern "C" DName_82F73228 *fn_82F73228(DName_82F73228 *self, const DName_82F73228 *rd)
{
    if (self->stat <= 1) {
        if (rd->node == 0)
            fn_82F72DD0(self, rd->stat);
        else if (self->node == 0)
            *self = *rd;
        else
            fn_82F72A00(self, rd->node);
    }
    return self;
}
