#include "../../../Battle/interface/message_widget_armcc.cpp"

extern "C" unsigned battle_widget_pending_result_ready(unsigned pending, unsigned status);

// CRO file offset 0x98070. Clear a ready pending message and read its signed active flag.
extern "C" int battle_poll_widget_pending_status(MessageWidget *widget)
{
    const unsigned pending = widget->pending;
    const unsigned char *base = reinterpret_cast<const unsigned char *>(widget) + 256;
    if (!pending)
        return static_cast<signed char>(base[36]);
    const unsigned status = widget->status;
    const unsigned ready = battle_widget_pending_result_ready(pending, status);
    if (ready) {
        widget->pending = 0;
        return static_cast<signed char>(base[36]);
    }
    return 1;
}
