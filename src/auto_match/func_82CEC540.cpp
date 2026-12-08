#include <math.h>

class hkMatrix3_82CEC540 {
public:
    __forceinline const float &operator()(int row, int column) const { return m_columns[column][row]; }
    float m_columns[3][4];
};

static __forceinline void Check(const hkMatrix3_82CEC540 &matrix, int i, int j, float &largest, int *row,
                                int *column)
{
    if (i < j) {
        float value = fabs(matrix(i, j));
        if (value >= largest) {
            *row = i;
            largest = value;
            *column = j;
        }
    }
}

extern "C" void fn_82CEC540(const hkMatrix3_82CEC540 *matrix, int *row, int *column)
{
    float largest = 0.0f;
    for (int i = 0; i < 3; i++) {
        Check(*matrix, i, 0, largest, row, column);
        Check(*matrix, i, 1, largest, row, column);
        Check(*matrix, i, 2, largest, row, column);
    }
}
