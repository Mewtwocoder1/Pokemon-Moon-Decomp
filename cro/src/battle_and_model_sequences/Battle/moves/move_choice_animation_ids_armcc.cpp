#include "move_choice_layout_requests_armcc.cpp"

// CRO file offset 0xb0880. Original animated layout request IDs and grouped fields.
extern "C" void battle_move_choice_layout_derived_groups(MoveChoiceResourceView *owner)
{
    MoveChoiceRequestScratch scratch;
    if (field<unsigned char>(owner,1069))
        cro_target_Battle_assert_000188(0,0,0,0);
    void **load = &field<void *>(owner,1064);
    if (!cro_target_Battle_isloadready_06b710(*load))
        return;
    scratch.existing_view = &field<void *>(owner,1036);
    field<unsigned char>(owner,1071)=1;
    if (!*scratch.existing_view) {
        void *heap = move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4));
        void *link = field<void *>(owner,12);
        void *view = cro_target_Battle_allocate_000210(88,field<void *>(link,4));
        if (view) view = cro_target_Battle_constructview_030d2c(view);
        cro_target_Battle_attach_000f08(link,view);
        field<void *>(view,20)=link;
        *scratch.existing_view=view;
        if (!*scratch.existing_view)
            cro_target_Battle_assert_000188(0,0,0,0);
        field<void *>(owner,52)=*scratch.existing_view;
        field<void *>(owner,232)=heap;
        field<void *>(owner,236)=heap;
        MoveChoiceScene *scene=field<MoveChoiceScene *>(owner,4);
        field<void *>(owner,244)=field<void *>(scene,12);
        field<void *>(owner,248)=field<void *>(field<void *>(scene,176),1216);
        field<void *>(owner,240)=move_choice_method<ChoiceQuery>(heap,52)(heap);
        field<void *>(owner,252)=*load;
        cro_target_Battle_configure_03055c(*scratch.existing_view,reinterpret_cast<unsigned char *>(owner)+232);
        void *layout=cro_target_Battle_querylayout_061428(*load);
        cro_target_Battle_configurelayout_0613f4(*scratch.existing_view,layout);
        unsigned mode=cro_target_Battle_itemmode_06e924(*load);
        cro_target_Battle_configuremode_0613d8(*scratch.existing_view,mode);
    }
    if (field<unsigned char>(field<void *>(owner,1036),48)==1)
        return;
    if (!cro_target_Battle_loadwidget_09830c(field<void *>(owner,1228),field<void *>(field<MoveChoiceScene *>(owner,4),12)))
        return;
    void *widget=field<void *>(owner,1228);
    move_choice_method<void (*)(void *)>(widget,84)(widget);

    void **layout_widget = &field<void *>(owner,1228);
    scratch.request.layout_index = 0;
    scratch.request.layout = cro_target_Battle_layout_000d90(*layout_widget);
    scratch.request.archive = cro_target_Battle_archive_000650(*layout_widget,0);
    scratch.request.load_context = *load;
    {
        scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 60);
        void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 58);
        const unsigned animation_base=338u;
        const ChoiceRequestWords<2> group_5 = { { reinterpret_cast<unsigned>(pane), 0u } };
        field<ChoiceRequestWords<2> >(&scratch.request, 20) = group_5;
        field<unsigned>(&scratch.request, 28) = 53u;
        field<unsigned>(&scratch.request, 32) = 54u;
        field<unsigned>(&scratch.request, 36) = 64u;
        field<unsigned>(&scratch.request, 40) = 65u;
        field<unsigned>(&scratch.request, 44) = 66u;
        field<unsigned>(&scratch.request, 48) = 63u;
        field<unsigned>(&scratch.request, 52) = 50u;
        field<unsigned>(&scratch.request, 56) = 6u;
        field<unsigned>(&scratch.request, 60) = 230u;
        field<unsigned>(&scratch.request, 64) = 231u;
        field<unsigned>(&scratch.request, 68) = 232u;
        field<unsigned>(&scratch.request, 72) = 233u;
        field<unsigned>(&scratch.request, 76) = 59u;
        const ChoiceRequestWords<2> group_22 = { { animation_base, animation_base | (animation_base >> 8) } };
        field<ChoiceRequestWords<2> >(&scratch.request, 88) = group_22;
        field<unsigned>(&scratch.request, 80) = 60u;
        field<unsigned>(&scratch.request, 84) = 61u;
        const ChoiceRequestWords<2> group_24 = { { 340u, animation_base + 9 } };
        field<ChoiceRequestWords<2> >(&scratch.request, 96) = group_24;
        const ChoiceRequestWords<2> group_31 = { { animation_base | (animation_base >> 2), 94u } };
        field<ChoiceRequestWords<2> >(&scratch.request, 124) = group_31;
        const ChoiceRequestWords<5> group_26 = { { 19u, animation_base | (animation_base >> 5), 22u, 24u, 20u } };
        field<ChoiceRequestWords<5> >(&scratch.request, 104) = group_26;
        void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
        MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
        field<MoveChoiceLayout *>(owner,1324) = layout;
        void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),0);
        move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
    }
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 2) {
        void *client = move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),156)(field<MoveChoiceScene *>(owner,4));
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1324),cro_target_Battle_cornercolor_000470(client));
    }
    scratch.third_view = &field<MoveChoiceLayout *>(owner,1336);
    scratch.second_view = &field<MoveChoiceLayout *>(owner,1332);
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 2) {
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 81);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 79);
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 24) = 4u;
            field<unsigned>(&scratch.request, 28) = 167u;
            field<unsigned>(&scratch.request, 32) = 168u;
            field<unsigned>(&scratch.request, 36) = 177u;
            field<unsigned>(&scratch.request, 40) = 178u;
            field<unsigned>(&scratch.request, 44) = 179u;
            const ChoiceRequestWords<4> group_12 = { { 176u, 166u, 10u, 234u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 48) = group_12;
            const ChoiceRequestWords<2> group_16 = { { 235u, 236u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 64) = group_16;
            field<unsigned>(&scratch.request, 72) = 237u;
            const ChoiceRequestWords<3> group_19 = { { 173u, 174u, 175u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 76) = group_19;
            field<unsigned>(&scratch.request, 124) = 326u;
            const ChoiceRequestWords<5> group_22 = { { 322u, 323u, 324u, 330u, ~0u } };
            field<ChoiceRequestWords<5> >(&scratch.request, 88) = group_22;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            field<unsigned>(&scratch.request, 128) = 95u;
            field<unsigned>(&scratch.request, 120) = ~0u;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1328) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),1);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1328),cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),0)));
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 64);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 68);
            field<unsigned>(&scratch.request, 24) = 1u;
            field<unsigned>(&scratch.request, 44) = 94u;
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 28) = 82u;
            field<unsigned>(&scratch.request, 64) = 239u;
            field<unsigned>(&scratch.request, 32) = 83u;
            field<unsigned>(&scratch.request, 36) = 92u;
            field<unsigned>(&scratch.request, 40) = 93u;
            field<unsigned>(&scratch.request, 48) = 91u;
            field<unsigned>(&scratch.request, 84) = 90u;
            field<unsigned>(&scratch.request, 52) = 81u;
            field<unsigned>(&scratch.request, 56) = 7u;
            field<unsigned>(&scratch.request, 60) = 238u;
            field<unsigned>(&scratch.request, 124) = 326u;
            field<unsigned>(&scratch.request, 88) = 322u;
            const ChoiceRequestWords<4> group_23 = { { 323u, 324u, 330u, ~0u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 92) = group_23;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            field<unsigned>(&scratch.request, 128) = 96u;
            field<unsigned>(&scratch.request, 120) = ~0u;
            const ChoiceRequestWords<4> group_17 = { { 240u, 241u, 88u, 89u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 68) = group_17;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
            field<MoveChoiceLayout *>(owner,1332) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),2);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1332),cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),1)));
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 90);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 86);
            field<unsigned>(&scratch.request, 24) = 5u;
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 28) = 199u;
            field<unsigned>(&scratch.request, 32) = 200u;
            field<unsigned>(&scratch.request, 40) = 210u;
            field<unsigned>(&scratch.request, 36) = 209u;
            field<unsigned>(&scratch.request, 44) = 211u;
            field<unsigned>(&scratch.request, 48) = 208u;
            field<unsigned>(&scratch.request, 52) = 198u;
            field<unsigned>(&scratch.request, 60) = 242u;
            field<unsigned>(&scratch.request, 56) = 11u;
            field<unsigned>(&scratch.request, 64) = 243u;
            const ChoiceRequestWords<4> group_17 = { { 244u, 245u, 205u, 206u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 68) = group_17;
            const ChoiceRequestWords<2> group_25 = { { 330u, ~0u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 128) = 97u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            const ChoiceRequestWords<4> group_21 = { { 207u, 322u, 323u, 324u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 84) = group_21;
            const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
            field<MoveChoiceLayout *>(owner,1336) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),3);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(*scratch.third_view,cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),2)));
    } else {
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 64);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 68);
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 24) = 1u;
            field<unsigned>(&scratch.request, 28) = 82u;
            field<unsigned>(&scratch.request, 80) = 89u;
            field<unsigned>(&scratch.request, 84) = 90u;
            field<unsigned>(&scratch.request, 76) = 88u;
            const ChoiceRequestWords<3> group_8 = { { 83u, 92u, 93u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 32) = group_8;
            const ChoiceRequestWords<4> group_11 = { { 94u, 91u, 81u, 7u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 44) = group_11;
            field<unsigned>(&scratch.request, 104) = ~0u;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
            const ChoiceRequestWords<4> group_22 = { { 322u, 323u, 324u, 330u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 88) = group_22;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1328) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),1);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 1) {
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 71);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 69);
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 40) = 110u;
                field<unsigned>(&scratch.request, 24) = 3u;
                field<unsigned>(&scratch.request, 36) = 109u;
                field<unsigned>(&scratch.request, 28) = 98u;
                field<unsigned>(&scratch.request, 32) = 99u;
                field<unsigned>(&scratch.request, 44) = 111u;
                field<unsigned>(&scratch.request, 56) = 9u;
                field<unsigned>(&scratch.request, 52) = 95u;
                field<unsigned>(&scratch.request, 76) = 104u;
                field<unsigned>(&scratch.request, 80) = 105u;
                field<unsigned>(&scratch.request, 48) = 108u;
                field<unsigned>(&scratch.request, 124) = 342u;
                const ChoiceRequestWords<4> group_27 = { { 346u, 22u, 24u, 20u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 108) = group_27;
                const ChoiceRequestWords<4> group_21 = { { 106u, 338u, 339u, 340u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 84) = group_21;
                const ChoiceRequestWords<2> group_25 = { { 347u, 19u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
                field<MoveChoiceLayout *>(owner,1332) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),2);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 63);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 61);
                field<unsigned>(&scratch.request, 24) = 2u;
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 28) = 68u;
                field<unsigned>(&scratch.request, 36) = 78u;
                field<unsigned>(&scratch.request, 44) = 80u;
                field<unsigned>(&scratch.request, 32) = 69u;
                field<unsigned>(&scratch.request, 40) = 79u;
                field<unsigned>(&scratch.request, 48) = 77u;
                field<unsigned>(&scratch.request, 124) = 326u;
                field<unsigned>(&scratch.request, 76) = 74u;
                const ChoiceRequestWords<2> group_25 = { { 330u, ~0u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
                field<unsigned>(&scratch.request, 108) = ~0u;
                field<unsigned>(&scratch.request, 112) = ~0u;
                field<unsigned>(&scratch.request, 116) = ~0u;
                field<unsigned>(&scratch.request, 120) = ~0u;
                const ChoiceRequestWords<5> group_20 = { { 75u, 76u, 322u, 323u, 324u } };
                field<ChoiceRequestWords<5> >(&scratch.request, 80) = group_20;
                const ChoiceRequestWords<2> group_13 = { { 67u, 8u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 52) = group_13;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
                field<MoveChoiceLayout *>(owner,1336) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),3);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
        } else if (!move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),120)(field<MoveChoiceScene *>(owner,4))) {
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 63);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 61);
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 24) = 2u;
                field<unsigned>(&scratch.request, 32) = 69u;
                field<unsigned>(&scratch.request, 36) = 78u;
                field<unsigned>(&scratch.request, 44) = 80u;
                field<unsigned>(&scratch.request, 28) = 68u;
                field<unsigned>(&scratch.request, 40) = 79u;
                const ChoiceRequestWords<2> group_12 = { { 77u, 67u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 48) = group_12;
                field<unsigned>(&scratch.request, 56) = 8u;
                field<unsigned>(&scratch.request, 104) = ~0u;
                field<unsigned>(&scratch.request, 108) = ~0u;
                field<unsigned>(&scratch.request, 112) = ~0u;
                field<unsigned>(&scratch.request, 116) = ~0u;
                const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
                const ChoiceRequestWords<3> group_19 = { { 74u, 75u, 76u } };
                field<ChoiceRequestWords<3> >(&scratch.request, 76) = group_19;
                const ChoiceRequestWords<4> group_22 = { { 322u, 323u, 324u, 330u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 88) = group_22;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
                field<MoveChoiceLayout *>(owner,1336) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),0);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
        }
    }
    field<MoveChoiceLayout *>(owner,1348)=0;
    field<MoveChoiceLayout *>(owner,1352)=0;
    field<MoveChoiceLayout *>(owner,1356)=0;
    field<MoveChoiceLayout *>(owner,1360)=0;
    scratch.request.layout_index=0;
    scratch.request.load_context=cro_target_Battle_layout_000d90(*layout_widget);
    scratch.request.layout=cro_target_Battle_archive_000650(*layout_widget,0);
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) != 2) {
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 50);
            const ChoiceRequestWords<2> group_3 = { { reinterpret_cast<unsigned>(element), 0u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_5 = { { 12u, 34u, 35u, 36u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 20) = group_5;
            const ChoiceRequestWords<3> group_9 = { { 37u, 38u, 39u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 36) = group_9;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
            field<MoveChoiceLayout *>(owner,1348) = layout;
        }
        if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),120)(field<MoveChoiceScene *>(owner,4))) {
            {
                void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 49);
                const ChoiceRequestWords<2> group_3 = { { reinterpret_cast<unsigned>(element), 0u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 12) = group_3;
                const ChoiceRequestWords<4> group_5 = { { 13u, 25u, 26u, 27u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 20) = group_5;
                const ChoiceRequestWords<3> group_9 = { { 28u, 29u, 30u } };
                field<ChoiceRequestWords<3> >(&scratch.request, 36) = group_9;
                void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
                field<MoveChoiceLayout *>(owner,1352) = layout;
            }
        } else {
            {
                void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),49);
                cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
            }
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),84);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),92);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),91);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),85);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
    } else {
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 91);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 215u, 216u, 217u, 218u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 219u, 220u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
            field<MoveChoiceLayout *>(owner,1348) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 85);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 192u, 193u, 194u, 195u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 196u, 197u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1352) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 92);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 224u, 225u, 226u, 227u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 228u, 229u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
            field<MoveChoiceLayout *>(owner,1356) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 84);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 183u, 184u, 185u, 186u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 187u, 188u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
            field<MoveChoiceLayout *>(owner,1360) = layout;
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),50);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),49);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
    }
}

// CRO file offset 0xb0880. Original animated layout request IDs and grouped fields.
extern "C" void battle_move_choice_layout_staged_group_values(MoveChoiceResourceView *owner)
{
    MoveChoiceRequestScratch scratch;
    if (field<unsigned char>(owner,1069))
        cro_target_Battle_assert_000188(0,0,0,0);
    void **load = &field<void *>(owner,1064);
    if (!cro_target_Battle_isloadready_06b710(*load))
        return;
    scratch.existing_view = &field<void *>(owner,1036);
    field<unsigned char>(owner,1071)=1;
    if (!*scratch.existing_view) {
        void *heap = move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4));
        void *link = field<void *>(owner,12);
        void *view = cro_target_Battle_allocate_000210(88,field<void *>(link,4));
        if (view) view = cro_target_Battle_constructview_030d2c(view);
        cro_target_Battle_attach_000f08(link,view);
        field<void *>(view,20)=link;
        *scratch.existing_view=view;
        if (!*scratch.existing_view)
            cro_target_Battle_assert_000188(0,0,0,0);
        field<void *>(owner,52)=*scratch.existing_view;
        field<void *>(owner,232)=heap;
        field<void *>(owner,236)=heap;
        MoveChoiceScene *scene=field<MoveChoiceScene *>(owner,4);
        field<void *>(owner,244)=field<void *>(scene,12);
        field<void *>(owner,248)=field<void *>(field<void *>(scene,176),1216);
        field<void *>(owner,240)=move_choice_method<ChoiceQuery>(heap,52)(heap);
        field<void *>(owner,252)=*load;
        cro_target_Battle_configure_03055c(*scratch.existing_view,reinterpret_cast<unsigned char *>(owner)+232);
        void *layout=cro_target_Battle_querylayout_061428(*load);
        cro_target_Battle_configurelayout_0613f4(*scratch.existing_view,layout);
        unsigned mode=cro_target_Battle_itemmode_06e924(*load);
        cro_target_Battle_configuremode_0613d8(*scratch.existing_view,mode);
    }
    if (field<unsigned char>(field<void *>(owner,1036),48)==1)
        return;
    if (!cro_target_Battle_loadwidget_09830c(field<void *>(owner,1228),field<void *>(field<MoveChoiceScene *>(owner,4),12)))
        return;
    void *widget=field<void *>(owner,1228);
    move_choice_method<void (*)(void *)>(widget,84)(widget);

    void **layout_widget = &field<void *>(owner,1228);
    scratch.request.layout_index = 0;
    scratch.request.layout = cro_target_Battle_layout_000d90(*layout_widget);
    scratch.request.archive = cro_target_Battle_archive_000650(*layout_widget,0);
    scratch.request.load_context = *load;
    {
        scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 60);
        void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 58);
        const unsigned animation_base=338u;
        field<volatile unsigned>(&scratch.request, 28) = 53u;
        field<volatile unsigned>(&scratch.request, 32) = 54u;
        field<volatile unsigned>(&scratch.request, 36) = 64u;
        field<volatile unsigned>(&scratch.request, 40) = 65u;
        field<volatile unsigned>(&scratch.request, 44) = 66u;
        field<volatile unsigned>(&scratch.request, 48) = 63u;
        field<volatile unsigned>(&scratch.request, 52) = 50u;
        field<volatile unsigned>(&scratch.request, 56) = 6u;
        field<volatile unsigned>(&scratch.request, 60) = 230u;
        field<volatile unsigned>(&scratch.request, 64) = 231u;
        field<volatile unsigned>(&scratch.request, 68) = 232u;
        field<volatile unsigned>(&scratch.request, 72) = 233u;
        field<volatile unsigned>(&scratch.request, 76) = 59u;
        const ChoiceRequestWords<2> group_5 = { { reinterpret_cast<unsigned>(pane), 0u } };
        field<ChoiceRequestWords<2> >(&scratch.request, 20) = group_5;
        __schedule_barrier();
        const ChoiceRequestWords<2> group_22 = { { animation_base, animation_base | (animation_base >> 8) } };
        field<ChoiceRequestWords<2> >(&scratch.request, 88) = group_22;
        field<volatile unsigned>(&scratch.request, 80) = 60u;
        field<volatile unsigned>(&scratch.request, 84) = 61u;
        const ChoiceRequestWords<2> group_24 = { { 340u, animation_base + 9 } };
        field<ChoiceRequestWords<2> >(&scratch.request, 96) = group_24;
        const ChoiceRequestWords<2> group_31 = { { animation_base | (animation_base >> 2), 94u } };
        field<ChoiceRequestWords<2> >(&scratch.request, 124) = group_31;
        const ChoiceRequestWords<5> group_26 = { { 19u, animation_base | (animation_base >> 5), 22u, 24u, 20u } };
        field<ChoiceRequestWords<5> >(&scratch.request, 104) = group_26;
        void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
        MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
        field<MoveChoiceLayout *>(owner,1324) = layout;
        void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),0);
        move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
    }
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 2) {
        void *client = move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),156)(field<MoveChoiceScene *>(owner,4));
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1324),cro_target_Battle_cornercolor_000470(client));
    }
    scratch.third_view = &field<MoveChoiceLayout *>(owner,1336);
    scratch.second_view = &field<MoveChoiceLayout *>(owner,1332);
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 2) {
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 81);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 79);
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 24) = 4u;
            field<unsigned>(&scratch.request, 28) = 167u;
            field<unsigned>(&scratch.request, 32) = 168u;
            field<unsigned>(&scratch.request, 36) = 177u;
            field<unsigned>(&scratch.request, 40) = 178u;
            field<unsigned>(&scratch.request, 44) = 179u;
            const ChoiceRequestWords<4> group_12 = { { 176u, 166u, 10u, 234u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 48) = group_12;
            const ChoiceRequestWords<2> group_16 = { { 235u, 236u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 64) = group_16;
            field<unsigned>(&scratch.request, 72) = 237u;
            const ChoiceRequestWords<3> group_19 = { { 173u, 174u, 175u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 76) = group_19;
            field<unsigned>(&scratch.request, 124) = 326u;
            const ChoiceRequestWords<5> group_22 = { { 322u, 323u, 324u, 330u, ~0u } };
            field<ChoiceRequestWords<5> >(&scratch.request, 88) = group_22;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            field<unsigned>(&scratch.request, 128) = 95u;
            field<unsigned>(&scratch.request, 120) = ~0u;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1328) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),1);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1328),cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),0)));
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 64);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 68);
            field<unsigned>(&scratch.request, 24) = 1u;
            field<unsigned>(&scratch.request, 44) = 94u;
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 28) = 82u;
            field<unsigned>(&scratch.request, 64) = 239u;
            field<unsigned>(&scratch.request, 32) = 83u;
            field<unsigned>(&scratch.request, 36) = 92u;
            field<unsigned>(&scratch.request, 40) = 93u;
            field<unsigned>(&scratch.request, 48) = 91u;
            field<unsigned>(&scratch.request, 84) = 90u;
            field<unsigned>(&scratch.request, 52) = 81u;
            field<unsigned>(&scratch.request, 56) = 7u;
            field<unsigned>(&scratch.request, 60) = 238u;
            field<unsigned>(&scratch.request, 124) = 326u;
            field<unsigned>(&scratch.request, 88) = 322u;
            const ChoiceRequestWords<4> group_23 = { { 323u, 324u, 330u, ~0u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 92) = group_23;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            field<unsigned>(&scratch.request, 128) = 96u;
            field<unsigned>(&scratch.request, 120) = ~0u;
            const ChoiceRequestWords<4> group_17 = { { 240u, 241u, 88u, 89u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 68) = group_17;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
            field<MoveChoiceLayout *>(owner,1332) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),2);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1332),cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),1)));
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 90);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 86);
            field<unsigned>(&scratch.request, 24) = 5u;
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 28) = 199u;
            field<unsigned>(&scratch.request, 32) = 200u;
            field<unsigned>(&scratch.request, 40) = 210u;
            field<unsigned>(&scratch.request, 36) = 209u;
            field<unsigned>(&scratch.request, 44) = 211u;
            field<unsigned>(&scratch.request, 48) = 208u;
            field<unsigned>(&scratch.request, 52) = 198u;
            field<unsigned>(&scratch.request, 60) = 242u;
            field<unsigned>(&scratch.request, 56) = 11u;
            field<unsigned>(&scratch.request, 64) = 243u;
            const ChoiceRequestWords<4> group_17 = { { 244u, 245u, 205u, 206u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 68) = group_17;
            const ChoiceRequestWords<2> group_25 = { { 330u, ~0u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 128) = 97u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            const ChoiceRequestWords<4> group_21 = { { 207u, 322u, 323u, 324u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 84) = group_21;
            const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
            field<MoveChoiceLayout *>(owner,1336) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),3);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(*scratch.third_view,cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),2)));
    } else {
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 64);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 68);
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 24) = 1u;
            field<unsigned>(&scratch.request, 28) = 82u;
            field<unsigned>(&scratch.request, 80) = 89u;
            field<unsigned>(&scratch.request, 84) = 90u;
            field<unsigned>(&scratch.request, 76) = 88u;
            const ChoiceRequestWords<3> group_8 = { { 83u, 92u, 93u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 32) = group_8;
            const ChoiceRequestWords<4> group_11 = { { 94u, 91u, 81u, 7u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 44) = group_11;
            field<unsigned>(&scratch.request, 104) = ~0u;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
            const ChoiceRequestWords<4> group_22 = { { 322u, 323u, 324u, 330u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 88) = group_22;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1328) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),1);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 1) {
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 71);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 69);
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 40) = 110u;
                field<unsigned>(&scratch.request, 24) = 3u;
                field<unsigned>(&scratch.request, 36) = 109u;
                field<unsigned>(&scratch.request, 28) = 98u;
                field<unsigned>(&scratch.request, 32) = 99u;
                field<unsigned>(&scratch.request, 44) = 111u;
                field<unsigned>(&scratch.request, 56) = 9u;
                field<unsigned>(&scratch.request, 52) = 95u;
                field<unsigned>(&scratch.request, 76) = 104u;
                field<unsigned>(&scratch.request, 80) = 105u;
                field<unsigned>(&scratch.request, 48) = 108u;
                field<unsigned>(&scratch.request, 124) = 342u;
                const ChoiceRequestWords<4> group_27 = { { 346u, 22u, 24u, 20u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 108) = group_27;
                const ChoiceRequestWords<4> group_21 = { { 106u, 338u, 339u, 340u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 84) = group_21;
                const ChoiceRequestWords<2> group_25 = { { 347u, 19u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
                field<MoveChoiceLayout *>(owner,1332) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),2);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 63);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 61);
                field<unsigned>(&scratch.request, 24) = 2u;
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 28) = 68u;
                field<unsigned>(&scratch.request, 36) = 78u;
                field<unsigned>(&scratch.request, 44) = 80u;
                field<unsigned>(&scratch.request, 32) = 69u;
                field<unsigned>(&scratch.request, 40) = 79u;
                field<unsigned>(&scratch.request, 48) = 77u;
                field<unsigned>(&scratch.request, 124) = 326u;
                field<unsigned>(&scratch.request, 76) = 74u;
                const ChoiceRequestWords<2> group_25 = { { 330u, ~0u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
                field<unsigned>(&scratch.request, 108) = ~0u;
                field<unsigned>(&scratch.request, 112) = ~0u;
                field<unsigned>(&scratch.request, 116) = ~0u;
                field<unsigned>(&scratch.request, 120) = ~0u;
                const ChoiceRequestWords<5> group_20 = { { 75u, 76u, 322u, 323u, 324u } };
                field<ChoiceRequestWords<5> >(&scratch.request, 80) = group_20;
                const ChoiceRequestWords<2> group_13 = { { 67u, 8u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 52) = group_13;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
                field<MoveChoiceLayout *>(owner,1336) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),3);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
        } else if (!move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),120)(field<MoveChoiceScene *>(owner,4))) {
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 63);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 61);
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 24) = 2u;
                field<unsigned>(&scratch.request, 32) = 69u;
                field<unsigned>(&scratch.request, 36) = 78u;
                field<unsigned>(&scratch.request, 44) = 80u;
                field<unsigned>(&scratch.request, 28) = 68u;
                field<unsigned>(&scratch.request, 40) = 79u;
                const ChoiceRequestWords<2> group_12 = { { 77u, 67u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 48) = group_12;
                field<unsigned>(&scratch.request, 56) = 8u;
                field<unsigned>(&scratch.request, 104) = ~0u;
                field<unsigned>(&scratch.request, 108) = ~0u;
                field<unsigned>(&scratch.request, 112) = ~0u;
                field<unsigned>(&scratch.request, 116) = ~0u;
                const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
                const ChoiceRequestWords<3> group_19 = { { 74u, 75u, 76u } };
                field<ChoiceRequestWords<3> >(&scratch.request, 76) = group_19;
                const ChoiceRequestWords<4> group_22 = { { 322u, 323u, 324u, 330u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 88) = group_22;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
                field<MoveChoiceLayout *>(owner,1336) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),0);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
        }
    }
    field<MoveChoiceLayout *>(owner,1348)=0;
    field<MoveChoiceLayout *>(owner,1352)=0;
    field<MoveChoiceLayout *>(owner,1356)=0;
    field<MoveChoiceLayout *>(owner,1360)=0;
    scratch.request.layout_index=0;
    scratch.request.load_context=cro_target_Battle_layout_000d90(*layout_widget);
    scratch.request.layout=cro_target_Battle_archive_000650(*layout_widget,0);
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) != 2) {
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 50);
            const ChoiceRequestWords<2> group_3 = { { reinterpret_cast<unsigned>(element), 0u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_5 = { { 12u, 34u, 35u, 36u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 20) = group_5;
            const ChoiceRequestWords<3> group_9 = { { 37u, 38u, 39u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 36) = group_9;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
            field<MoveChoiceLayout *>(owner,1348) = layout;
        }
        if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),120)(field<MoveChoiceScene *>(owner,4))) {
            {
                void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 49);
                const ChoiceRequestWords<2> group_3 = { { reinterpret_cast<unsigned>(element), 0u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 12) = group_3;
                const ChoiceRequestWords<4> group_5 = { { 13u, 25u, 26u, 27u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 20) = group_5;
                const ChoiceRequestWords<3> group_9 = { { 28u, 29u, 30u } };
                field<ChoiceRequestWords<3> >(&scratch.request, 36) = group_9;
                void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
                field<MoveChoiceLayout *>(owner,1352) = layout;
            }
        } else {
            {
                void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),49);
                cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
            }
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),84);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),92);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),91);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),85);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
    } else {
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 91);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 215u, 216u, 217u, 218u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 219u, 220u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
            field<MoveChoiceLayout *>(owner,1348) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 85);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 192u, 193u, 194u, 195u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 196u, 197u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1352) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 92);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 224u, 225u, 226u, 227u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 228u, 229u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
            field<MoveChoiceLayout *>(owner,1356) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 84);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 183u, 184u, 185u, 186u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 187u, 188u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
            field<MoveChoiceLayout *>(owner,1360) = layout;
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),50);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),49);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
    }
}

// CRO file offset 0xb0880. Original animated layout request IDs and grouped fields.
extern "C" void battle_move_choice_layout_parameterized_group_values(MoveChoiceResourceView *owner, unsigned animation_base)
{
    MoveChoiceRequestScratch scratch;
    if (field<unsigned char>(owner,1069))
        cro_target_Battle_assert_000188(0,0,0,0);
    void **load = &field<void *>(owner,1064);
    if (!cro_target_Battle_isloadready_06b710(*load))
        return;
    scratch.existing_view = &field<void *>(owner,1036);
    field<unsigned char>(owner,1071)=1;
    if (!*scratch.existing_view) {
        void *heap = move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4));
        void *link = field<void *>(owner,12);
        void *view = cro_target_Battle_allocate_000210(88,field<void *>(link,4));
        if (view) view = cro_target_Battle_constructview_030d2c(view);
        cro_target_Battle_attach_000f08(link,view);
        field<void *>(view,20)=link;
        *scratch.existing_view=view;
        if (!*scratch.existing_view)
            cro_target_Battle_assert_000188(0,0,0,0);
        field<void *>(owner,52)=*scratch.existing_view;
        field<void *>(owner,232)=heap;
        field<void *>(owner,236)=heap;
        MoveChoiceScene *scene=field<MoveChoiceScene *>(owner,4);
        field<void *>(owner,244)=field<void *>(scene,12);
        field<void *>(owner,248)=field<void *>(field<void *>(scene,176),1216);
        field<void *>(owner,240)=move_choice_method<ChoiceQuery>(heap,52)(heap);
        field<void *>(owner,252)=*load;
        cro_target_Battle_configure_03055c(*scratch.existing_view,reinterpret_cast<unsigned char *>(owner)+232);
        void *layout=cro_target_Battle_querylayout_061428(*load);
        cro_target_Battle_configurelayout_0613f4(*scratch.existing_view,layout);
        unsigned mode=cro_target_Battle_itemmode_06e924(*load);
        cro_target_Battle_configuremode_0613d8(*scratch.existing_view,mode);
    }
    if (field<unsigned char>(field<void *>(owner,1036),48)==1)
        return;
    if (!cro_target_Battle_loadwidget_09830c(field<void *>(owner,1228),field<void *>(field<MoveChoiceScene *>(owner,4),12)))
        return;
    void *widget=field<void *>(owner,1228);
    move_choice_method<void (*)(void *)>(widget,84)(widget);

    void **layout_widget = &field<void *>(owner,1228);
    scratch.request.layout_index = 0;
    scratch.request.layout = cro_target_Battle_layout_000d90(*layout_widget);
    scratch.request.archive = cro_target_Battle_archive_000650(*layout_widget,0);
    scratch.request.load_context = *load;
    {
        scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 60);
        void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 58);
        const ChoiceRequestWords<2> group_5 = { { reinterpret_cast<unsigned>(pane), 0u } };
        field<ChoiceRequestWords<2> >(&scratch.request, 20) = group_5;
        field<unsigned>(&scratch.request, 28) = 53u;
        field<unsigned>(&scratch.request, 32) = 54u;
        field<unsigned>(&scratch.request, 36) = 64u;
        field<unsigned>(&scratch.request, 40) = 65u;
        field<unsigned>(&scratch.request, 44) = 66u;
        field<unsigned>(&scratch.request, 48) = 63u;
        field<unsigned>(&scratch.request, 52) = 50u;
        field<unsigned>(&scratch.request, 56) = 6u;
        field<unsigned>(&scratch.request, 60) = 230u;
        field<unsigned>(&scratch.request, 64) = 231u;
        field<unsigned>(&scratch.request, 68) = 232u;
        field<unsigned>(&scratch.request, 72) = 233u;
        field<unsigned>(&scratch.request, 76) = 59u;
        const ChoiceRequestWords<2> group_22 = { { animation_base, animation_base | (animation_base >> 8) } };
        field<ChoiceRequestWords<2> >(&scratch.request, 88) = group_22;
        field<unsigned>(&scratch.request, 80) = 60u;
        field<unsigned>(&scratch.request, 84) = 61u;
        const ChoiceRequestWords<2> group_24 = { { 340u, animation_base + 9 } };
        field<ChoiceRequestWords<2> >(&scratch.request, 96) = group_24;
        const ChoiceRequestWords<2> group_31 = { { animation_base | (animation_base >> 2), 94u } };
        field<ChoiceRequestWords<2> >(&scratch.request, 124) = group_31;
        const ChoiceRequestWords<5> group_26 = { { 19u, animation_base | (animation_base >> 5), 22u, 24u, 20u } };
        field<ChoiceRequestWords<5> >(&scratch.request, 104) = group_26;
        void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
        MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
        field<MoveChoiceLayout *>(owner,1324) = layout;
        void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),0);
        move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
    }
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 2) {
        void *client = move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),156)(field<MoveChoiceScene *>(owner,4));
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1324),cro_target_Battle_cornercolor_000470(client));
    }
    scratch.third_view = &field<MoveChoiceLayout *>(owner,1336);
    scratch.second_view = &field<MoveChoiceLayout *>(owner,1332);
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 2) {
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 81);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 79);
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 24) = 4u;
            field<unsigned>(&scratch.request, 28) = 167u;
            field<unsigned>(&scratch.request, 32) = 168u;
            field<unsigned>(&scratch.request, 36) = 177u;
            field<unsigned>(&scratch.request, 40) = 178u;
            field<unsigned>(&scratch.request, 44) = 179u;
            const ChoiceRequestWords<4> group_12 = { { 176u, 166u, 10u, 234u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 48) = group_12;
            const ChoiceRequestWords<2> group_16 = { { 235u, 236u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 64) = group_16;
            field<unsigned>(&scratch.request, 72) = 237u;
            const ChoiceRequestWords<3> group_19 = { { 173u, 174u, 175u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 76) = group_19;
            field<unsigned>(&scratch.request, 124) = 326u;
            const ChoiceRequestWords<5> group_22 = { { 322u, 323u, 324u, 330u, ~0u } };
            field<ChoiceRequestWords<5> >(&scratch.request, 88) = group_22;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            field<unsigned>(&scratch.request, 128) = 95u;
            field<unsigned>(&scratch.request, 120) = ~0u;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1328) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),1);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1328),cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),0)));
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 64);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 68);
            field<unsigned>(&scratch.request, 24) = 1u;
            field<unsigned>(&scratch.request, 44) = 94u;
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 28) = 82u;
            field<unsigned>(&scratch.request, 64) = 239u;
            field<unsigned>(&scratch.request, 32) = 83u;
            field<unsigned>(&scratch.request, 36) = 92u;
            field<unsigned>(&scratch.request, 40) = 93u;
            field<unsigned>(&scratch.request, 48) = 91u;
            field<unsigned>(&scratch.request, 84) = 90u;
            field<unsigned>(&scratch.request, 52) = 81u;
            field<unsigned>(&scratch.request, 56) = 7u;
            field<unsigned>(&scratch.request, 60) = 238u;
            field<unsigned>(&scratch.request, 124) = 326u;
            field<unsigned>(&scratch.request, 88) = 322u;
            const ChoiceRequestWords<4> group_23 = { { 323u, 324u, 330u, ~0u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 92) = group_23;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            field<unsigned>(&scratch.request, 128) = 96u;
            field<unsigned>(&scratch.request, 120) = ~0u;
            const ChoiceRequestWords<4> group_17 = { { 240u, 241u, 88u, 89u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 68) = group_17;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
            field<MoveChoiceLayout *>(owner,1332) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),2);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(field<MoveChoiceLayout *>(owner,1332),cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),1)));
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 90);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 86);
            field<unsigned>(&scratch.request, 24) = 5u;
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 28) = 199u;
            field<unsigned>(&scratch.request, 32) = 200u;
            field<unsigned>(&scratch.request, 40) = 210u;
            field<unsigned>(&scratch.request, 36) = 209u;
            field<unsigned>(&scratch.request, 44) = 211u;
            field<unsigned>(&scratch.request, 48) = 208u;
            field<unsigned>(&scratch.request, 52) = 198u;
            field<unsigned>(&scratch.request, 60) = 242u;
            field<unsigned>(&scratch.request, 56) = 11u;
            field<unsigned>(&scratch.request, 64) = 243u;
            const ChoiceRequestWords<4> group_17 = { { 244u, 245u, 205u, 206u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 68) = group_17;
            const ChoiceRequestWords<2> group_25 = { { 330u, ~0u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 128) = 97u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            const ChoiceRequestWords<4> group_21 = { { 207u, 322u, 323u, 324u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 84) = group_21;
            const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
            field<MoveChoiceLayout *>(owner,1336) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),3);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        cro_target_Battle_activatelayout_061160(*scratch.third_view,cro_target_Battle_cornercolor_000470(move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),164)(field<MoveChoiceScene *>(owner,4),2)));
    } else {
        {
            scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 64);
            void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 68);
            scratch.request.animated.pane = pane;
            field<unsigned>(&scratch.request, 24) = 1u;
            field<unsigned>(&scratch.request, 28) = 82u;
            field<unsigned>(&scratch.request, 80) = 89u;
            field<unsigned>(&scratch.request, 84) = 90u;
            field<unsigned>(&scratch.request, 76) = 88u;
            const ChoiceRequestWords<3> group_8 = { { 83u, 92u, 93u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 32) = group_8;
            const ChoiceRequestWords<4> group_11 = { { 94u, 91u, 81u, 7u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 44) = group_11;
            field<unsigned>(&scratch.request, 104) = ~0u;
            field<unsigned>(&scratch.request, 108) = ~0u;
            field<unsigned>(&scratch.request, 112) = ~0u;
            field<unsigned>(&scratch.request, 116) = ~0u;
            const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
            const ChoiceRequestWords<4> group_22 = { { 322u, 323u, 324u, 330u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 88) = group_22;
            void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1328) = layout;
            void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),1);
            move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
        }
        if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) == 1) {
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 71);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 69);
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 40) = 110u;
                field<unsigned>(&scratch.request, 24) = 3u;
                field<unsigned>(&scratch.request, 36) = 109u;
                field<unsigned>(&scratch.request, 28) = 98u;
                field<unsigned>(&scratch.request, 32) = 99u;
                field<unsigned>(&scratch.request, 44) = 111u;
                field<unsigned>(&scratch.request, 56) = 9u;
                field<unsigned>(&scratch.request, 52) = 95u;
                field<unsigned>(&scratch.request, 76) = 104u;
                field<unsigned>(&scratch.request, 80) = 105u;
                field<unsigned>(&scratch.request, 48) = 108u;
                field<unsigned>(&scratch.request, 124) = 342u;
                const ChoiceRequestWords<4> group_27 = { { 346u, 22u, 24u, 20u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 108) = group_27;
                const ChoiceRequestWords<4> group_21 = { { 106u, 338u, 339u, 340u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 84) = group_21;
                const ChoiceRequestWords<2> group_25 = { { 347u, 19u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
                field<MoveChoiceLayout *>(owner,1332) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),2);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 63);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 61);
                field<unsigned>(&scratch.request, 24) = 2u;
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 28) = 68u;
                field<unsigned>(&scratch.request, 36) = 78u;
                field<unsigned>(&scratch.request, 44) = 80u;
                field<unsigned>(&scratch.request, 32) = 69u;
                field<unsigned>(&scratch.request, 40) = 79u;
                field<unsigned>(&scratch.request, 48) = 77u;
                field<unsigned>(&scratch.request, 124) = 326u;
                field<unsigned>(&scratch.request, 76) = 74u;
                const ChoiceRequestWords<2> group_25 = { { 330u, ~0u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 100) = group_25;
                field<unsigned>(&scratch.request, 108) = ~0u;
                field<unsigned>(&scratch.request, 112) = ~0u;
                field<unsigned>(&scratch.request, 116) = ~0u;
                field<unsigned>(&scratch.request, 120) = ~0u;
                const ChoiceRequestWords<5> group_20 = { { 75u, 76u, 322u, 323u, 324u } };
                field<ChoiceRequestWords<5> >(&scratch.request, 80) = group_20;
                const ChoiceRequestWords<2> group_13 = { { 67u, 8u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 52) = group_13;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
                field<MoveChoiceLayout *>(owner,1336) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),3);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
        } else if (!move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),120)(field<MoveChoiceScene *>(owner,4))) {
            {
                scratch.request.element = cro_target_Battle_element_000658(scratch.request.archive, 63);
                void *pane = cro_target_Battle_pane_000550(scratch.request.archive, 61);
                scratch.request.animated.pane = pane;
                field<unsigned>(&scratch.request, 24) = 2u;
                field<unsigned>(&scratch.request, 32) = 69u;
                field<unsigned>(&scratch.request, 36) = 78u;
                field<unsigned>(&scratch.request, 44) = 80u;
                field<unsigned>(&scratch.request, 28) = 68u;
                field<unsigned>(&scratch.request, 40) = 79u;
                const ChoiceRequestWords<2> group_12 = { { 77u, 67u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 48) = group_12;
                field<unsigned>(&scratch.request, 56) = 8u;
                field<unsigned>(&scratch.request, 104) = ~0u;
                field<unsigned>(&scratch.request, 108) = ~0u;
                field<unsigned>(&scratch.request, 112) = ~0u;
                field<unsigned>(&scratch.request, 116) = ~0u;
                const ChoiceRequestWords<2> group_30 = { { ~0u, 326u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 120) = group_30;
                const ChoiceRequestWords<3> group_19 = { { 74u, 75u, 76u } };
                field<ChoiceRequestWords<3> >(&scratch.request, 76) = group_19;
                const ChoiceRequestWords<4> group_22 = { { 322u, 323u, 324u, 330u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 88) = group_22;
                void *storage = cro_target_Battle_allocate_000210(192, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructanimatedlayout_0611e4(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
                field<MoveChoiceLayout *>(owner,1336) = layout;
                void *pane_context = move_choice_method<ChoiceIndexedQuery>(field<MoveChoiceScene *>(owner,4),44)(field<MoveChoiceScene *>(owner,4),0);
                move_choice_method<ChoicePaneSetter>(layout,12)(layout,pane_context);
            }
        }
    }
    field<MoveChoiceLayout *>(owner,1348)=0;
    field<MoveChoiceLayout *>(owner,1352)=0;
    field<MoveChoiceLayout *>(owner,1356)=0;
    field<MoveChoiceLayout *>(owner,1360)=0;
    scratch.request.layout_index=0;
    scratch.request.load_context=cro_target_Battle_layout_000d90(*layout_widget);
    scratch.request.layout=cro_target_Battle_archive_000650(*layout_widget,0);
    if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),124)(field<MoveChoiceScene *>(owner,4)) != 2) {
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 50);
            const ChoiceRequestWords<2> group_3 = { { reinterpret_cast<unsigned>(element), 0u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_5 = { { 12u, 34u, 35u, 36u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 20) = group_5;
            const ChoiceRequestWords<3> group_9 = { { 37u, 38u, 39u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 36) = group_9;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
            field<MoveChoiceLayout *>(owner,1348) = layout;
        }
        if (move_choice_method<ChoiceModeQuery>(field<MoveChoiceScene *>(owner,4),120)(field<MoveChoiceScene *>(owner,4))) {
            {
                void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 49);
                const ChoiceRequestWords<2> group_3 = { { reinterpret_cast<unsigned>(element), 0u } };
                field<ChoiceRequestWords<2> >(&scratch.request, 12) = group_3;
                const ChoiceRequestWords<4> group_5 = { { 13u, 25u, 26u, 27u } };
                field<ChoiceRequestWords<4> >(&scratch.request, 20) = group_5;
                const ChoiceRequestWords<3> group_9 = { { 28u, 29u, 30u } };
                field<ChoiceRequestWords<3> >(&scratch.request, 36) = group_9;
                void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
                MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
                field<MoveChoiceLayout *>(owner,1352) = layout;
            }
        } else {
            {
                void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),49);
                cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
            }
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),84);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),92);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),91);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),85);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
    } else {
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 91);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 215u, 216u, 217u, 218u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 219u, 220u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 0) : 0;
            field<MoveChoiceLayout *>(owner,1348) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 85);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 192u, 193u, 194u, 195u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 196u, 197u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 1) : 0;
            field<MoveChoiceLayout *>(owner,1352) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 92);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 224u, 225u, 226u, 227u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 228u, 229u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 2) : 0;
            field<MoveChoiceLayout *>(owner,1356) = layout;
        }
        {
            void *element = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget, 0), 84);
            const ChoiceRequestWords<3> group_3 = { { reinterpret_cast<unsigned>(element), 0u, ~0u } };
            field<ChoiceRequestWords<3> >(&scratch.request, 12) = group_3;
            const ChoiceRequestWords<4> group_6 = { { 183u, 184u, 185u, 186u } };
            field<ChoiceRequestWords<4> >(&scratch.request, 24) = group_6;
            const ChoiceRequestWords<2> group_10 = { { 187u, 188u } };
            field<ChoiceRequestWords<2> >(&scratch.request, 40) = group_10;
            void *storage = cro_target_Battle_allocate_000210(104, move_choice_method<ChoiceQuery>(field<MoveChoiceScene *>(owner,4),308)(field<MoveChoiceScene *>(owner,4)));
            MoveChoiceLayout *layout = storage ? cro_target_Battle_constructsimplelayout_0610d0(storage, field<MoveChoiceScene *>(owner,4), &scratch.request, 3) : 0;
            field<MoveChoiceLayout *>(owner,1360) = layout;
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),50);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
        {
            void *pane = cro_target_Battle_element_000658(cro_target_Battle_archive_000650(*layout_widget,0),49);
            cro_target_Battle_setpanevisible_0004c0(cro_target_Battle_layout_000d90(*layout_widget),pane,0);
        }
    }
}
