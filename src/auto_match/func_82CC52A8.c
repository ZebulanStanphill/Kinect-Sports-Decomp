/* Copies a 16-row block of vectors and two interleaved 8-row columns of 8-byte entries; each source and
   destination advances by its own byte stride per row. */

#include "xdk/vectorintrinsics.h"

void fn_82CC52A8(char *dstRows, char *dstLeft, char *dstRight, const char *srcRows, const char *srcLeft,
                 const char *srcRight, int rowStride, int entryStride)
{
    int i;

    for (i = 0; i < 8; i++) {
        *(__vector4 *)dstRows = *(const __vector4 *)srcRows;
        dstRows += rowStride;
        srcRows += rowStride;
        *(__int64 *)dstLeft = *(const __int64 *)srcLeft;
        dstLeft += entryStride;
        srcLeft += entryStride;
        *(__vector4 *)dstRows = *(const __vector4 *)srcRows;
        dstRows += rowStride;
        srcRows += rowStride;
        *(__int64 *)dstRight = *(const __int64 *)srcRight;
        dstRight += entryStride;
        srcRight += entryStride;
    }
}
