// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// DataOperations, DataOperationsData: GUESS(low); names and partial layouts inferred from field accesses and control flow.
// 0x32f600 DataOperations::SupportsMode_32f600
// 0x3b1d50 DataOperations::GetLowByte_3b1d50
// 0x632c60 DataOperations::SameFlagKey_632c60
// 0x6f6bd0 DataOperations::SetProperty_6f6bd0
// 0x76a6e0 DataOperations::ClearEntries_76a6e0
// 0x7885d0 DataOperations::ContainsId_7885d0
// 0x824f60 DataOperations::GetSample_824f60
// 0x825150 DataOperations::FindKind42_825150
// 0x8e3ad0 DataOperations::ClearExtendedRows_8e3ad0
// 0x8e78d0 DataOperations::ClearWideRows_8e78d0
// 0xab2a20 DataOperations::CountLinks_ab2a20
// 0xb1ba40 DataOperations::IsRangeActive_b1ba40
// 0xb1cff0 DataOperations::IsExpired_b1cff0
// 0xb3b180 DataOperations::SetRoots_b3b180
// 0xb4b3d0 DataOperations::GetResource_b4b3d0
// 0xbc3ea0 DataOperations::PushReference_bc3ea0
// 0xbc4ee0 DataOperations::AdvancePhase_bc4ee0
// 0xc71290 DataOperations::InitializeTripleMap_c71290
// 0xcc93c0 DataOperations::LookupTaggedValue_cc93c0
// 0xce6150 DataOperations::LinkFreeNode_ce6150
// 0xce8230 DataOperations::LessWithMissingFirst_ce8230
// 0xce82f0 DataOperations::IsGreaterOrEqualKey_ce82f0
// 0xd3ada0 DataOperations::FindOrdered_d3ada0
// 0xd41fc0 DataOperations::AppendPending_d41fc0
// 0xded4e0 DataOperations::PushEvent_ded4e0
// 0xdf9620 DataOperations::GetAvailableItem_df9620
// 0xe84800 DataOperations::InitializeGrid_e84800
// 0x105a590 DataOperations::IsSelectedKind_105a590
// 0x116bed0 DataOperations::CompareRanks_116bed0
// 0x1185b20 DataOperations::LowerBound_1185b20
// 0x11a3280 DataOperations::UpdatePair_11a3280
// 0x11dd1c0 DataOperations::ResetMinimum_11dd1c0
// 0x11eb680 DataOperations::ReadWord_11eb680
// 0x11eba90 DataOperations::WriteFloat_11eba90
// 0x11ebc10 DataOperations::HasIndexedKey_11ebc10
// 0x12b4330 DataOperations::MapKind_12b4330
// 0x12ec2d0 DataOperations::HasText_12ec2d0
// 0x1383040 DataOperations::LargerSize_1383040
// 0x15b85a0 DataOperations::ResetPosition_15b85a0
// 0x1608fd0 DataOperations::TestRegion_1608fd0
// CI hash: 0x32f600 ?SupportsMode_32f600@DataOperations@@SA_NPEBUKindState@DataOperationsData@@H@Z
// CI hash: 0x3b1d50 ?GetLowByte_3b1d50@DataOperations@@SAIPEBUWordRecord@DataOperationsData@@@Z
// CI hash: 0x632c60 ?SameFlagKey_632c60@DataOperations@@SA_NPEBUFlagKey@DataOperationsData@@PEBUPackedKey@3@@Z
// CI hash: 0x6f6bd0 ?SetProperty_6f6bd0@DataOperations@@SAXPEAUPropertyOwner@DataOperationsData@@HPEBUProperty@3@@Z
// CI hash: 0x76a6e0 ?ClearEntries_76a6e0@DataOperations@@SAXPEAUSmallStorage@DataOperationsData@@II@Z
// CI hash: 0x7885d0 ?ContainsId_7885d0@DataOperations@@SA_NPEBUIdList@DataOperationsData@@PEBI@Z
// CI hash: 0x824f60 ?GetSample_824f60@DataOperations@@SAMPEBUSampleTable@DataOperationsData@@H@Z
// CI hash: 0x825150 ?FindKind42_825150@DataOperations@@SAPEAUKindEntry@DataOperationsData@@PEBUKindTable@3@@Z
// CI hash: 0x8e3ad0 ?ClearExtendedRows_8e3ad0@DataOperations@@SAXPEAUExtendedRows@DataOperationsData@@II@Z
// CI hash: 0x8e78d0 ?ClearWideRows_8e78d0@DataOperations@@SAXPEAUWideRows@DataOperationsData@@II@Z
// CI hash: 0xab2a20 ?CountLinks_ab2a20@DataOperations@@SAIPEBUIndexChain@DataOperationsData@@H@Z
// CI hash: 0xb1ba40 ?IsRangeActive_b1ba40@DataOperations@@SA_NPEBUTimedRange@DataOperationsData@@@Z
// CI hash: 0xb1cff0 ?IsExpired_b1cff0@DataOperations@@SA_NPEBUTimeWindow@DataOperationsData@@@Z
// CI hash: 0xb3b180 ?SetRoots_b3b180@DataOperations@@SAXPEAUPathPair@DataOperationsData@@PEBUPathNode@3@1@Z
// CI hash: 0xb4b3d0 ?GetResource_b4b3d0@DataOperations@@SAPEAUResource@DataOperationsData@@PEBUResourceList@3@H@Z
// CI hash: 0xbc3ea0 ?PushReference_bc3ea0@DataOperations@@SA_NPEAUReferenceQueue@DataOperationsData@@PEBQEAUReference@3@@Z
// CI hash: 0xbc4ee0 ?AdvancePhase_bc4ee0@DataOperations@@SAXPEAUPhaseState@DataOperationsData@@@Z
// CI hash: 0xc71290 ?InitializeTripleMap_c71290@DataOperations@@SAXPEAUTripleMap@DataOperationsData@@PEAUTripleBucket@3@I@Z
// CI hash: 0xcc93c0 ?LookupTaggedValue_cc93c0@DataOperations@@SAHPEBUTaggedTable@DataOperationsData@@IPEA_K@Z
// CI hash: 0xce6150 ?LinkFreeNode_ce6150@DataOperations@@SAXPEAUFreeLists@DataOperationsData@@PEAUFreeNode@3@_K@Z
// CI hash: 0xce8230 ?LessWithMissingFirst_ce8230@DataOperations@@SA_NPEBI0@Z
// CI hash: 0xce82f0 ?IsGreaterOrEqualKey_ce82f0@DataOperations@@SA_NPEBI0@Z
// CI hash: 0xd3ada0 ?FindOrdered_d3ada0@DataOperations@@SA_JPEBUOrderedItems@DataOperationsData@@H@Z
// CI hash: 0xd41fc0 ?AppendPending_d41fc0@DataOperations@@SAXPEAUPendingList@DataOperationsData@@PEAUPendingNode@3@@Z
// CI hash: 0xded4e0 ?PushEvent_ded4e0@DataOperations@@SAXPEAUEventQueue@DataOperationsData@@GEIIE@Z
// CI hash: 0xdf9620 ?GetAvailableItem_df9620@DataOperations@@SAPEAUOptionalItem@DataOperationsData@@PEBUItemRoot@3@C@Z
// CI hash: 0xe84800 ?InitializeGrid_e84800@DataOperations@@SAPEAUGridState@DataOperationsData@@PEAU23@@Z
// CI hash: 0x105a590 ?IsSelectedKind_105a590@DataOperations@@SA_NPEBI@Z
// CI hash: 0x116bed0 ?CompareRanks_116bed0@DataOperations@@SAHPEBQEBURankedItem@DataOperationsData@@0@Z
// CI hash: 0x1185b20 ?LowerBound_1185b20@DataOperations@@SA_JPEBUSortedKeys@DataOperationsData@@_K@Z
// CI hash: 0x11a3280 ?UpdatePair_11a3280@DataOperations@@SAXPEBUUpdateContext@DataOperationsData@@PEAUUpdateRecord@3@IIE@Z
// CI hash: 0x11dd1c0 ?ResetMinimum_11dd1c0@DataOperations@@SAPEAUMinimumState@DataOperationsData@@PEAU23@@Z
// CI hash: 0x11eb680 ?ReadWord_11eb680@DataOperations@@SA_NPEAUWordReader@DataOperationsData@@PEAG@Z
// CI hash: 0x11eba90 ?WriteFloat_11eba90@DataOperations@@SA_NPEAUFloatWriter@DataOperationsData@@M@Z
// CI hash: 0x11ebc10 ?HasIndexedKey_11ebc10@DataOperations@@SA_NPEBUIndexedKey@DataOperationsData@@@Z
// CI hash: 0x12b4330 ?MapKind_12b4330@DataOperations@@SAHH@Z
// CI hash: 0x12ec2d0 ?HasText_12ec2d0@DataOperations@@SA_NPEBUSizedText@DataOperationsData@@@Z
// CI hash: 0x1383040 ?LargerSize_1383040@DataOperations@@SA_KPEBUMeasuredEntry@DataOperationsData@@@Z
// CI hash: 0x15b85a0 ?ResetPosition_15b85a0@DataOperations@@SAXPEAULargeBuffer@DataOperationsData@@I@Z
// CI hash: 0x1608fd0 ?TestRegion_1608fd0@DataOperations@@SA_NPEBURegion@DataOperationsData@@PEBMPEAURegionHit@3@@Z
#include "DataOperations.h"

using namespace DataOperationsData;

// Allow mode one for kinds zero through three, nine and ten.
bool DataOperations::SupportsMode_32f600(const KindState* state, int mode)
{
    bool result = false;
    if (mode == 1) {
        int kind = state->kind;
        if (kind >= 0 && (kind <= 3 || (kind >= 9 && kind <= 10))) {
            result = true;
        }
    }
    return result;
}

// Return the low byte of the stored word.
unsigned DataOperations::GetLowByte_3b1d50(const WordRecord* record)
{
    constexpr unsigned kLowByte = 0xFF;
    return record->value & kLowByte;
}

// Compare the key and its flag in two different encodings.
bool DataOperations::SameFlagKey_632c60(const FlagKey* left, const PackedKey* right)
{
    constexpr unsigned kLeftFlag = 0x01;
    constexpr unsigned kRightFlag = 0x04;
    return left->key == right->key &&
           static_cast<bool>(left->flags & kLeftFlag) == static_cast<bool>(right->flags & kRightFlag);
}

// Update the selected property when storage is available.
void DataOperations::SetProperty_6f6bd0(PropertyOwner* owner, int index, const Property* property)
{
    if (owner->list) {
        auto& entry = owner->list->entries[index];
        entry.key = property->key;
        entry.type = property->type;
        entry.value = property->value;
    }
}

// Reset the selected range of inline or external entries.
void DataOperations::ClearEntries_76a6e0(SmallStorage* storage, unsigned start, unsigned count)
{
    auto entries = storage->flags < 0 ? storage->local : storage->data;
    auto entry = entries + start;
    for (unsigned i = 0; i < count; ++i, ++entry) {
        entry->key = 0;
        entry->value = 0;
    }
}

// Check whether any stored identifier matches the supplied one.
bool DataOperations::ContainsId_7885d0(const IdList* list, const unsigned* id)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned found = kMissing;
    for (unsigned i = 0; i < list->count && found == kMissing; ++i) {
        if (list->ids[i] == *id) {
            found = i;
        }
    }
    return found != kMissing;
}

// Return zero for an inactive sample slot.
float DataOperations::GetSample_824f60(const SampleTable* table, int index)
{
    const auto& slot = table->slots[index];
    return slot.active ? (*slot.sample)->value : 0.0f;
}

// Find the first entry of kind 42.
KindEntry* DataOperations::FindKind42_825150(const KindTable* table)
{
    KindEntry* found = nullptr;
    unsigned count = table->count;
    for (unsigned i = 0; i < count; ++i) {
        auto entry = table->entries[i];
        if (entry->kind == 42) {
            found = entry;
            break;
        }
    }
    return found;
}

// Clear three values in each row of the requested range.
void DataOperations::ClearExtendedRows_8e3ad0(ExtendedRows* table, unsigned start, unsigned count)
{
    auto row = table->rows + start;
    for (unsigned i = 0; i < count; ++i, ++row) {
        row->values[0] = 0;
        row->values[2] = 0;
        row->values[1] = 0;
    }
}

// Clear three values in each row of the requested range.
void DataOperations::ClearWideRows_8e78d0(WideRows* table, unsigned start, unsigned count)
{
    auto row = table->rows + start;
    for (unsigned i = 0; i < count; ++i, ++row) {
        row->values[0] = 0;
        row->values[2] = 0;
        row->values[1] = 0;
    }
}

// Count links until a nonpositive index ends the chain.
unsigned DataOperations::CountLinks_ab2a20(const IndexChain* chain, int index)
{
    unsigned count = 0;
    while (index > 0) {
        ++count;
        index = chain->entries[index].next;
    }
    return count;
}

// Reject nonpositive ends and check the start when the keys differ.
bool DataOperations::IsRangeActive_b1ba40(const TimedRange* range)
{
    return !(range->end <= 0.0f) && (range->first == range->last || range->start <= 0.0f);
}

// Check for mode three with a positive start and no positive duration.
bool DataOperations::IsExpired_b1cff0(const TimeWindow* window)
{
    return window->start > 0.0f && !(window->end - window->start > 0.0f) && window->mode == 3;
}

// Store the two roots alongside the keys of the starting nodes.
void DataOperations::SetRoots_b3b180(PathPair* pair, const PathNode* first, const PathNode* second)
{
    auto a = first;
    while (a->parent) {
        a = a->parent;
    }
    pair->first = a;
    pair->firstKey = first->key;
    auto b = second;
    while (b->parent) {
        b = b->parent;
    }
    pair->second = b;
    pair->secondKey = second->key;
    pair->active = true;
}

// Continue into the extra array after the primary slots.
Resource* DataOperations::GetResource_b4b3d0(const ResourceList* list, int index)
{
    if (index < list->count) {
        return list->slots[index].item;
    }
    return list->extra[index - list->count];
}

// Retain a nonnull reference when adding it to the circular queue.
bool DataOperations::PushReference_bc3ea0(ReferenceQueue* queue, Reference* const* item)
{
    constexpr unsigned kMask = 0x7F;
    bool fits = queue->count < 128;
    if (fits) {
        queue->slots[queue->write] = *item;
        if (*item) {
            _InterlockedIncrement(&(*item)->count); // Retain the queued object atomically.
        }
        queue->write = (queue->write + 1) & kMask;
        ++queue->count;
        return fits;
    }
    return false;
}

// Fence memory accesses before advancing from phase three.
void DataOperations::AdvancePhase_bc4ee0(PhaseState* state)
{
    if (state->phase == 3) {
        _mm_mfence(); // Order prior accesses before the phase update.
        state->phase = 4;
    }
}

// Derive the bucket count from the storage size and invalidate every key.
void DataOperations::InitializeTripleMap_c71290(TripleMap* map, TripleBucket* buckets, unsigned bytes)
{
    constexpr unsigned kExternal = 0x80000000;
    int count = bytes / sizeof(*buckets);
    map->buckets = buckets;
    map->flags = kExternal;
    map->mask = count - 1;
    for (int i = 0; i < count; ++i) {
        map->buckets[i].key = -1;
    }
}

// Strip the low tag bit from the first matching value.
int DataOperations::LookupTaggedValue_cc93c0(const TaggedTable* table, unsigned key, unsigned long long* value)
{
    constexpr unsigned long long kTag = 1;
    for (int i = 0; i < table->count; ++i) {
        if (table->entries[i].key == key) {
            *value = table->entries[i].value & ~kTag;
            return 0;
        }
    }
    return 1;
}

// Insert at the front of the circular list for the rounded allocation size.
void DataOperations::LinkFreeNode_ce6150(FreeLists* lists, FreeNode* node, unsigned long long bytes)
{
    unsigned index = static_cast<unsigned>((bytes + 7) >> 3) - 1;
    auto& head = index < 66 ? lists->heads[index] : lists->heads[66];
    if (head) {
        node->next = head;
        node->previous = head->previous;
        head->previous->next = node;
        head->previous = node;
    } else {
        node->previous = node;
        node->next = node;
    }
    head = node;
    ++lists->count;
}

// Compare unsigned keys with the missing key ranked as zero.
bool DataOperations::LessWithMissingFirst_ce8230(const unsigned* left, const unsigned* right)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned a = *left;
    unsigned b = *right;
    return (a == kMissing ? 0 : a) < (b == kMissing ? 0 : b);
}

// Compare normalized keys, allowing equality only for identical keys.
bool DataOperations::IsGreaterOrEqualKey_ce82f0(const unsigned* left, const unsigned* right)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned a = *left;
    unsigned b = *right;
    return (a == kMissing ? 0 : a) > (b == kMissing ? 0 : b) || a == b;
}

// Find the first equal key in a sorted pointer array.
long long DataOperations::FindOrdered_d3ada0(const OrderedItems* list, int key)
{
    unsigned long long first = 0;
    long long count = list->count;
    while (count > 0) {
        auto half = count >> 1;
        auto mid = first + half;
        if (list->items[mid]->key < key) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    if (first < list->count && list->items[first]->key == key) {
        return first;
    }
    return -1;
}

// Assign the next serial and link the node at the end.
void DataOperations::AppendPending_d41fc0(PendingList* list, PendingNode* node)
{
    ++list->serial;
    node->serial = list->serial;
    auto tail = list->head;
    if (!tail) {
        list->head = node;
        return;
    }
    while (tail->next) {
        tail = tail->next;
    }
    tail->next = node;
}

// Append an event unless the circular queue is full.
void DataOperations::PushEvent_ded4e0(EventQueue* queue, unsigned short kind, unsigned char first, unsigned key, unsigned value, unsigned char second)
{
    if (queue->count < 100) {
        queue->slots[queue->write].kind = kind;
        queue->slots[queue->write].first = first;
        queue->slots[queue->write].key = key;
        queue->slots[queue->write].value = value;
        queue->slots[queue->write].second = second;
        ++queue->write;
        if (queue->write >= 100) {
            queue->write = 0;
        }
        ++queue->count;
    }
}

// Return an available item for a nonnegative index.
OptionalItem* DataOperations::GetAvailableItem_df9620(const ItemRoot* root, signed char index)
{
    OptionalItem* result = nullptr;
    if (index >= 0) {
        auto item = root->link->item;
        if (item && !item->status) {
            result = item;
        }
    }
    return result;
}

// Set both dimensions to 1024 and clear the entries.
GridState* DataOperations::InitializeGrid_e84800(GridState* grid)
{
    grid->width = 1024;
    grid->height = 1024;
    grid->entries[0] = 0;
    grid->entries[1] = 0;
    grid->entries[2] = 0;
    grid->entries[3] = 0;
    grid->entries[4] = 0;
    grid->entries[5] = 0;
    grid->entries[6] = 0;
    grid->entries[7] = 0;
    grid->entries[8] = 0;
    grid->entries[9] = 0;
    grid->entries[10] = 0;
    grid->entries[11] = 0;
    grid->entries[12] = 0;
    grid->entries[13] = 0;
    grid->entries[14] = 0;
    grid->entries[15] = 0;
    grid->entries[16] = 0;
    grid->entries[17] = 0;
    grid->entries[18] = 0;
    grid->entries[19] = 0;
    return grid;
}

// Accept kinds one through three and kind six.
bool DataOperations::IsSelectedKind_105a590(const unsigned* kind)
{
    bool result = false;
    unsigned value = *kind;
    if ((value >= 1 && value <= 3) || value == 6) {
        result = true;
    }
    return result;
}

// Order two item pointers by rank.
int DataOperations::CompareRanks_116bed0(const RankedItem* const* left, const RankedItem* const* right)
{
    int result = 0;
    auto a = (*left)->rank;
    auto b = (*right)->rank;
    if (a > b) {
        result = 1;
    } else if (b > a) {
        result = -1;
    }
    return result;
}

// Find the first position with a key at least as large as the search key.
long long DataOperations::LowerBound_1185b20(const SortedKeys* list, unsigned long long key)
{
    long long first = 0;
    long long count = list->count;
    while (count > 0) {
        auto half = count >> 1;
        auto mid = first + half;
        if (list->keys[mid].value < key) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

// Store both values and mark the update when both inputs exist.
void DataOperations::UpdatePair_11a3280(const UpdateContext* context, UpdateRecord* record, unsigned first, unsigned second, unsigned char mode)
{
    constexpr unsigned kUpdated = 0x100;
    if (context && record) {
        record->flags |= kUpdated;
        record->mode = mode;
        record->first = first;
        record->second = second;
    }
}

// Start with the largest finite float as the upper bound.
MinimumState* DataOperations::ResetMinimum_11dd1c0(MinimumState* state)
{
    state->count = 0;
    state->values[0] = 0;
    state->values[1] = 0;
    state->index = 0;
    state->key = 0;
    state->minimum = FLT_MAX;
    return state;
}

// Read and advance when a complete word remains.
// Inferred precondition: aligned storage with capacity for at least one word.
bool DataOperations::ReadWord_11eb680(WordReader* reader, unsigned short* result)
{
    bool fits = reader->cursor <= reinterpret_cast<unsigned short*>(reader->base + reader->capacity - sizeof(unsigned short));
    if (fits) {
        *result = *reader->cursor;
        ++reader->cursor;
    }
    return fits;
}

// Advance the cursor only if there is room for a float.
// Inferred precondition: aligned storage with capacity for at least one float.
bool DataOperations::WriteFloat_11eba90(FloatWriter* writer, float value)
{
    bool fits = writer->cursor <= reinterpret_cast<float*>(writer->base + writer->capacity - sizeof(float));
    if (fits) {
        *writer->cursor = value;
        ++writer->cursor;
    }
    return fits;
}

// Require a nonzero key and a valid index.
bool DataOperations::HasIndexedKey_11ebc10(const IndexedKey* entry)
{
    bool valid = true;
    if (!entry->key) {
        valid = false;
    } else if (entry->index == 0xFFFF) {
        valid = false;
    }
    return valid;
}

// Number five recognized kinds consecutively and use nine for other kinds.
int DataOperations::MapKind_12b4330(int kind)
{
    switch (kind) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 6:
        return 4;
    case 7:
        return 5;
    default:
        return 9;
    }
}

// Measure the string when no cached length is available.
bool DataOperations::HasText_12ec2d0(const SizedText* value)
{
    return (value->length == 0xFFFF ? static_cast<unsigned>(strlen(value->text)) : value->length) != 0;
}

// Find the larger size in a pair of entries.
unsigned long long DataOperations::LargerSize_1383040(const MeasuredEntry* entries)
{
    unsigned long long maximum = 0;
    for (auto entry = entries; entry != entries + 2; ++entry) {
        maximum = maximum >= entry->size ? maximum : entry->size;
    }
    return maximum;
}

// Restart at the beginning with the supplied mode.
void DataOperations::ResetPosition_15b85a0(LargeBuffer* buffer, unsigned mode)
{
    buffer->position = 0;
    buffer->mode = mode;
}

// Record an active, visible region when the point lies within its bounds.
bool DataOperations::TestRegion_1608fd0(const Region* region, const float* point, RegionHit* hit)
{
    if (!region->active || !region->visible || point[0] > region->right || !(point[0] >= region->left) ||
        point[1] > region->bottom || !(point[1] >= region->top)) {
        return false;
    }
    hit->region = region;
    hit->key = region->key;
    return true;
}
