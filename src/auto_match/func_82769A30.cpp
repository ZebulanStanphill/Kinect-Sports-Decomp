// Reads the next path edge and makes it absolute: horizontal and vertical lines (0, 1)
// become plain lines (2) and curves (3) add the pen position to both points. Only the
// member-function form gives this compiler's register order (this numbered last).
struct PathReader_82769A30 {
    int pad0;
    unsigned int mark; /* 0x04 */
    char pad8[0x10 - 0x8];
    int x; /* 0x10 */
    int y; /* 0x14 */
    int pad18;
    unsigned int count; /* 0x1c */
    unsigned int pos;   /* 0x20 */
    bool autoMark;      /* 0x24 */

    unsigned int ReadRawEdge(unsigned int at, int *edge);
    void ReadEdge(int *edge);
};

void PathReader_82769A30::ReadEdge(int *edge)
{
    pos += ReadRawEdge(pos, edge);
    switch (edge[0]) {
    case 0:
        x += edge[1];
        edge[0] = 2;
        edge[1] = x;
        edge[2] = y;
        break;
    case 1:
        y += edge[1];
        edge[0] = 2;
        edge[1] = x;
        edge[2] = y;
        break;
    case 2:
        x += edge[1];
        y += edge[2];
        edge[1] = x;
        edge[2] = y;
        break;
    case 3:
        x += edge[1];
        y += edge[2];
        edge[1] = x;
        edge[2] = y;
        x += edge[3];
        y += edge[4];
        edge[3] = x;
        edge[4] = y;
        break;
    }
    if (count != 0)
        count--;
    if (count == 0 && autoMark)
        mark = pos;
}
