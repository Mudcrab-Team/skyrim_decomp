// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x8d0950 CtxBaseOffForward2::Op8d0950
// CI hash: 0x8d0950 ?Op8d0950@CtxBaseOffForward2@@SAXPEAXPEAUCtx_120@@@Z
// 0x8d0960 CtxBaseOffForward2::Op8d0960
// CI hash: 0x8d0960 ?Op8d0960@CtxBaseOffForward2@@SAXPEAXPEAUCtx_120@@@Z
// 0x8d7b20 CtxBaseOffForward2::Op8d7b20
// CI hash: 0x8d7b20 ?Op8d7b20@CtxBaseOffForward2@@SAXPEAXPEAUCtx_120@@@Z
// 0x8d7b30 CtxBaseOffForward2::Op8d7b30
// CI hash: 0x8d7b30 ?Op8d7b30@CtxBaseOffForward2@@SAXPEAXPEAUCtx_120@@@Z
#include "CtxBaseOffForward2.h"

// Forward ctx->base + ctx->off (+0x120) to target.
void CtxBaseOffForward2::Op8d0950(void*, Ctx_120* ctx)
{
    Target_8c85a0(ctx->base + ctx->off);
}

// Forward ctx->base + ctx->off (+0x120) to target.
void CtxBaseOffForward2::Op8d0960(void*, Ctx_120* ctx)
{
    Target_8c7be0(ctx->base + ctx->off);
}

// Forward ctx->base + ctx->off (+0x120) to target.
void CtxBaseOffForward2::Op8d7b20(void*, Ctx_120* ctx)
{
    Target_8d3e80(ctx->base + ctx->off);
}

// Forward ctx->base + ctx->off (+0x120) to target.
void CtxBaseOffForward2::Op8d7b30(void*, Ctx_120* ctx)
{
    Target_8d3930(ctx->base + ctx->off);
}

