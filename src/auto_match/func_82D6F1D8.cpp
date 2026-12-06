#include "havok/hkpShape.h"

/* Name of a shape type; the cases follow the original's body order. */
extern "C" const char *fn_82D6F1D8(hkpShapeType type)
{
    switch (type) {
    case HK_SHAPE_INVALID:
        return "HK_SHAPE_INVALID";
    case HK_SHAPE_ALL:
        return "HK_SHAPE_ALL";
    case HK_SHAPE_CONVEX:
        return "HK_SHAPE_CONVEX";
    case HK_SHAPE_COMPRESSED_MESH:
        return "HK_SHAPE_COMPRESSED_MESH";
    case HK_SHAPE_COLLECTION:
        return "HK_SHAPE_COLLECTION";
    case HK_SHAPE_BV_TREE:
        return "HK_SHAPE_BV_TREE";
    case HK_SHAPE_SPHERE:
        return "HK_SHAPE_SPHERE";
    case HK_SHAPE_TRIANGLE:
        return "HK_SHAPE_TRIANGLE";
    case HK_SHAPE_BOX:
        return "HK_SHAPE_BOX";
    case HK_SHAPE_CAPSULE:
        return "HK_SHAPE_CAPSULE";
    case HK_SHAPE_CYLINDER:
        return "HK_SHAPE_CYLINDER";
    case HK_SHAPE_CONVEX_VERTICES:
        return "HK_SHAPE_CONVEX_VERTICES";
    case HK_SHAPE_CONVEX_PIECE:
        return "HK_SHAPE_CONVEX_PIECE";
    case HK_SHAPE_MULTI_SPHERE:
        return "HK_SHAPE_MULTI_SPHERE";
    case HK_SHAPE_LIST:
        return "HK_SHAPE_LIST";
    case HK_SHAPE_CONVEX_LIST:
        return "HK_SHAPE_CONVEX_LIST";
    case HK_SHAPE_TRIANGLE_COLLECTION:
        return "HK_SHAPE_TRIANGLE_COLLECTION";
    case HK_SHAPE_MULTI_RAY:
        return "HK_SHAPE_MULTI_RAY";
    case HK_SHAPE_HEIGHT_FIELD:
        return "HK_SHAPE_HEIGHT_FIELD";
    case HK_SHAPE_SAMPLED_HEIGHT_FIELD:
        return "HK_SHAPE_SAMPLED_HEIGHT_FIELD";
    case HK_SHAPE_SPHERE_REP:
        return "HK_SHAPE_SPHERE_REP";
    case HK_SHAPE_BV:
        return "HK_SHAPE_BV";
    case HK_SHAPE_PLANE:
        return "HK_SHAPE_PLANE";
    case HK_SHAPE_MOPP:
        return "HK_SHAPE_MOPP";
    case HK_SHAPE_TRANSFORM:
        return "HK_SHAPE_TRANSFORM";
    case HK_SHAPE_CONVEX_TRANSLATE:
        return "HK_SHAPE_CONVEX_TRANSLATE";
    case HK_SHAPE_CONVEX_TRANSFORM:
        return "HK_SHAPE_CONVEX_TRANSFORM";
    case HK_SHAPE_EXTENDED_MESH:
        return "HK_SHAPE_EXTENDED_MESH";
    case HK_SHAPE_PACKED_CONVEX_VERTICES:
        return "HK_SHAPE_PACKED_CONVEX_VERTICES";
    case HK_SHAPE_MOPP_EMBEDDED:
        return "HK_SHAPE_MOPP_EMBEDDED";
    case HK_SHAPE_MAX_ID_SPU:
        return "HK_SHAPE_MAX_ID_SPU";
    case HK_SHAPE_PHANTOM_CALLBACK:
        return "HK_SHAPE_PHANTOM_CALLBACK";
    case HK_SHAPE_USER0:
        return "HK_SHAPE_USER0";
    case HK_SHAPE_USER1:
        return "HK_SHAPE_USER1";
    case HK_SHAPE_USER2:
        return "HK_SHAPE_USER2";
    default:
        return 0;
    }
}
