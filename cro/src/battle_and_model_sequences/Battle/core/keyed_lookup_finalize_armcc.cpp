struct KeyedItems {
    unsigned reserved;
    void *const *items;
    const int *item_counts;
    const unsigned *keys;
    int count;
};
static __forceinline int find_keyed_items_index(const KeyedItems *table,unsigned key)
{
    const int count=table->count;
    int leading;
    if(count<=0)leading=0;
    else{
        leading=count&1;
#pragma unroll(0)
        for(int index=0;index<leading;++index)if(table->items[index]&&table->keys[index]==key)return index;
    }
#pragma unroll(0)
    for(int index=leading;index<count;index+=2){
        if(table->items[index]&&table->keys[index]==key)return index;
        if(table->items[index+1]&&table->keys[index+1]==key)return index+1;
    }
    return -1;
}

extern "C" void *battle_find_keyed_items_guarded(const KeyedItems *table,unsigned key,int *item_count)
{
    const int found=find_keyed_items_index(table,key);
    if(found!=-1){if(item_count)*item_count=table->item_counts[found];return table->items[found];}
    if(item_count)*item_count=0;return 0;
}
