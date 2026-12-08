typedef struct Node_83092850 {
    unsigned short min_y;
    unsigned short min_z;
    unsigned short max_y;
    unsigned short max_z;
    unsigned short min_x;
    unsigned short max_x;
    unsigned int handle;
} Node_83092850;

typedef struct Endpoint_83092850 {
    unsigned short value;
    unsigned short nodeIndex;
} Endpoint_83092850;

typedef struct Axis_83092850 {
    Endpoint_83092850 *endpoints;
    int size;
    int capacity;
} Axis_83092850;

typedef struct Marker_83092850 {
    unsigned short nodeIndex;
    unsigned short value;
    unsigned short *overlaps;
    int numOverlaps;
    int capacity;
} Marker_83092850;

typedef struct SortKey_83092850 {
    unsigned short key;
    unsigned short index;
} SortKey_83092850;

struct Less_83092850 {
};

typedef struct Sweep_83092850 {
    char pad0[0xa0];
    Node_83092850 *nodes;
    int numNodes;
    int nodesCapacity;
    Axis_83092850 axis[3];
    int numMarkers;
    int markersCapacity;
    char *markers;
} Sweep_83092850;

extern "C" char **fn_82CE5410(void);
extern "C" void fn_83095D20(SortKey_83092850 *a, int l, int r, Less_83092850 less);
extern "C" void fn_8308B0C0(Sweep_83092850 *self, unsigned int handle);

static __forceinline void quickSort(SortKey_83092850 *a, int n, Less_83092850 less = Less_83092850())
{
    if (n > 1) {
        fn_83095D20(a, 0, n - 1, less);
    }
}

extern "C" void fn_83092850(Sweep_83092850 *self)
{
    int numNodes = self->numNodes;
    char **stack;
    Node_83092850 *nodes;
    SortKey_83092850 *keys;
    int *remap;
    unsigned int size;
    int i;
    int j;
    int k;

    stack = fn_82CE5410();
    nodes = (Node_83092850 *)*stack;
    *stack = (char *)nodes + ((numNodes * 16 + 0x7f) & ~0x7f);
    stack = fn_82CE5410();
    keys = (SortKey_83092850 *)*stack;
    size = (numNodes * 4 + 0x7f) & ~0x7f;
    *stack = (char *)keys + ((numNodes * 4 + 0x7f) & ~0x7f);
    stack = fn_82CE5410();
    remap = (int *)*stack;
    *stack = size + (char *)remap;

    for (i = 0; i < self->numNodes; i++) {
        nodes[i] = self->nodes[i];
        keys[i].key = self->nodes[i].min_x;
        keys[i].index = i;
    }
    quickSort(keys + 1, numNodes - 1);
    for (i = 0; i < self->numNodes; i++) {
        unsigned int index = keys[i].index;
        remap[index] = i;
        self->nodes[i] = nodes[index];
    }
    for (i = 1; i < self->numNodes; i++) {
        int handle = self->nodes[i].handle;
        if ((handle & 1) == 0) {
            *(int *)(handle & ~0) = i;
        } else {
            *(unsigned short *)(self->markers + (handle & ~1)) = i;
        }
    }
    for (i = 0; i < self->numMarkers; i++) {
        Marker_83092850 *marker = (Marker_83092850 *)(self->markers + i * 16);
        for (j = marker->numOverlaps - 1; j >= 0; j--) {
            marker->overlaps[j] = remap[marker->overlaps[j]];
        }
    }
    for (k = 0; k < 3; k++) {
        Axis_83092850 *axis = &self->axis[k];
        Endpoint_83092850 *ep = axis->endpoints;
        for (j = 0; j < axis->size; j++) {
            ep[j].nodeIndex = remap[ep[j].nodeIndex];
        }
    }
    for (i = 1; i < self->numNodes; i++) {
        fn_8308B0C0(self, i);
    }
    *fn_82CE5410() = (char *)remap;
    *fn_82CE5410() = (char *)keys;
    *fn_82CE5410() = (char *)nodes;
}
