typedef struct Group_8299D240 {
    unsigned int key;  // 0x0
    unsigned int pad4; // 0x4
    unsigned int pad8; // 0x8
    unsigned int nIds; // 0xc
    unsigned int *ids; // 0x10
} Group_8299D240;

extern void fn_82975B00(void *g, void *location, int code, const char *format, ...);

int fn_8299D240(void *g, Group_8299D240 **groups, unsigned int nGroups, unsigned int *out,
                unsigned int *outCount)
{
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int count;
    Group_8299D240 *group;

    if (groups == 0 || (i = 0, nGroups == 0)) {
        return 0;
    }
    do {
        group = *groups;
        if (group != 0 && group->key != 0) {
            for (j = 0; j < group->nIds; j++) {
                for (k = 0; k < *outCount; k++) {
                    unsigned int *ids = group->ids;

                    if (ids[j] == out[k]) {
                        goto merge;
                    }
                }
            }
        }
        goto next;
    merge:
        j = 0;
        do {
            count = *outCount;
            for (k = 0; k < *outCount; k++) {
                if (out[k] == group->ids[j]) {
                    break;
                }
            }
            if (k == count) {
                if (k == 32) {
                    fn_82975B00(g, 0, 0x12c3, "internal error: arguments not vectorized");
                    return 0x80004005;
                }
                out[count] = group->ids[j];
                *outCount = *outCount + 1;
            }
            j++;
        } while (j < group->nIds);
    next:
        i++;
        groups++;
    } while (i < nGroups);
    return 0;
}
