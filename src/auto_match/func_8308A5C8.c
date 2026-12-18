/* hkp3AxisSweep::hkpBpAxis::find: the first endpoint in [start, end] whose value is not below value. A
 * binary search narrows the range to at most 16 endpoints, then a linear scan finishes it. */

typedef struct EndPoint_8308A5C8 {
    unsigned short value;
    unsigned short nodeIndex;
} EndPoint_8308A5C8;

typedef struct Axis_8308A5C8 Axis_8308A5C8;

EndPoint_8308A5C8 *fn_8308A5C8(const Axis_8308A5C8 *axis, EndPoint_8308A5C8 *start, EndPoint_8308A5C8 *end,
                               unsigned short value)
{
    EndPoint_8308A5C8 *found = start;
    EndPoint_8308A5C8 *mid;

    while (end - found > 16) {
        mid = found + ((end - found) >> 1);
        if (mid->value < value) {
            found = mid;
        } else {
            end = mid;
        }
    }
    while (found->value < value) {
        found++;
    }
    return found;
}
