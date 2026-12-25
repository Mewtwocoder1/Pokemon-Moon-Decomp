#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9b374.
extern "C" void battle_update_attachment_view_volatile_object_0(SceneAttachmentView *view)
{
    if (!static_cast<volatile SceneAttachmentView *>(view)->active)
        return;
    void *layout = cro_target_Battle_attachmentlayout_000d90(view);
    if (!layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    const SceneAttachmentAnimations *animations = cro_address_Battle_09b550;
    if (static_cast<volatile SceneAttachmentView *>(view)->transition == 0) {
        const Byte requested = static_cast<volatile SceneAttachmentView *>(view)->desired;
        const Byte previous = static_cast<volatile SceneAttachmentView *>(view)->current;
        if (requested == previous) {
            cro_target_Battle_attachmentupdate_001998(view);
            return;
        }
        if (previous) {
            void *closing = cro_target_Battle_attachmentlayout_000d90(view);
            if (!closing)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            const unsigned animation = animations[previous].closing;
            static_cast<volatile SceneAttachmentView *>(view)->closing_animation = animation;
            cro_target_Battle_panelanimate_0004c8(closing, 0, animation, 1, 1);
            static_cast<volatile SceneAttachmentView *>(view)->transition = 2;
        } else {
            static_cast<volatile SceneAttachmentView *>(view)->current = requested;
            if (!requested) {
                cro_target_Battle_attachmentupdate_001998(view);
                return;
            }
            void *opening = cro_target_Battle_attachmentlayout_000d90(view);
            if (!opening)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            const unsigned animation = animations[requested].opening;
            static_cast<volatile SceneAttachmentView *>(view)->opening_animation = animation;
            cro_target_Battle_panelanimate_0004c8(opening, 0, animation, 1, 1);
            static_cast<volatile SceneAttachmentView *>(view)->transition = 1;
        }
    }
    if (static_cast<volatile SceneAttachmentView *>(view)->transition == 1) {
        if (cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, static_cast<volatile SceneAttachmentView *>(view)->opening_animation)) {
            static_cast<volatile SceneAttachmentView *>(view)->transition = 0;
            cro_target_Battle_attachmentupdate_001998(view);
            return;
        }
    }
    if (static_cast<volatile SceneAttachmentView *>(view)->transition == 2 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, static_cast<volatile SceneAttachmentView *>(view)->closing_animation)) {
        const Byte requested = static_cast<volatile SceneAttachmentView *>(view)->desired;
        if (static_cast<volatile SceneAttachmentView *>(view)->current == requested) {
            static_cast<volatile SceneAttachmentView *>(view)->transition = 0;
        } else {
            static_cast<volatile SceneAttachmentView *>(view)->current = requested;
            if (!requested) {
                static_cast<volatile SceneAttachmentView *>(view)->transition = 0;
            } else {
                void *opening = cro_target_Battle_attachmentlayout_000d90(view);
                if (!opening)
                    cro_target_Battle_panelassert_000188(0, 0, 0, 0);
                const unsigned animation = animations[requested].opening;
                static_cast<volatile SceneAttachmentView *>(view)->opening_animation = animation;
                cro_target_Battle_panelanimate_0004c8(opening, 0, animation, 1, 1);
                static_cast<volatile SceneAttachmentView *>(view)->transition = 1;
            }
        }
    }
    cro_target_Battle_attachmentupdate_001998(view);
}
