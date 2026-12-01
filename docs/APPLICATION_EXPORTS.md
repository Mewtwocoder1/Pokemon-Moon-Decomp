# Named application functions

The root RomFS file `static.crs` begins at CCI offset `0x00d68150`. Its text segment agrees with the ExHeader base and used size. The named export table associates C++ symbols with segment offsets. This batch verified each selected export address against its instructions, terminating return or tail branch, and any trailing literal pool. Signed-byte getters preserve the observed sign extension. Partial structs describe accessed fields. Opaque pointer types and enum storage widths model the observed ABI. The original return types of ordinary C++ methods are generally absent from these names.

Run `python3 tools/crs_symbols.py 0x00397684` to resolve an address or pass a name fragment such as `FieldMenu::PlayData`. The file has 4,346 named text-export records. Adding their normalized addresses to the existing census identified 1,232 additional candidates. Runtime names including `__2sprintf`, `__c89vsnprintf`, and `__hardfp_sinf` provide library fingerprints. Original compiler version and per-file build flags remain unresolved.

## Address map

### Menu and event state

[Implementation](../src/app/menu_state.c) · [Recovered declarations and layout](../include/app/menu_state.h)

| VA | Bytes | Original export | C name | Match |
| --- | ---: | --- | --- | --- |
| `0x002c7a74` | 8 | `App::TrainerPass::PlayData::GetStampPage()` | `trainer_pass_get_stamp_page` | C |
| `0x002c7a7c` | 8 | `App::TrainerPass::PlayData::SetStampPage(int)` | `trainer_pass_set_stamp_page` | C |
| `0x002c7e10` | 8 | `App::Box::BoxAppSetup::GetOtherMessage()` | `box_setup_get_other_message` | C |
| `0x002c7e18` | 8 | `App::Box::BoxAppSetup::SetOtherMessage(int)` | `box_setup_set_other_message` | C |
| `0x002d4ae8` | 8 | `App::Event::ShopBuyEvent::SetupHeap(gfl2::heap::CtrHeapBase*)` | `shop_buy_event_set_heap` | C |
| `0x002e0cec` | 8 | `App::PokeList::IntermediateData::GetPokeParty()` | `party_list_data_get_party` | C |
| `0x002e0f40` | 8 | `App::PokeList::IntermediateData::SetParameter(pml::PokeParty*)` | `party_list_data_set_party` | C |
| `0x002e65a8` | 8 | `App::FieldMenu::PlayData::GetCursorPos()` | `field_menu_get_cursor_position` | C |
| `0x002e65b0` | 8 | `App::FieldMenu::PlayData::SetCursorPos(unsigned int)` | `field_menu_set_cursor_position` | C |
| `0x002e65c0` | 8 | `App::FieldMenu::PlayData::GetEndInputMode()` | `field_menu_get_end_input_mode` | C |
| `0x002e65c8` | 8 | `App::FieldMenu::PlayData::SetEndInputMode(bool)` | `field_menu_set_end_input_mode` | C |
| `0x002e65d0` | 68 | `App::FieldMenu::PlayData::SetRotomMessage(App::FieldMenu::PlayData::RotomMsgIndex, unsigned int, unsigned int, bool)` | `field_menu_set_rotom_message` | ASM |
| `0x002e6614` | 8 | `App::FieldMenu::PlayData::SetSelectRideID(unsigned int)` | `field_menu_set_selected_ride_id` | C |
| `0x002e661c` | 8 | `App::FieldMenu::PlayData::GetRideCursorPos()` | `field_menu_get_ride_cursor_position` | C |
| `0x002e6624` | 32 | `App::FieldMenu::PlayData::InitRotomMessage(unsigned int)` | `field_menu_clear_rotom_message` | ASM |
| `0x002e6644` | 8 | `App::FieldMenu::PlayData::SetRideCursorPos(unsigned int)` | `field_menu_set_ride_cursor_position` | C |
| `0x002e664c` | 16 | `App::FieldMenu::PlayData::GetRotomMessageText(unsigned int)` | `field_menu_get_rotom_message_text` | C |
| `0x002e665c` | 12 | `App::FieldMenu::PlayData::GetRotomMessageWork(unsigned int)` | `field_menu_get_rotom_message_work` | C |
| `0x002e6668` | 72 | `App::FieldMenu::PlayData::GetEnableRottomMsgIndex()` | `field_menu_first_enabled_rotom_message` | ASM |
| `0x002e66b0` | 20 | `App::FieldMenu::PlayData::GetRotomMessageIsUpdate(unsigned int)` | `field_menu_is_rotom_message_updated` | ASM |
| `0x002e66c4` | 8 | `App::FieldMenu::PlayData::IsEndContinueRotomMessage()` | `field_menu_get_end_continue_rotom_message` | C |
| `0x002e66cc` | 20 | `App::FieldMenu::PlayData::ResetRotomMessageIsUpdate(unsigned int)` | `field_menu_reset_rotom_message_update` | ASM |
| `0x002e66e0` | 12 | `App::FieldMenu::PlayData::SetEndContinueRotomMessage()` | `field_menu_enable_end_continue_rotom_message` | C |
| `0x002e81a4` | 8 | `app::bag::PlayData::SetPocketPos(unsigned int)` | `bag_menu_set_pocket_position` | C |

### Map and dialog

[Implementation](../src/app/map_and_dialog.c) · [Recovered declarations and layout](../include/app/map_and_dialog.h)

| VA | Bytes | Original export | C name | Match |
| --- | ---: | --- | --- | --- |
| `0x002c910c` | 8 | `App::Tool::MapManager::SetVisible(bool)` | `map_manager_set_visible` | C |
| `0x002c9b40` | 8 | `App::Tool::MapManager::SetupPlayerSex(unsigned int)` | `map_manager_set_player_sex` | C |
| `0x002caf1c` | 8 | `App::Tool::TalkWindow::SetWindowType(App::Tool::TalkWindowType)` | `talk_window_set_window_type` | C |
| `0x002cb73c` | 8 | `App::Tool::TalkWindow::SetTimer(int)` | `talk_window_set_timer` | C |

### Panes, buttons, and cursors

[Implementation](../src/app/pane_controls.c) · [Recovered declarations and layout](../include/app/pane_controls.h)

| VA | Bytes | Original export | C name | Match |
| --- | ---: | --- | --- | --- |
| `0x002cbe28` | 12 | `App::Tool::NewPaneList::SetupNoLoop()` | `new_pane_list_clear_loop_enabled` | C |
| `0x002cc1a0` | 8 | `App::Tool::NewPaneList::SetupSkipMode(App::Tool::NewPaneList::SkipMode)` | `new_pane_list_set_skip_mode` | C |
| `0x002cc534` | 8 | `App::Tool::NewPaneList::SetupEffectMode(App::Tool::NewPaneList::EffectMode)` | `new_pane_list_set_effect_mode` | C |
| `0x002cc53c` | 8 | `App::Tool::NewPaneList::SetupInsertPane(nw::lyt::Pane*)` | `new_pane_list_set_insert_pane` | C |
| `0x002e9730` | 8 | `app::tool::MenuCursor::IsModuleFree()` | `menu_cursor_get_module_free` | C |
| `0x002e9868` | 8 | `app::tool::MenuCursor::GetLayoutWork()` | `menu_cursor_get_layout_work` | C |
| `0x002ea004` | 8 | `app::tool::MenuWindow::SetListener(app::tool::MenuWindowListener*)` | `menu_window_set_listener` | C |
| `0x002ea930` | 8 | `app::tool::MenuWindow::IsCreate()` | `menu_window_get_created` | C |
| `0x002ebbb8` | 8 | `app::tool::PaneListView::GetPaneList()` | `pane_list_view_get_pane_list` | C |
| `0x002ebbdc` | 8 | `app::tool::PaneListView::SetListener(app::tool::PaneListView::Listener*)` | `pane_list_view_set_listener` | C |
| `0x002ec018` | 8 | `app::tool::ButtonManager::SetInputMode(app::tool::ButtonManager::InputMode)` | `button_manager_set_input_mode` | C |
| `0x002ec060` | 8 | `app::tool::ButtonManager::SetInputEnable(bool)` | `button_manager_set_input_enabled` | C |
| `0x002f5b84` | 8 | `app::tool::ScrollPaneManager::SetInputKeyEnabled(bool)` | `scroll_pane_manager_set_key_input_enabled` | C |
| `0x002fb3e4` | 8 | `app::tool::PokeSimpleModelInFrame::SetInFrameDrawPosition(System::Camera::CModelViewerInFrame::EDrawPosition)` | `framed_pokemon_model_set_draw_position` | C |
| `0x00302524` | 8 | `app::tool::PaneList::IsInputEnabled()` | `pane_list_get_input_enabled` | C |
| `0x003025dc` | 8 | `app::tool::PaneList::SetInputEnabled(bool)` | `pane_list_set_input_enabled` | C |
| `0x00303800` | 8 | `app::tool::PaneList::SetCrossKeyEnable(bool)` | `pane_list_set_cross_key_enabled` | C |

### Views and input responders

[Implementation](../src/app/view_state.c) · [Recovered declarations and layout](../include/app/view_state.h)

| VA | Bytes | Original export | C name | Match |
| --- | ---: | --- | --- | --- |
| `0x002e6b10` | 8 | `app::ui::UIResponder::SetTouchEnabled(bool)` | `ui_responder_set_touch_enabled` | C |
| `0x002e6b20` | 8 | `app::ui::UIResponder::GetButtonManager()` | `ui_responder_get_button_manager` | C |
| `0x002e6b98` | 8 | `app::ui::UIResponder::SetInputListener(app::ui::UIInputListener*)` | `ui_responder_set_input_listener` | C |
| `0x002e6fb8` | 8 | `app::ui::UIResponder::SetInputExclusiveKeyByButtonAnimation(bool)` | `ui_responder_set_animation_key_exclusion` | C |
| `0x002e71f4` | 8 | `app::ui::UIViewManager::SetTopPriorityUIView(app::ui::UIView*)` | `ui_view_manager_set_top_priority_view` | C |
| `0x002e71fc` | 8 | `app::ui::UIViewManager::GetInputExclusiveKeyByButtonAnimation()` | `ui_view_manager_get_animation_key_exclusion` | C |
| `0x002e7204` | 8 | `app::ui::UIViewManager::SetInputExclusiveKeyByButtonAnimation(bool)` | `ui_view_manager_set_animation_key_exclusion` | C |
| `0x002e738c` | 8 | `app::ui::UIView::SetVisible(bool)` | `ui_view_set_visible` | C |
| `0x002e74c4` | 8 | `app::ui::UIView::GetSuperView()` | `ui_view_get_super_view` | C |
| `0x002e78ec` | 8 | `app::ui::UIView::SetLayoutTransferArea(gfl2::lyt::MemoryArea)` | `ui_view_set_layout_transfer_area` | C |
| `0x002e7fb0` | 8 | `app::ui::UIView::SetModal(bool)` | `ui_view_set_modal` | C |

### Layout resources

[Implementation](../src/app/layout_resources.c) · [Recovered declarations and layout](../include/app/layout_resources.h)

| VA | Bytes | Original export | C name | Match |
| --- | ---: | --- | --- | --- |
| `0x0030f4c8` | 8 | `app::util::G2DUtil::GetMsgData()` | `layout_resources_get_message_data` | C |
| `0x0030f4d0` | 8 | `app::util::G2DUtil::GetWordSet()` | `layout_resources_get_word_set` | C |
| `0x003100f0` | 8 | `app::util::G2DUtil::GetLayoutSystem()` | `layout_resources_get_layout_system` | C |
| `0x00310980` | 8 | `app::util::G2DUtil::GetAppLytAccessor()` | `layout_resources_get_layout_accessor` | C |
| `0x00310d2c` | 8 | `app::util::G2DUtil::GetLayoutResourceID()` | `layout_resources_get_layout_resource_id` | C |
| `0x00311820` | 8 | `app::util::G2DUtil::GetMsgWin()` | `layout_resources_get_message_window` | C |

### Field capture and game manager

[Implementation](../src/gfx/field_capture.c) · [Recovered declarations and layout](../include/gfx/field_capture.h)

| VA | Bytes | Original export | C name | Match |
| --- | ---: | --- | --- | --- |
| `0x001048b4` | 16 | `gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance()` | `game_manager_get_instance` | C |
| `0x00397684` | 88 | `Field::Encount::EncountEffect::RequestFieldCapture()` | `gfx_request_field_capture` | ASM |

## Field capture

The queued transition callback is `Field::Encount::EncountEffect::RequestFieldCapture()`. Its capture-state-machine counterpart at `0x00391b6c` is an internal block. Both pass resource context zero and follow the game-manager pointer chain at offsets `0x2c` and `0x8c`. The game-manager slot is at `0x0067206c`. The on-disk veneer at `0x0010f714` initially points through `0x005251b4` to `nndbgPanic`. The CRS import patch at module-relative offset `0x541fc` binds its literal at `0x0010f718` to `FieldRo` text offset `0x2ecf4`. The C import name describes the call site. The import record itself is anonymous.

## Field menu message slots

Four eight-byte slots start at `PlayData + 0x08`. The low 31 bits hold the text ID, bit 31 records an update, and the adjacent word holds the work value. The setter compares the current masked ID against the full incoming ID before changing the slot. The empty text sentinel is `0x7fffffff`. The first-enabled query returns four when all slots are empty.

## Remaining C differences

Each of these six entries reached its three-fix cap. The default image uses its assembly fallback.

- `0x002e6624`, 32 bytes, `field_menu_clear_rotom_message`.
  The 24-byte draft stores the cleared ID and work sentinel without the original read and masking sequence.
  Pair assignment, reordered stores, and an explicit read still yielded different masking and store sequences.
- `0x002e6668`, 72 bytes, `field_menu_first_enabled_rotom_message`.
  The 44-byte loop differs from four inlined bit tests and their branches.
  Three unrolled mask and sentinel forms produced different conditional returns.
- `0x002e66b0`, 20 bytes, `field_menu_is_rotom_message_updated`.
  The 16-byte draft extracts the bit with a shift. The target uses a mask and conditional move.
  Pointer and register-placement variants changed indexing but retained the Boolean codegen difference.
- `0x002e66cc`, 20 bytes, `field_menu_reset_rotom_message_update`.
  The 20-byte draft clears the correct bit with different base and scratch registers.
  Pointer and indexed-base variants still differ in register allocation.
- `0x002e65d0`, 68 bytes, `field_menu_set_rotom_message`.
  The 56-byte draft combines the flag update with the ID store.
  Separating the update, assigning a pair, and retaining volatile stores did not reproduce the target register and store order.
- `0x00397684`, 88 bytes, `gfx_request_field_capture`.
  The 48-byte baseline inlines the game-manager getter and drops the dead register setup and NOPs.
  Changes to the flag read, pointer sequencing, and a compiler barrier retained different code layout.
