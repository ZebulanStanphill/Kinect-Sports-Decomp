#include "xdk/render_state.h"

void fn_8283CAD8(RenderDevice *device)
{
    SetRenderState(device, RS_BLEND_OP, 0);
    SetRenderState(device, RS_SRC_BLEND, 6);
    SetRenderState(device, RS_DEST_BLEND, 7);
    SetRenderState(device, RS_ALPHA_BLEND_ENABLE, 0);
}
