# Save records and Festival Plaza

Of 176 newly verified functions, 113 match in C and 63 use assembly fallbacks. The six translation units contribute 2,376 bytes, including four four-byte literals. The primary and assembly-only images both match all 5,713,920 reference bytes.

## Layout evidence

- Poké Finder’s RTTI name at `0x0060db01` identifies the vtable at `0x0061e270`. Its slots at `+0x08`, `+0x0c` and `+0x10` return the payload address, return its size, and initialize it. Data starts four bytes into the object and occupies `0xb60` bytes. The initializer enables the gyro, clears the header and writes twelve words for each of 60 spots. Spot flags start at object offset `0x24` and repeat every `0x30` bytes. The payload size query takes the virtual-call receiver and returns a constant. The three reconstructed virtual method names describe observed behavior. Their original spellings are unknown.
- The battle record stores signed BGM at `+0x1c`, battle type and rank at `+0x20/+0x21`, and two halfword win counts at `+0x154/+0x156`. The Royal win count stops increasing at five. The prize comparison uses 9,999. Calls at `0x00157688` and `0x0015769c` pass the receiver in r0 to the constant count-limit query.
- The packed saved timestamp at `PlayTime+0x08` uses bits 0–11 for year, 12–15 for month, 16–20 for day, 21–25 for hour, and 26–31 for minute. Push and pop copy that word to and from `+0x0c`. Trainer, field and PC-box layouts cover only the fields their accessors touch.
- Festival Plaza save preferences occupy bits 0–5 at `+0x1e`. Answers begin at `+0x24` and accept indices 0–15. The coin counters are at `+0x510/+0x514` and the rank at `+0x542` caps at 999.
- The Festival visitor record contains event categories at `+0x1fc`, the question at `+0x1ff`, the event ID at `+0x200`, and three record IDs at `+0x204`. Each conditional accessor returns zero when the event ID is clear. Five packet getters return the same address at `+0x208`. The attraction manager reads a 16-bit personal score at `+0x0c` and a 32-bit total at `+0x10`.

The named entries come from RomFS `static.crs`. Direct-reference counts below cover aligned ARM branch and call destinations in the main image. A zero leaves the export itself as entry evidence. The three additional entries are corroborated by the RTTI-linked vtable. Direct field types show observed access widths. Opaque address-only members mark embedded storage whose size and return type remain unresolved.

## Verified slices

File offsets equal VA minus `0x00100000`. Sizes are hexadecimal bytes. GCC includes a trailing literal in its function symbol size when present. The ARM mapping symbol `$d` marks the start of the pool. The assembly fallback gives the instruction body its own symbol size. Both provider sections have the same verified extent.

### Festival attraction and visitor managers

14 C and 0 assembly matches, 112 bytes. [C source](../src/festival/attraction.c) · [Field layout](../include/festival/attraction.h) · [Assembly](../asm/festival/attraction.S)

| VA | File offset | Body + pool | Original export or vtable slot | Recovered name | Match | Direct refs / first VA |
| --- | --- | --- | --- | --- | --- | --- |
| `0x00470774` | `0x370774` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaAttractionManager::GetMyScore()` | `festa_attraction_manager_get_my_score` | C | 0 |
| `0x0047094c` | `0x37094c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaAttractionManager::GetResultData()` | `festa_attraction_manager_get_result_data` | C | 0 |
| `0x00470954` | `0x370954` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaAttractionManager::GetTotalScore()` | `festa_attraction_manager_get_total_score` | C | 0 |
| `0x0047095c` | `0x37095c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaAttractionManager::IsErrorRetire()` | `festa_attraction_manager_is_error_retire` | C | 0 |
| `0x00470c7c` | `0x370c7c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaAttractionManager::IsRetireRequest()` | `festa_attraction_manager_is_retire_request` | C | 0 |
| `0x004715b8` | `0x3715b8` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaAttractionManager::GetRequestResult()` | `festa_attraction_manager_get_request_result` | C | 0 |
| `0x0047168c` | `0x37168c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaAttractionManager::GetPlayAttractionId()` | `festa_attraction_manager_get_play_attraction_id` | C | 0 |
| `0x00472b64` | `0x372b64` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetLastP2pPersonal()` | `festa_personal_data_manager_get_last_p2p_personal` | C | 0 |
| `0x00473118` | `0x373118` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetFieldPersonalList()` | `festa_personal_data_manager_get_field_personal_list` | C | 0 |
| `0x004734b8` | `0x3734b8` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::SetScriptTalkFriendKey(NetAppLib::JoinFesta::JoinFestaPersonalData*)` | `festa_personal_data_manager_set_script_talk_friend_key` | C | 0 |
| `0x0047382c` | `0x37382c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetScriptSelectPersonal()` | `festa_personal_data_manager_get_script_select_personal` | C | 0 |
| `0x00473db0` | `0x373db0` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetScriptTalkFieldPersonalData()` | `festa_personal_data_manager_get_script_talk_field_personal_data` | C | 0 |
| `0x00473f6c` | `0x373f6c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetMyData()` | `festa_personal_data_manager_get_my_data` | C | 0 |
| `0x004ab478` | `0x3ab478` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetInviteTicketId() const` | `festa_personal_data_manager_get_invite_ticket_id` | C | 0 |

### Festival visitor and packet state

27 C and 22 assembly matches, 664 bytes. [C source](../src/festival/personal_data.c) · [Field layout](../include/festival/personal_data.h) · [Assembly](../asm/festival/personal_data.S)

| VA | File offset | Body + pool | Original export or vtable slot | Recovered name | Match | Direct refs / first VA |
| --- | --- | --- | --- | --- | --- | --- |
| `0x00466610` | `0x366610` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::SetRelation(NetAppLib::JoinFesta::JoinFestaDefine::E_JOIN_FESTA_RELATION)` | `festa_personal_data_set_relation` | C | 0 |
| `0x00467de0` | `0x367de0` | `0xc + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::SetCommRouteForce(JoinFestaScript::CommRouteType)` | `festa_personal_data_set_comm_route_force` | ASM | 0 |
| `0x00467dec` | `0x367dec` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::ResetPersonalEvent()` | `festa_personal_data_reset_personal_event` | ASM | 2 / `0x00472be8` |
| `0x004680c0` | `0x3680c0` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::SetScriptListSelected(bool)` | `festa_personal_data_set_script_list_selected` | C | 0 |
| `0x00468424` | `0x368424` | `0xc + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::SetLastP2PPersonalEvent()` | `festa_personal_data_set_last_p2p_personal_event` | C | 0 |
| `0x00468524` | `0x368524` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::SetupTutorialDummyEvent()` | `festa_personal_data_setup_tutorial_dummy_event` | ASM | 0 |
| `0x00468aa0` | `0x368aa0` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::SetAttractionAppearanceState(NetAppLib::JoinFesta::JoinFestaAttractionDefine::AppearanceState)` | `festa_personal_data_set_attraction_appearance_state` | C | 0 |
| `0x00469064` | `0x369064` | `0xc + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::UnLock()` | `festa_personal_data_unlock` | C | 1 / `0x00473178` |
| `0x004aa6a0` | `0x3aa6a0` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetRelation() const` | `festa_personal_data_get_relation` | C | 0 |
| `0x004aa728` | `0x3aa728` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsRelatonMe() const` | `festa_personal_data_is_relation_me` | ASM | 3 / `0x00469940` |
| `0x004aa73c` | `0x3aa73c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetCommRoute() const` | `festa_personal_data_get_comm_route` | C | 0 |
| `0x004aa744` | `0x3aa744` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsRelatonVip() const` | `festa_personal_data_is_relation_vip` | ASM | 4 / `0x0046a538` |
| `0x004aa758` | `0x3aa758` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetLanguageId() const` | `festa_personal_data_get_language_id` | C | 0 |
| `0x004aaa20` | `0x3aaa20` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetUpdateDate() const` | `festa_personal_data_get_update_date` | C | 0 |
| `0x004aaa28` | `0x3aaa28` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetDressUpIcon() const` | `festa_personal_data_get_dress_up_icon` | C | 0 |
| `0x004aaa30` | `0x3aaa30` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPresetNpcId() const` | `festa_personal_data_get_preset_npc_id` | C | 0 |
| `0x004aaa38` | `0x3aaa38` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetDressUpParam() const` | `festa_personal_data_get_dress_up_param` | C | 0 |
| `0x004aaa50` | `0x3aaa50` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsPresetNpcData() const` | `festa_personal_data_is_preset_npc_data` | ASM | 3 / `0x00466204` |
| `0x004aabac` | `0x3aabac` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsOpenAttraction() const` | `festa_personal_data_is_open_attraction` | ASM | 18 / `0x003dc3f0` |
| `0x004aac90` | `0x3aac90` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetRequestCommand() const` | `festa_personal_data_get_request_command` | C | 0 |
| `0x004aacac` | `0x3aacac` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventId() const` | `festa_personal_data_get_personal_event_id` | C | 0 |
| `0x004aacb4` | `0x3aacb4` | `0xc + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetAttractionMonsNo() const` | `festa_personal_data_get_attraction_mons_no` | C | 3 / `0x0046c380` |
| `0x004aacc0` | `0x3aacc0` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketAttraction() const` | `festa_personal_data_get_packet_attraction` | C | 0 |
| `0x004aadc8` | `0x3aadc8` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketTradeInvite() const` | `festa_personal_data_get_packet_trade_invite` | C | 0 |
| `0x004aaea8` | `0x3aaea8` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsAttractionAddPoint() const` | `festa_personal_data_is_attraction_add_point` | ASM | 1 / `0x0046d5b0` |
| `0x004aaec8` | `0x3aaec8` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetAttractionPokeType(unsigned char&, unsigned char&) const` | `festa_personal_data_get_attraction_poke_type` | C | 1 / `0x0046edd0` |
| `0x004aaef8` | `0x3aaef8` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketBattleInvite() const` | `festa_personal_data_get_packet_battle_invite` | C | 0 |
| `0x004aaf00` | `0x3aaf00` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketTradeRecieve() const` | `festa_personal_data_get_packet_trade_receive` | C | 0 |
| `0x004aaf08` | `0x3aaf08` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsAttractionDummyData() const` | `festa_personal_data_is_attraction_dummy_data` | ASM | 25 / `0x0046c36c` |
| `0x004aaf18` | `0x3aaf18` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsPersonalEventEnable() const` | `festa_personal_data_is_personal_event_enable` | ASM | 5 / `0x00466218` |
| `0x004aaf28` | `0x3aaf28` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPacketBattleRecieve() const` | `festa_personal_data_get_packet_battle_receive` | C | 0 |
| `0x004ab1d8` | `0x3ab1d8` | `0xc + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetRecommendFacilitiesId() const` | `festa_personal_data_get_recommend_facilities_id` | ASM | 0 |
| `0x004ab288` | `0x3ab288` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventRecordID1() const` | `festa_personal_data_get_personal_event_record_id1` | ASM | 0 |
| `0x004ab29c` | `0x3ab29c` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventRecordID2() const` | `festa_personal_data_get_personal_event_record_id2` | ASM | 0 |
| `0x004ab2b0` | `0x3ab2b0` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventRecordID3() const` | `festa_personal_data_get_personal_event_record_id3` | ASM | 0 |
| `0x004ab2e8` | `0x3ab2e8` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventQuestionId() const` | `festa_personal_data_get_personal_event_question_id` | ASM | 0 |
| `0x004ab320` | `0x3ab320` | `0x18 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsEnablePacketTradeRecieve() const` | `festa_personal_data_is_enable_packet_trade_receive` | ASM | 0 |
| `0x004ab338` | `0x3ab338` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetRecommendFacilitiesColor() const` | `festa_personal_data_get_recommend_facilities_color` | C | 0 |
| `0x004ab348` | `0x3ab348` | `0x18 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsEnablePacketBattleRecieve() const` | `festa_personal_data_is_enable_packet_battle_receive` | ASM | 0 |
| `0x004ab360` | `0x3ab360` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetAttractionAppearanceState() const` | `festa_personal_data_get_attraction_appearance_state` | C | 0 |
| `0x004ab368` | `0x3ab368` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetAttractionPersonalEventFake() const` | `festa_personal_data_get_attraction_personal_event_fake` | C | 0 |
| `0x004ab3a0` | `0x3ab3a0` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventRecordCategory1() const` | `festa_personal_data_get_personal_event_record_category1` | ASM | 0 |
| `0x004ab3b4` | `0x3ab3b4` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventRecordCategory2() const` | `festa_personal_data_get_personal_event_record_category2` | ASM | 0 |
| `0x004ab3c8` | `0x3ab3c8` | `0x14 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetPersonalEventRecordCategory3() const` | `festa_personal_data_get_personal_event_record_category3` | ASM | 0 |
| `0x004ab3dc` | `0x3ab3dc` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsAttractionPersonalEventEnable() const` | `festa_personal_data_is_attraction_personal_event_enable` | ASM | 1 / `0x0046d560` |
| `0x004ab3ec` | `0x3ab3ec` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetRecommendFacilitiesCharacterId() const` | `festa_personal_data_get_recommend_facilities_character_id` | C | 0 |
| `0x004ab3fc` | `0x3ab3fc` | `0xc + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetSex() const` | `festa_personal_data_get_sex` | C | 12 / `0x00449194` |
| `0x004ab42c` | `0x3ab42c` | `0x8 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::GetName() const` | `festa_personal_data_get_name` | C | 0 |
| `0x004ab458` | `0x3ab458` | `0x10 + 0x0` | `NetAppLib::JoinFesta::JoinFestaPersonalData::IsOnline() const` | `festa_personal_data_is_online` | ASM | 17 / `0x003d2148` |

### Battle, network and trade saves

24 C and 7 assembly matches, 356 bytes. [C source](../src/savedata/battle_records.c) · [Field layout](../include/savedata/battle_records.h) · [Assembly](../asm/savedata/battle_records.S)

| VA | File offset | Body + pool | Original export or vtable slot | Recovered name | Match | Direct refs / first VA |
| --- | --- | --- | --- | --- | --- | --- |
| `0x0043a21c` | `0x33a21c` | `0x8 + 0x0` | `Savedata::GameSyncSave::SetSignedPGL(bool)` | `game_sync_save_set_signed_pgl` | C | 0 |
| `0x0043a904` | `0x33a904` | `0x8 + 0x0` | `Savedata::LiveMatchData::SetLiveEntryWork(unsigned char)` | `live_match_save_set_live_entry_work` | C | 0 |
| `0x0043afac` | `0x33afac` | `0x8 + 0x4` | `Savedata::BattleInstSave::GetCountMax()` | `battle_institute_save_get_count_max` | C | 2 / `0x00157688` |
| `0x0043b008` | `0x33b008` | `0x8 + 0x0` | `Savedata::BattleInstSave::GetBattleBgm()` | `battle_institute_save_get_battle_bgm` | C | 0 |
| `0x0043b010` | `0x33b010` | `0x8 + 0x0` | `Savedata::BattleInstSave::SetBattleBgm(int)` | `battle_institute_save_set_battle_bgm` | C | 0 |
| `0x0043b044` | `0x33b044` | `0x8 + 0x0` | `Savedata::BattleInstSave::GetBattleType()` | `battle_institute_save_get_battle_type` | C | 0 |
| `0x0043b0a8` | `0x33b0a8` | `0xc + 0x0` | `Savedata::BattleInstSave::ResetBattleBgm()` | `battle_institute_save_reset_battle_bgm` | C | 0 |
| `0x0043b0b4` | `0x33b0b4` | `0x18 + 0x0` | `Savedata::BattleInstSave::AddWinCountRoyal()` | `battle_institute_save_add_win_count_royal` | ASM | 0 |
| `0x0043b0cc` | `0x33b0cc` | `0xc + 0x0` | `Savedata::BattleInstSave::GetPrizeWinCount()` | `battle_institute_save_get_prize_win_count` | C | 0 |
| `0x0043b0d8` | `0x33b0d8` | `0x24 + 0x4` | `Savedata::BattleInstSave::SetPrizeWinCount(unsigned short)` | `battle_institute_save_set_prize_win_count` | ASM | 0 |
| `0x0043b100` | `0x33b100` | `0x10 + 0x0` | `Savedata::BattleInstSave::ClearWinCountRoyal()` | `battle_institute_save_clear_win_count_royal` | ASM | 0 |
| `0x0043b110` | `0x33b110` | `0x10 + 0x0` | `Savedata::BattleInstSave::ResetPrizeWinCount()` | `battle_institute_save_reset_prize_win_count` | ASM | 0 |
| `0x0043b234` | `0x33b234` | `0x14 + 0x0` | `Savedata::BattleInstSave::ReleaseNextRankRoyal()` | `battle_institute_save_release_next_rank_royal` | ASM | 0 |
| `0x0043b280` | `0x33b280` | `0x14 + 0x0` | `Savedata::BattleInstSave::ResetBattleTypeAndRank()` | `battle_institute_save_reset_battle_type_and_rank` | ASM | 0 |
| `0x0043b304` | `0x33b304` | `0x8 + 0x0` | `Savedata::BattleInstSave::GetRank()` | `battle_institute_save_get_rank` | C | 0 |
| `0x0043b3d0` | `0x33b3d0` | `0x8 + 0x0` | `Savedata::BattleSpotData::SetInternetTimeZone(signed char)` | `battle_spot_save_set_internet_time_zone` | C | 0 |
| `0x0043b3d8` | `0x33b3d8` | `0x8 + 0x0` | `Savedata::BattleSpotData::SetInternetEntryWork(unsigned char)` | `battle_spot_save_set_internet_entry_work` | C | 0 |
| `0x0043b3e0` | `0x33b3e0` | `0x8 + 0x0` | `Savedata::BattleSpotData::SetInternetMatchCount(unsigned char)` | `battle_spot_save_set_internet_match_count` | C | 0 |
| `0x00443468` | `0x343468` | `0x8 + 0x0` | `Savedata::GtsData::GetReturnPosNo()` | `gts_save_get_return_pos_no` | C | 0 |
| `0x00443470` | `0x343470` | `0x8 + 0x0` | `Savedata::GtsData::SetDepositFlag(bool)` | `gts_save_set_deposit_flag` | C | 0 |
| `0x00443478` | `0x343478` | `0x8 + 0x0` | `Savedata::GtsData::GetReturnTrayNo()` | `gts_save_get_return_tray_no` | C | 0 |
| `0x004a6ca4` | `0x3a6ca4` | `0x8 + 0x0` | `Savedata::GameSyncSave::IsSignedPGL() const` | `game_sync_save_is_signed_pgl` | C | 0 |
| `0x004a6cc8` | `0x3a6cc8` | `0x8 + 0x0` | `Savedata::LiveMatchData::GetLiveResults() const` | `live_match_save_get_live_results` | C | 0 |
| `0x004a6cd0` | `0x3a6cd0` | `0x8 + 0x0` | `Savedata::LiveMatchData::GetLiveEntryWork() const` | `live_match_save_get_live_entry_work` | C | 0 |
| `0x004a6cd8` | `0x3a6cd8` | `0xc + 0x0` | `Savedata::BattleInstSave::GetWinCountRoyal() const` | `battle_institute_save_get_win_count_royal` | C | 0 |
| `0x004a6cfc` | `0x3a6cfc` | `0xc + 0x0` | `Savedata::BattleInstSave::GetReleaseRankRoyal() const` | `battle_institute_save_get_release_rank_royal` | ASM | 3 / `0x0037b2c0` |
| `0x004a6ecc` | `0x3a6ecc` | `0x8 + 0x0` | `Savedata::BattleSpotData::GetInternetTimeZone() const` | `battle_spot_save_get_internet_time_zone` | C | 0 |
| `0x004a6f04` | `0x3a6f04` | `0x8 + 0x0` | `Savedata::BattleSpotData::GetInternetEntryWork() const` | `battle_spot_save_get_internet_entry_work` | C | 0 |
| `0x004a6f0c` | `0x3a6f0c` | `0x8 + 0x0` | `Savedata::BattleSpotData::GetInternetMatchCount() const` | `battle_spot_save_get_internet_match_count` | C | 0 |
| `0x004a8170` | `0x3a8170` | `0x8 + 0x0` | `Savedata::GtsData::GetUploadKey() const` | `gts_save_get_upload_key` | C | 0 |
| `0x004a8178` | `0x3a8178` | `0x8 + 0x0` | `Savedata::GtsData::GetUploadGtsIndexData() const` | `gts_save_get_upload_gts_index_data` | C | 0 |

### Festival Plaza save data

9 C and 24 assembly matches, 540 bytes. [C source](../src/savedata/festival_plaza.c) · [Field layout](../include/savedata/festival_plaza.h) · [Assembly](../asm/savedata/festival_plaza.S)

| VA | File offset | Body + pool | Original export or vtable slot | Recovered name | Match | Direct refs / first VA |
| --- | --- | --- | --- | --- | --- | --- |
| `0x0043e6a8` | `0x33e6a8` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::SetAlwaysTradeOk(bool)` | `festival_plaza_save_set_always_trade_ok` | C | 0 |
| `0x0043e738` | `0x33e738` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetTempSaveTheme(unsigned char)` | `festival_plaza_save_set_temp_save_theme` | ASM | 0 |
| `0x0043e87c` | `0x33e87c` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::SetAlwaysBattleOk(bool)` | `festival_plaza_save_set_always_battle_ok` | C | 0 |
| `0x0043ea44` | `0x33ea44` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::SetAlwaysAttractionOk(bool)` | `festival_plaza_save_set_always_attraction_ok` | C | 0 |
| `0x0043ea58` | `0x33ea58` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetIsSkipMessageStall(bool)` | `festival_plaza_save_set_is_skip_message_stall` | ASM | 1 / `0x0043efc0` |
| `0x0043ea68` | `0x33ea68` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetIsSkipMessageAirToy(bool)` | `festival_plaza_save_set_is_skip_message_air_toy` | ASM | 1 / `0x0043efb4` |
| `0x0043eaa8` | `0x33eaa8` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetQuestionnaireAnswer(unsigned int, unsigned int)` | `festival_plaza_save_set_questionnaire_answer` | ASM | 0 |
| `0x0043ebac` | `0x33ebac` | `0x8 + 0x0` | `Savedata::JoinFestaDataSave::GetFacilitiesLotterySeed()` | `festival_plaza_save_get_facilities_lottery_seed` | C | 0 |
| `0x0043ecd8` | `0x33ecd8` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetSelectWordAppTutorial()` | `festival_plaza_save_set_select_word_app_tutorial` | ASM | 0 |
| `0x0043eda0` | `0x33eda0` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetProfileAppTutorialFlag()` | `festival_plaza_save_set_profile_app_tutorial_flag` | ASM | 0 |
| `0x0043ee08` | `0x33ee08` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::GetPersonalTalkCameraCount()` | `festival_plaza_save_get_personal_talk_camera_count` | ASM | 0 |
| `0x0043efd4` | `0x33efd4` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetIsSkipMessageHorrorHouse(bool)` | `festival_plaza_save_set_is_skip_message_horror_house` | ASM | 0 |
| `0x0043efe4` | `0x33efe4` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetFacilitiesIndexOfScriptCall(JoinFestaScript::FacilitiesIndex)` | `festival_plaza_save_set_facilities_index_of_script_call` | ASM | 0 |
| `0x0043f160` | `0x33f160` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::SetPlayerListShowAppTutorialFlag()` | `festival_plaza_save_set_player_list_show_app_tutorial_flag` | ASM | 0 |
| `0x0043f3d0` | `0x33f3d0` | `0x18 + 0x4` | `Savedata::JoinFestaDataSave::SetRank(unsigned short)` | `festival_plaza_save_set_rank` | ASM | 0 |
| `0x004a738c` | `0x3a738c` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::IsRejectVip() const` | `festival_plaza_save_is_reject_vip` | ASM | 3 / `0x0043a618` |
| `0x004a73d4` | `0x3a73d4` | `0x8 + 0x0` | `Savedata::JoinFestaDataSave::GetTotalCoin() const` | `festival_plaza_save_get_total_coin` | C | 0 |
| `0x004a73dc` | `0x3a73dc` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::IsRejectGuest() const` | `festival_plaza_save_is_reject_guest` | ASM | 3 / `0x0043b498` |
| `0x004a746c` | `0x3a746c` | `0xc + 0x0` | `Savedata::JoinFestaDataSave::IsRejectFriend() const` | `festival_plaza_save_is_reject_friend` | C | 4 / `0x0043a664` |
| `0x004a74b0` | `0x3a74b0` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::IsAlwaysTradeOk() const` | `festival_plaza_save_is_always_trade_ok` | ASM | 1 / `0x004667b0` |
| `0x004a7518` | `0x3a7518` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::GetTempSaveTheme() const` | `festival_plaza_save_get_temp_save_theme` | ASM | 0 |
| `0x004a7528` | `0x3a7528` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::IsAlwaysBattleOk() const` | `festival_plaza_save_is_always_battle_ok` | ASM | 1 / `0x00466798` |
| `0x004a7618` | `0x3a7618` | `0x10 + 0x0` | `Savedata::JoinFestaDataSave::IsAlwaysAttractionOk() const` | `festival_plaza_save_is_always_attraction_ok` | ASM | 1 / `0x004667c8` |
| `0x004a7628` | `0x3a7628` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::GetIsSkipMessageStall() const` | `festival_plaza_save_get_is_skip_message_stall` | ASM | 0 |
| `0x004a769c` | `0x3a769c` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::GetIsSkipMessageAirToy() const` | `festival_plaza_save_get_is_skip_message_air_toy` | ASM | 0 |
| `0x004a775c` | `0x3a775c` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::GetSelectWordAppTutorial() const` | `festival_plaza_save_get_select_word_app_tutorial` | ASM | 0 |
| `0x004a7770` | `0x3a7770` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::GetProfileAppTutorialFlag() const` | `festival_plaza_save_get_profile_app_tutorial_flag` | ASM | 0 |
| `0x004a77c8` | `0x3a77c8` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::GetIsSkipMessageHorrorHouse() const` | `festival_plaza_save_get_is_skip_message_horror_house` | ASM | 0 |
| `0x004a77dc` | `0x3a77dc` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::IsFinishLastP2pPersonalEvent() const` | `festival_plaza_save_is_finish_last_p2p_personal_event` | ASM | 0 |
| `0x004a77f0` | `0x3a77f0` | `0x14 + 0x0` | `Savedata::JoinFestaDataSave::GetPlayerListShowAppTutorialFlag() const` | `festival_plaza_save_get_player_list_show_app_tutorial_flag` | ASM | 0 |
| `0x004a7804` | `0x3a7804` | `0x8 + 0x0` | `Savedata::JoinFestaDataSave::GetCoin() const` | `festival_plaza_save_get_coin` | C | 0 |
| `0x004a780c` | `0x3a780c` | `0xc + 0x0` | `Savedata::JoinFestaDataSave::GetRank() const` | `festival_plaza_save_get_rank` | C | 4 / `0x00468b18` |
| `0x004a7818` | `0x3a7818` | `0x8 + 0x0` | `Savedata::JoinFestaDataSave::GetTheme() const` | `festival_plaza_save_get_theme` | C | 0 |

### Trainer, field, box and play-time saves

33 C and 1 assembly matches, 324 bytes. [C source](../src/savedata/player_state.c) · [Field layout](../include/savedata/player_state.h) · [Assembly](../asm/savedata/player_state.S)

| VA | File offset | Body + pool | Original export or vtable slot | Recovered name | Match | Direct refs / first VA |
| --- | --- | --- | --- | --- | --- | --- |
| `0x00443cb0` | `0x343cb0` | `0x8 + 0x0` | `Savedata::MyStatus::SetSex(unsigned char)` | `trainer_status_set_sex` | C | 0 |
| `0x00443d5c` | `0x343d5c` | `0x10 + 0x0` | `Savedata::PlayTime::GetSaveDay()` | `play_time_get_save_day` | C | 0 |
| `0x00443d84` | `0x343d84` | `0x10 + 0x0` | `Savedata::PlayTime::GetSaveHour()` | `play_time_get_save_hour` | C | 0 |
| `0x00443d94` | `0x343d94` | `0x10 + 0x0` | `Savedata::PlayTime::GetSaveYear()` | `play_time_get_save_year` | C | 0 |
| `0x00443da4` | `0x343da4` | `0xc + 0x0` | `Savedata::PlayTime::PopSaveTime()` | `play_time_pop_save_time` | C | 3 / `0x0045d1f4` |
| `0x00443e80` | `0x343e80` | `0x10 + 0x0` | `Savedata::PlayTime::GetSaveMonth()` | `play_time_get_save_month` | C | 0 |
| `0x00443e90` | `0x343e90` | `0xc + 0x0` | `Savedata::PlayTime::PushSaveTime()` | `play_time_push_save_time` | C | 7 / `0x003d2e38` |
| `0x00443e9c` | `0x343e9c` | `0xc + 0x0` | `Savedata::PlayTime::GetSaveMinute()` | `play_time_get_save_minute` | C | 0 |
| `0x00445c14` | `0x345c14` | `0x8 + 0x0` | `Savedata::Situation::SetLastZoneID(unsigned short)` | `field_situation_set_last_zone_id` | C | 0 |
| `0x00445c1c` | `0x345c1c` | `0x8 + 0x0` | `Savedata::Situation::SetEggStepCount(unsigned int)` | `field_situation_set_egg_step_count` | C | 0 |
| `0x00445c24` | `0x345c24` | `0x8 + 0x0` | `Savedata::Situation::GetStartLocation()` | `field_situation_get_start_location` | C | 0 |
| `0x00445c2c` | `0x345c2c` | `0x8 + 0x0` | `Savedata::Situation::GetSpecialLocation()` | `field_situation_get_special_location` | C | 0 |
| `0x00445c34` | `0x345c34` | `0x8 + 0x0` | `Savedata::Situation::SetFriendlyStepCount(unsigned short)` | `field_situation_set_friendly_step_count` | C | 0 |
| `0x00445c3c` | `0x345c3c` | `0x8 + 0x0` | `Savedata::Situation::SetKawaigariStepCount(unsigned short)` | `field_situation_set_kawaigari_step_count` | C | 0 |
| `0x004a786c` | `0x3a786c` | `0x8 + 0x0` | `Savedata::BOX::GetTrayMax() const` | `box_save_get_tray_max` | C | 0 |
| `0x004a7a10` | `0x3a7a10` | `0x8 + 0x0` | `Savedata::BOX::GetCurrentTray() const` | `box_save_get_current_tray` | C | 0 |
| `0x004a7c7c` | `0x3a7c7c` | `0x8 + 0x0` | `Savedata::Misc::GetKawaigariPastDays() const` | `misc_save_get_kawaigari_past_days` | C | 0 |
| `0x004a7cd8` | `0x3a7cd8` | `0x8 + 0x0` | `Savedata::Misc::GetBP() const` | `misc_save_get_bp` | C | 0 |
| `0x004a7d14` | `0x3a7d14` | `0x8 + 0x0` | `Savedata::Misc::GetGold() const` | `misc_save_get_gold` | C | 0 |
| `0x004a83e0` | `0x3a83e0` | `0x8 + 0x0` | `Savedata::MyStatus::GetRomCode() const` | `trainer_status_get_rom_code` | C | 0 |
| `0x004a8510` | `0x3a8510` | `0x8 + 0x0` | `Savedata::MyStatus::GetRegionCode() const` | `trainer_status_get_region_code` | C | 0 |
| `0x004a8528` | `0x3a8528` | `0x8 + 0x0` | `Savedata::MyStatus::GetPrincipalId() const` | `trainer_status_get_principal_id` | C | 0 |
| `0x004a85c4` | `0x3a85c4` | `0x8 + 0x0` | `Savedata::MyStatus::GetPokeLanguageId() const` | `trainer_status_get_poke_language_id` | C | 0 |
| `0x004a8614` | `0x3a8614` | `0x8 + 0x0` | `Savedata::MyStatus::GetSimpleAddressId() const` | `trainer_status_get_simple_address_id` | C | 0 |
| `0x004a86ac` | `0x3a86ac` | `0x8 + 0x0` | `Savedata::MyStatus::GetID() const` | `trainer_status_get_id` | C | 0 |
| `0x004a86d4` | `0x3a86d4` | `0x8 + 0x0` | `Savedata::MyStatus::GetSex() const` | `trainer_status_get_sex` | C | 0 |
| `0x004a86ec` | `0x3a86ec` | `0x8 + 0x0` | `Savedata::MyStatus::GetIcon() const` | `trainer_status_get_icon` | C | 0 |
| `0x004a8748` | `0x3a8748` | `0x8 + 0x0` | `Savedata::PlayTime::GetPlayHour() const` | `play_time_get_play_hour` | C | 0 |
| `0x004a8750` | `0x3a8750` | `0x8 + 0x0` | `Savedata::PlayTime::GetPlayMinute() const` | `play_time_get_play_minute` | C | 0 |
| `0x004a8b78` | `0x3a8b78` | `0x8 + 0x0` | `Savedata::Situation::GetLastZoneID() const` | `field_situation_get_last_zone_id` | C | 0 |
| `0x004a8b80` | `0x3a8b80` | `0x8 + 0x0` | `Savedata::Situation::GetEggStepCount() const` | `field_situation_get_egg_step_count` | C | 0 |
| `0x004a8b88` | `0x3a8b88` | `0x8 + 0x0` | `Savedata::Situation::GetFriendlyStepCount() const` | `field_situation_get_friendly_step_count` | C | 0 |
| `0x004a8b90` | `0x3a8b90` | `0x8 + 0x0` | `Savedata::Situation::GetKawaigariStepCount() const` | `field_situation_get_kawaigari_step_count` | C | 0 |
| `0x004a8b98` | `0x3a8b98` | `0x10 + 0x0` | `Savedata::Situation::HasWarpContinueRequest() const` | `field_situation_has_warp_continue_request` | ASM | 1 / `0x00388954` |

### Poké Finder

6 C and 9 assembly matches, 380 bytes. [C source](../src/savedata/poke_finder.c) · [Field layout](../include/savedata/poke_finder.h) · [Assembly](../asm/savedata/poke_finder.S)

| VA | File offset | Body + pool | Original export or vtable slot | Recovered name | Match | Direct refs / first VA |
| --- | --- | --- | --- | --- | --- | --- |
| `0x0043b614` | `0x33b614` | `0x8 + 0x0` | `Savedata::PokeFinderSave (vtable slot +0xc)` | `poke_finder_save_payload_size` | C | vtable `0x0061e27c` |
| `0x0043b61c` | `0x33b61c` | `0x10 + 0x0` | `Savedata::PokeFinderSave::GetGyroFlag()` | `poke_finder_save_get_gyro_flag` | ASM | 0 |
| `0x0043b62c` | `0x33b62c` | `0x10 + 0x0` | `Savedata::PokeFinderSave::SetGyroFlag(bool)` | `poke_finder_save_set_gyro_flag` | ASM | 0 |
| `0x0043b63c` | `0x33b63c` | `0x10 + 0x0` | `Savedata::PokeFinderSave::AddSnapCount(unsigned int)` | `poke_finder_save_add_snap_count` | ASM | 0 |
| `0x0043b64c` | `0x33b64c` | `0x8 + 0x0` | `Savedata::PokeFinderSave::GetHighValue()` | `poke_finder_save_get_high_value` | C | 0 |
| `0x0043b654` | `0x33b654` | `0x18 + 0x0` | `Savedata::PokeFinderSave::GetSpotFlags(unsigned int)` | `poke_finder_save_get_spot_flags` | ASM | 0 |
| `0x0043b66c` | `0x33b66c` | `0x28 + 0x0` | `Savedata::PokeFinderSave::SetSpotFlags(unsigned int, unsigned int, bool)` | `poke_finder_save_set_spot_flags` | ASM | 0 |
| `0x0043b694` | `0x33b694` | `0x2c + 0x4` | `Savedata::PokeFinderSave::AddTotalValue(unsigned int)` | `poke_finder_save_add_total_value` | ASM | 0 |
| `0x0043b6c4` | `0x33b6c4` | `0x8 + 0x0` | `Savedata::PokeFinderSave::GetTotalValue()` | `poke_finder_save_get_total_value` | C | 0 |
| `0x0043b6cc` | `0x33b6cc` | `0x8 + 0x0` | `Savedata::PokeFinderSave::GetCameraVersion()` | `poke_finder_save_get_camera_version` | C | 0 |
| `0x0043b6d4` | `0x33b6d4` | `0x8 + 0x0` | `Savedata::PokeFinderSave::GetTutorialFlags()` | `poke_finder_save_get_tutorial_flags` | C | 0 |
| `0x0043b6dc` | `0x33b6dc` | `0x10 + 0x0` | `Savedata::PokeFinderSave::SetCameraVersion(unsigned short)` | `poke_finder_save_set_camera_version` | ASM | 0 |
| `0x0043b6ec` | `0x33b6ec` | `0x18 + 0x0` | `Savedata::PokeFinderSave::SetTutorialFlags(unsigned short, bool)` | `poke_finder_save_set_tutorial_flags` | ASM | 0 |
| `0x0043b704` | `0x33b704` | `0x84 + 0x0` | `Savedata::PokeFinderSave (vtable slot +0x10)` | `poke_finder_save_initialize` | ASM | vtable `0x0061e280` |
| `0x0043b788` | `0x33b788` | `0x8 + 0x0` | `Savedata::PokeFinderSave (vtable slot +0x8)` | `poke_finder_save_payload` | C | vtable `0x0061e278` |

## C drafts at the three-fix cap

Each row identifies the slice, the remaining instruction difference and the likely cause. The byte count covers differing bytes in the overlapping portion of the retained draft, with its full size shown separately. Target precedes GCC at the first differing instruction. The default build uses the verified assembly for these rows.

| Address, total size and name | Remaining C diff | Suspected cause |
| --- | --- | --- |
| `0x0043b0b4` · `0x18` · `battle_institute_save_add_win_count_royal` | 24 bytes, 9 differing. At `+0x0`, `add r0, r0, #256` → `add r0, r0, #340`. | GCC adjusts the comparison threshold and uses an equivalent ARM condition code. |
| `0x0043b0d8` · `0x28` · `battle_institute_save_set_prize_win_count` | 40 bytes, 17 differing. At `+0x0`, `add r0, r0, #256` → `add r0, r0, #340`. | GCC changes the conditional clamp, store scheduling or comparison flags. |
| `0x0043b100` · `0x10` · `battle_institute_save_clear_win_count_royal` | 16 bytes, 5 differing. At `+0x0`, `add r1, r0, #256` → `add r3, r0, #340`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043b110` · `0x10` · `battle_institute_save_reset_prize_win_count` | 16 bytes, 5 differing. At `+0x0`, `add r1, r0, #256` → `add r3, r0, #340`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043b234` · `0x14` · `battle_institute_save_release_next_rank_royal` | 20 bytes, 3 differing. At `+0x4`, `cmp r1, #3` → `cmp r1, #2`. | GCC adjusts the comparison threshold and uses an equivalent ARM condition code. |
| `0x0043b280` · `0x14` · `battle_institute_save_reset_battle_type_and_rank` | 20 bytes, 2 differing. At `+0x4`, `mov r1, #0` → `mov r3, #0`. | GCC assigns the temporary or stored constant differently and can merge redundant moves. |
| `0x0043b61c` · `0x10` · `poke_finder_save_get_gyro_flag` | 20 bytes, 9 differing. At `+0x4`, `cmp r0, #1` → `sub r0, r0, #1`. | Boolean materialization and comparison against a constant differ. |
| `0x0043b62c` · `0x10` · `poke_finder_save_set_gyro_flag` | 16 bytes, 3 differing. At `+0x0`, `cmp r1, #0` → `adds r1, r1, #0`. | The compiler knows the bool argument has already been normalized. |
| `0x0043b63c` · `0x10` · `poke_finder_save_add_snap_count` | 16 bytes, 3 differing. At `+0x0`, `ldr r2, [r0, #8]` → `ldr r3, [r0, #8]`. | GCC assigns the temporary or stored constant differently and can merge redundant moves. |
| `0x0043b654` · `0x18` · `poke_finder_save_get_spot_flags` | 24 bytes, 13 differing. At `+0x0`, `cmp r1, #60` → `cmp r1, #59`. | GCC schedules the bounds test and strided address calculation differently. |
| `0x0043b66c` · `0x28` · `poke_finder_save_set_spot_flags` | 40 bytes, 21 differing. At `+0x0`, `cmp r1, #60` → `cmp r1, #59`. | GCC schedules the bounds test and strided address calculation differently. |
| `0x0043b694` · `0x30` · `poke_finder_save_add_total_value` | 48 bytes, 17 differing. At `+0x4`, `ldr r3, [pc, #32]` → `ldr ip, [pc, #32]`. | GCC changes the conditional clamp, store scheduling or comparison flags. |
| `0x0043b6dc` · `0x10` · `poke_finder_save_set_camera_version` | 16 bytes, 1 differing. At `+0x4`, `movhi r1, #4` → `movcs r1, #4`. | GCC changes the conditional clamp, store scheduling or comparison flags. |
| `0x0043b6ec` · `0x18` · `poke_finder_save_set_tutorial_flags` | 24 bytes, 10 differing. At `+0x0`, `cmp r2, #0` → `ldrh r3, [r0, #24]`. | The register holding the flags and the scheduling of the enable test differ. |
| `0x0043b704` · `0x84` · `poke_finder_save_initialize` | 104 bytes, 61 differing. At `+0x4`, `mov r1, #1` → `mov r2, #1`. | GCC keeps an inner clearing loop and advances a spot pointer. Explicit stores keep the target length but change register allocation and loop control. |
| `0x0043e738` · `0x10` · `festival_plaza_save_set_temp_save_theme` | 16 bytes, 3 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #14784`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043ea58` · `0x10` · `festival_plaza_save_set_is_skip_message_stall` | 16 bytes, 3 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #14784`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043ea68` · `0x10` · `festival_plaza_save_set_is_skip_message_air_toy` | 16 bytes, 3 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #14784`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043eaa8` · `0x10` · `festival_plaza_save_set_questionnaire_answer` | 16 bytes, 3 differing. At `+0x0`, `cmp r1, #16` → `cmp r1, #15`. | GCC adjusts the comparison threshold and uses an equivalent ARM condition code. |
| `0x0043ecd8` · `0x10` · `festival_plaza_save_set_select_word_app_tutorial` | 16 bytes, 2 differing. At `+0x0`, `add r1, r0, #12288` → `add r3, r0, #12288`. | GCC assigns the temporary or stored constant differently and can merge redundant moves. |
| `0x0043eda0` · `0x10` · `festival_plaza_save_set_profile_app_tutorial_flag` | 16 bytes, 2 differing. At `+0x0`, `add r1, r0, #12288` → `add r3, r0, #12288`. | GCC assigns the temporary or stored constant differently and can merge redundant moves. |
| `0x0043ee08` · `0x10` · `festival_plaza_save_get_personal_talk_camera_count` | 16 bytes, 3 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #14784`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043efd4` · `0x10` · `festival_plaza_save_set_is_skip_message_horror_house` | 16 bytes, 4 differing. At `+0x0`, `add r0, r0, #14336` → `add r0, r0, #14784`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043efe4` · `0x10` · `festival_plaza_save_set_facilities_index_of_script_call` | 16 bytes, 4 differing. At `+0x0`, `add r0, r0, #12288` → `add r0, r0, #14720`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x0043f160` · `0x10` · `festival_plaza_save_set_player_list_show_app_tutorial_flag` | 16 bytes, 2 differing. At `+0x0`, `add r1, r0, #12288` → `add r3, r0, #12288`. | GCC assigns the temporary or stored constant differently and can merge redundant moves. |
| `0x0043f3d0` · `0x1c` · `festival_plaza_save_set_rank` | 28 bytes, 16 differing. At `+0x0`, `add r0, r0, #1280` → `ldr r3, [pc, #16]`. | GCC changes the conditional clamp, store scheduling or comparison flags. |
| `0x00467de0` · `0xc` · `festa_personal_data_set_comm_route_force` | 12 bytes, 2 differing. At `+0x0`, `cmp r1, #8` → `cmp r1, #7`. | GCC adjusts the comparison threshold and uses an equivalent ARM condition code. |
| `0x00467dec` · `0x10` · `festa_personal_data_reset_personal_event` | 16 bytes, 3 differing. At `+0x0`, `mov r1, #0` → `mov r3, #0`. | GCC assigns the temporary or stored constant differently and can merge redundant moves. |
| `0x00468524` · `0x14` · `festa_personal_data_setup_tutorial_dummy_event` | 16 bytes, 8 differing. At `+0x8`, `moveq r1, #1` → `strbeq r1, [r0, #512]`. | GCC assigns the temporary or stored constant differently and can merge redundant moves. |
| `0x004a6cfc` · `0xc` · `battle_institute_save_get_release_rank_royal` | 12 bytes, 3 differing. At `+0x4`, `and r0, r0, #255` → `uxtb r0, r0`. | The final narrowing operation uses a different ARM instruction. |
| `0x004a738c` · `0x10` · `festival_plaza_save_is_reject_vip` | 16 bytes, 6 differing. At `+0x4`, `and r0, r0, #2` → `lsr r0, r0, #1`. | GCC changes the order or width of the load, mask and shift. |
| `0x004a73dc` · `0x10` · `festival_plaza_save_is_reject_guest` | 16 bytes, 8 differing. At `+0x4`, `and r0, r0, #4` → `lsr r0, r0, #2`. | GCC changes the order or width of the load, mask and shift. |
| `0x004a74b0` · `0x10` · `festival_plaza_save_is_always_trade_ok` | 16 bytes, 8 differing. At `+0x4`, `and r0, r0, #16` → `lsr r0, r0, #4`. | GCC changes the order or width of the load, mask and shift. |
| `0x004a7518` · `0x10` · `festival_plaza_save_get_temp_save_theme` | 16 bytes, 3 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #14784`. | GCC splits the field address into different immediates or uses a different base register. |
| `0x004a7528` · `0x10` · `festival_plaza_save_is_always_battle_ok` | 16 bytes, 8 differing. At `+0x4`, `and r0, r0, #8` → `lsr r0, r0, #3`. | GCC changes the order or width of the load, mask and shift. |
| `0x004a7618` · `0x10` · `festival_plaza_save_is_always_attraction_ok` | 16 bytes, 8 differing. At `+0x4`, `and r0, r0, #32` → `lsr r0, r0, #5`. | GCC changes the order or width of the load, mask and shift. |
| `0x004a7628` · `0x14` · `festival_plaza_save_get_is_skip_message_stall` | 20 bytes, 5 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #12288`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004a769c` · `0x14` · `festival_plaza_save_get_is_skip_message_air_toy` | 20 bytes, 5 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #12288`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004a775c` · `0x14` · `festival_plaza_save_get_select_word_app_tutorial` | 20 bytes, 2 differing. At `+0x8`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004a7770` · `0x14` · `festival_plaza_save_get_profile_app_tutorial_flag` | 20 bytes, 2 differing. At `+0x8`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004a77c8` · `0x14` · `festival_plaza_save_get_is_skip_message_horror_house` | 20 bytes, 5 differing. At `+0x0`, `add r0, r0, #14592` → `add r0, r0, #12288`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004a77dc` · `0x14` · `festival_plaza_save_is_finish_last_p2p_personal_event` | 20 bytes, 2 differing. At `+0x8`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004a77f0` · `0x14` · `festival_plaza_save_get_player_list_show_app_tutorial_flag` | 20 bytes, 2 differing. At `+0x8`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004a8b98` · `0x10` · `field_situation_has_warp_continue_request` | 16 bytes, 2 differing. At `+0x4`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004aa728` · `0x14` · `festa_personal_data_is_relation_me` | 20 bytes, 9 differing. At `+0x4`, `cmp r0, #2` → `sub r0, r0, #2`. | Boolean materialization and comparison against a constant differ. |
| `0x004aa744` · `0x14` · `festa_personal_data_is_relation_vip` | 16 bytes, 11 differing. At `+0x4`, `cmp r0, #0` → `clz r0, r0`. | Boolean materialization and comparison against a constant differ. |
| `0x004aaa50` · `0x10` · `festa_personal_data_is_preset_npc_data` | 16 bytes, 2 differing. At `+0x4`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004aabac` · `0x14` · `festa_personal_data_is_open_attraction` | 20 bytes, 9 differing. At `+0x4`, `cmp r0, #32` → `sub r0, r0, #32`. | Boolean materialization and comparison against a constant differ. |
| `0x004aaea8` · `0x10` · `festa_personal_data_is_attraction_add_point` | 16 bytes, 2 differing. At `+0x4`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004aaf08` · `0x10` · `festa_personal_data_is_attraction_dummy_data` | 16 bytes, 2 differing. At `+0x4`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004aaf18` · `0x10` · `festa_personal_data_is_personal_event_enable` | 16 bytes, 2 differing. At `+0x4`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004ab1d8` · `0xc` · `festa_personal_data_get_recommend_facilities_id` | 12 bytes, 3 differing. At `+0x4`, `and r0, r0, #255` → `uxtb r0, r0`. | The final narrowing operation uses a different ARM instruction. |
| `0x004ab288` · `0x14` · `festa_personal_data_get_personal_event_record_id1` | 20 bytes, 2 differing. At `+0xc`, `moveq r0, #0` → `moveq r0, r1`. | The conditional field read and the zero result use different destination registers. |
| `0x004ab29c` · `0x14` · `festa_personal_data_get_personal_event_record_id2` | 20 bytes, 2 differing. At `+0xc`, `moveq r0, #0` → `moveq r0, r1`. | The conditional field read and the zero result use different destination registers. |
| `0x004ab2b0` · `0x14` · `festa_personal_data_get_personal_event_record_id3` | 20 bytes, 2 differing. At `+0xc`, `moveq r0, #0` → `moveq r0, r1`. | The conditional field read and the zero result use different destination registers. |
| `0x004ab2e8` · `0x14` · `festa_personal_data_get_personal_event_question_id` | 20 bytes, 2 differing. At `+0xc`, `moveq r0, #0` → `moveq r0, r1`. | The conditional field read and the zero result use different destination registers. |
| `0x004ab320` · `0x18` · `festa_personal_data_is_enable_packet_trade_receive` | 24 bytes, 8 differing. At `+0x4`, `cmp r0, #26` → `sub r0, r0, #26`. | GCC recognizes the adjacent command values as a range test. |
| `0x004ab348` · `0x18` · `festa_personal_data_is_enable_packet_battle_receive` | 24 bytes, 8 differing. At `+0x4`, `cmp r0, #19` → `sub r0, r0, #19`. | GCC recognizes the adjacent command values as a range test. |
| `0x004ab3a0` · `0x14` · `festa_personal_data_get_personal_event_record_category1` | 20 bytes, 2 differing. At `+0xc`, `moveq r0, #0` → `moveq r0, r1`. | The conditional field read and the zero result use different destination registers. |
| `0x004ab3b4` · `0x14` · `festa_personal_data_get_personal_event_record_category2` | 20 bytes, 2 differing. At `+0xc`, `moveq r0, #0` → `moveq r0, r1`. | The conditional field read and the zero result use different destination registers. |
| `0x004ab3c8` · `0x14` · `festa_personal_data_get_personal_event_record_category3` | 20 bytes, 2 differing. At `+0xc`, `moveq r0, #0` → `moveq r0, r1`. | The conditional field read and the zero result use different destination registers. |
| `0x004ab3dc` · `0x10` · `festa_personal_data_is_attraction_personal_event_enable` | 16 bytes, 2 differing. At `+0x4`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
| `0x004ab458` · `0x10` · `festa_personal_data_is_online` | 16 bytes, 2 differing. At `+0x4`, `cmp r0, #0` → `adds r0, r0, #0`. | GCC uses a different zero-test instruction or schedules the field address differently. |
