// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTSmallArrayReserve_03: GUESS(low); standin BSTSmallArray::Reserve EH shard
// 0x1216e60 BSTSmallArrayReserve_03_ns::SmallArr_1216e60::ReserveOne
// CI hash: 0x1216e60 ?ReserveOne@SmallArr_1216e60@BSTSmallArrayReserve_03_ns@@QEAAIXZ
// 0x121d4d0 BSTSmallArrayReserve_03_ns::SmallArr_121d4d0::ReserveOne
// CI hash: 0x121d4d0 ?ReserveOne@SmallArr_121d4d0@BSTSmallArrayReserve_03_ns@@QEAAIXZ
// 0x123e520 BSTSmallArrayReserve_03_ns::SmallArr_123e520::ReserveOne
// CI hash: 0x123e520 ?ReserveOne@SmallArr_123e520@BSTSmallArrayReserve_03_ns@@QEAAIXZ
// 0x12454d0 BSTSmallArrayReserve_03_ns::SmallArr_12454d0::ReserveOne
// CI hash: 0x12454d0 ?ReserveOne@SmallArr_12454d0@BSTSmallArrayReserve_03_ns@@QEAAIXZ
// 0x124abf0 BSTSmallArrayReserve_03_ns::SmallArr_124abf0::ReserveOne
// CI hash: 0x124abf0 ?ReserveOne@SmallArr_124abf0@BSTSmallArrayReserve_03_ns@@QEAAIXZ
// 0x14a1620 BSTSmallArrayReserve_03_ns::SmallArr_14a1620::ReserveOne
// CI hash: 0x14a1620 ?ReserveOne@SmallArr_14a1620@BSTSmallArrayReserve_03_ns@@QEAAIXZ

#include "BSTSmallArrayReserve_03.h"

namespace BSTSmallArrayReserve_03_ns {

unsigned SmallArr_1216e60::ReserveOne() { return base.Reserve(SmallFunctor_17eab50_17ba60(this), capAndFlag & 0x7FFFFFFFu, 0x8u); }
unsigned SmallArr_121d4d0::ReserveOne() { return base.Reserve(SmallFunctor_197a960_9557c0(this), capAndFlag & 0x7FFFFFFFu, 0x24u); }
unsigned SmallArr_123e520::ReserveOne() { return base.Reserve(SmallFunctor_1acab08_123dd00(this), capAndFlag & 0x7FFFFFFFu, 0x8u); }
unsigned SmallArr_12454d0::ReserveOne() { return base.Reserve(SmallFunctor_18c03e8_438df0(this), capAndFlag & 0x7FFFFFFFu, 0x4u); }
unsigned SmallArr_124abf0::ReserveOne() { return base.Reserve(SmallFunctor_17efb18_19ab40(this), capAndFlag & 0x7FFFFFFFu, 0xa8u); }
unsigned SmallArr_14a1620::ReserveOne() { return base.Reserve(SmallFunctor_192fba8_7a1cc0(this), capAndFlag & 0x7FFFFFFFu, 0x10u); }

} // namespace BSTSmallArrayReserve_03_ns
