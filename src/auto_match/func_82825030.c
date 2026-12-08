#include <string.h>

static __forceinline int MatchLength_82825030(const unsigned char *oldData, int oldSize,
                                              const unsigned char *newData, int newSize)
{
    int i;

    for (i = 0; i < oldSize && i < newSize; i++) {
        if (oldData[i] != newData[i]) {
            break;
        }
    }
    return i;
}

int fn_82825030(int *suffixes, const unsigned char *oldData, int oldSize, const unsigned char *newData,
                int newSize, int start, int end, int minPosition, int *position)
{
    int startLength;
    int endLength;
    int *upper;

    while (end - start >= 2) {
        int middle = start + (end - start) / 2;
        int available = oldSize - suffixes[middle];

        if (memcmp(oldData + suffixes[middle], newData, available < newSize ? available : newSize) < 0) {
            start = middle;
        } else {
            end = middle;
        }
    }
    startLength =
        MatchLength_82825030(oldData + suffixes[start], oldSize - suffixes[start], newData, newSize);
    endLength = MatchLength_82825030(oldData + suffixes[end], oldSize - suffixes[end], newData, newSize);
    if (startLength > endLength) {
        end = start;
        endLength = startLength;
    }
    if (suffixes[end] < minPosition) {
        int below = end;
        int belowLength;
        int aboveLength;

        do {
            if (below <= 0) {
                break;
            }
            below--;
        } while (suffixes[below] < minPosition);
        do {
            if (end >= oldSize) {
                break;
            }
            end++;
        } while (suffixes[end] < minPosition);
        belowLength =
            MatchLength_82825030(oldData + suffixes[below], oldSize - suffixes[below], newData, newSize);
        aboveLength =
            MatchLength_82825030(oldData + suffixes[end], oldSize - suffixes[end], newData, newSize);
        if (belowLength > aboveLength) {
            end = below;
            endLength = belowLength;
        } else {
            endLength = aboveLength;
        }
    }
    *position = suffixes[end];
    return endLength;
}
