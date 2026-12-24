typedef struct CloudNodeA_825CE0F8 {
    char pad0[0xa8];
    unsigned int resourceA;
    unsigned int resourceB;
    unsigned int resourceC;
    char padB4[0xc4 - 0xb4];
    struct CloudNodeA_825CE0F8 *next;
} CloudNodeA_825CE0F8;

typedef struct CloudNodeB_825CE0F8 {
    char pad0[0x88];
    struct CloudNodeB_825CE0F8 *next;
} CloudNodeB_825CE0F8;

typedef struct CloudNodeC_825CE0F8 {
    int pad0;
    unsigned int resource;
    struct CloudNodeC_825CE0F8 *next;
} CloudNodeC_825CE0F8;

typedef struct VolumetricClouds_825CE0F8 {
    char pad0[0x10];
    unsigned int shaders[13];
    unsigned int resource44;
    unsigned int resource48;
    unsigned int resource4c;
    char pad50[0xb8 - 0x50];
    unsigned int resourceB8;
    unsigned int resourceBC;
    unsigned int resourceC0;
    unsigned int resourceC4;
    unsigned int resourceC8;
    unsigned int resourceCC;
    unsigned int resourceD0;
    unsigned int resourceD4;
    unsigned int resourceD8;
    char padDC[0x11c - 0xdc];
    unsigned char locked;
    unsigned char initialized;
    char pad11E[0x124 - 0x11e];
    CloudNodeA_825CE0F8 *listA;
    CloudNodeB_825CE0F8 *listB;
    CloudNodeC_825CE0F8 *listC1;
    CloudNodeC_825CE0F8 *listC2;
    CloudNodeC_825CE0F8 *listC3;
    unsigned int resource138;
} VolumetricClouds_825CE0F8;

extern void fn_82A1F2B8(const char *msg);
extern void fn_82545950(unsigned int *slot);
extern void fn_82545A90(unsigned int *slot);
extern void fn_82545810(unsigned int *slot);
extern void fn_8262FEC8(unsigned int resource);
extern void fn_82522ED8(void *node);
extern void fn_8251FA58(unsigned int resource);
extern void fn_8263CBB0(unsigned int device, int index, int unused, unsigned __int64 mask);
extern unsigned int lbl_8320A898;

void fn_825CE0F8(VolumetricClouds_825CE0F8 *self)
{
    CloudNodeA_825CE0F8 *nodeA;
    CloudNodeB_825CE0F8 *nodeB;
    CloudNodeB_825CE0F8 *nextB;
    CloudNodeC_825CE0F8 *nodeC;
    CloudNodeC_825CE0F8 *nextC;
    unsigned char *lockFlag;

    lockFlag = &self->locked;
    while (*lockFlag != 0) {
        fn_82A1F2B8("Warning: Blocking on critical section in volumetric clouds!\n");
    }
    *lockFlag = 1;
    if (self->initialized == 0) {
        *lockFlag = 0;
        return;
    }
    if (self->shaders[0] != 0) {
        fn_82545950(&self->shaders[0]);
    }
    if (self->shaders[1] != 0) {
        fn_82545950(&self->shaders[1]);
    }
    if (self->shaders[2] != 0) {
        fn_82545950(&self->shaders[2]);
    }
    if (self->shaders[3] != 0) {
        fn_82545A90(&self->shaders[3]);
    }
    if (self->shaders[4] != 0) {
        fn_82545950(&self->shaders[4]);
    }
    if (self->shaders[5] != 0) {
        fn_82545A90(&self->shaders[5]);
    }
    if (self->shaders[6] != 0) {
        fn_82545A90(&self->shaders[6]);
    }
    if (self->shaders[7] != 0) {
        fn_82545A90(&self->shaders[7]);
    }
    if (self->shaders[8] != 0) {
        fn_82545A90(&self->shaders[8]);
    }
    if (self->shaders[9] != 0) {
        fn_82545950(&self->shaders[9]);
    }
    if (self->shaders[10] != 0) {
        fn_82545A90(&self->shaders[10]);
    }
    if (self->shaders[11] != 0) {
        fn_82545950(&self->shaders[11]);
    }
    if (self->shaders[12] != 0) {
        fn_82545A90(&self->shaders[12]);
    }
    if (self->resource44 != 0) {
        fn_8262FEC8(self->resource44);
        self->resource44 = 0;
    }
    if (self->resource48 != 0) {
        fn_8262FEC8(self->resource48);
        self->resource48 = 0;
    }
    if (self->resource4c != 0) {
        fn_8262FEC8(self->resource4c);
        self->resource4c = 0;
    }
    if (self->resourceB8 != 0) {
        fn_8262FEC8(self->resourceB8);
        self->resourceB8 = 0;
    }
    if (self->resourceBC != 0) {
        fn_82545810(&self->resourceBC);
    }
    if (self->resourceC0 != 0) {
        fn_8262FEC8(self->resourceC0);
        self->resourceC0 = 0;
    }
    if (self->resourceC4 != 0) {
        fn_8262FEC8(self->resourceC4);
        self->resourceC4 = 0;
    }
    if (self->resourceC8 != 0) {
        fn_8262FEC8(self->resourceC8);
        self->resourceC8 = 0;
    }
    if (self->resourceCC != 0) {
        fn_8262FEC8(self->resourceCC);
        self->resourceCC = 0;
    }
    if (self->resourceD0 != 0) {
        fn_8262FEC8(self->resourceD0);
        self->resourceD0 = 0;
    }
    if (self->resourceD4 != 0) {
        fn_8262FEC8(self->resourceD4);
        self->resourceD4 = 0;
    }
    self->resourceD8 = 0;
    if (self->listA != 0) {
        for (nodeA = self->listA; nodeA != 0;) {
            CloudNodeA_825CE0F8 *nextA = nodeA->next;
            if (nodeA->resourceA != 0) {
                fn_8262FEC8(nodeA->resourceA);
                nodeA->resourceA = 0;
            }
            if (nodeA->resourceB != 0) {
                fn_8262FEC8(nodeA->resourceB);
                nodeA->resourceB = 0;
            }
            if (nodeA->resourceC != 0) {
                fn_8262FEC8(nodeA->resourceC);
                nodeA->resourceC = 0;
            }
            fn_82522ED8(nodeA);
            nodeA = nextA;
        }
        self->listA = 0;
    }
    if (self->listB != 0) {
        for (nodeB = self->listB; nodeB != 0;) {
            nextB = nodeB->next;
            fn_82522ED8(nodeB);
            nodeB = nextB;
        }
        self->listB = 0;
    }
    if (self->listC1 != 0) {
        for (nodeC = self->listC1; nodeC != 0;) {
            nextC = nodeC->next;
            if (nodeC->resource != 0) {
                fn_82545810(&nodeC->resource);
            }
            fn_82522ED8(nodeC);
            nodeC = nextC;
        }
        self->listC1 = 0;
    }
    if (self->listC2 != 0) {
        for (nodeC = self->listC2; nodeC != 0;) {
            nextC = nodeC->next;
            if (nodeC->resource != 0) {
                fn_82545810(&nodeC->resource);
                nodeC->resource = 0;
            }
            fn_82522ED8(nodeC);
            nodeC = nextC;
        }
        self->listC2 = 0;
    }
    if (self->listC3 != 0) {
        for (nodeC = self->listC3; nodeC != 0;) {
            nextC = nodeC->next;
            if (nodeC->resource != 0) {
                fn_8251FA58(nodeC->resource);
                nodeC->resource = 0;
            }
            fn_82522ED8(nodeC);
            nodeC = nextC;
        }
        self->listC3 = 0;
    }
    if (self->resource138 != 0) {
        fn_8251FA58(self->resource138);
        self->resource138 = 0;
    }
    fn_8263CBB0(lbl_8320A898, 0, 0, 0x80000000ULL);
    fn_8263CBB0(lbl_8320A898, 1, 0, 0x40000000ULL);
    self->initialized = 0;
    *lockFlag = 0;
}
