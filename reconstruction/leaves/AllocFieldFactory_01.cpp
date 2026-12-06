// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// AllocFieldFactory_01: GUESS(low); standin AllocField EH shard
// 0x4db6f0 AllocFieldFactory_01_ns::Make_4db6f0
// CI hash: 0x4db6f0 ?Make_4db6f0@AllocFieldFactory_01_ns@@YAPEAUObj_4db6f0@1@PEAXPEAUSrc_14@1@@Z

#include "AllocFieldFactory_01.h"

namespace AllocFieldFactory_01_ns {

Obj_4db6f0* Make_4db6f0(void*, Src_14* src) { return new Obj_4db6f0(src->field); }

} // namespace AllocFieldFactory_01_ns
