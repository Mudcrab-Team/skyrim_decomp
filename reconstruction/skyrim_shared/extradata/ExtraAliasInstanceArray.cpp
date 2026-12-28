// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// ExtraAliasInstanceArray: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x188a70 ExtraAliasInstanceArray::GetType
#include "ExtraAliasInstanceArray.h"
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t ExtraAliasInstanceArray::GetType() const
{
    return 0x88;
}
// 0x187820 ExtraAliasInstanceArray::Function187820
// CI hash: 0x187820 ?Function187820@ExtraAliasInstanceArray@@QEAAXPEBX@Z
extern "C" void DeallocatorTarget15a743c(void* object, unsigned long long size);
extern thread_local std::uint32_t g_tls768;
namespace {
struct TlsActiveScope {
    std::uint32_t saved;
    TlsActiveScope() : saved(g_tls768) { g_tls768 = 0x61; }
    ~TlsActiveScope() { g_tls768 = saved; }
};
}
void ExtraAliasInstanceArray::Function187820(const void* a_alias)
{
    TlsActiveScope tls;
    BSWriteLockGuard guard(lock);
    for (std::uint32_t i = 0; i < aliases.QSize(); ++i) {
        BGSRefAliasInstanceData* const instance = aliases.QItems()[i];
        if (instance->alias == a_alias) {
            if (aliases.QSize() == 1) {
                if (aliases.QBuffer()) aliases.iSize = 0;
            } else {
                aliases.MoveItems(aliases.QBuffer(), i, i + 1, aliases.QSize() - i - 1, sizeof(BGSRefAliasInstanceData*));
                aliases.iSize -= 1;
            }
            DeallocatorTarget15a743c(instance, 0x18);
            break;
        }
    }
}
