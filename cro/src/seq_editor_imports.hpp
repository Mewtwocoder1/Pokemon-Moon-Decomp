#ifndef CRO_SEQ_EDITOR_IMPORTS_HPP
#define CRO_SEQ_EDITOR_IMPORTS_HPP

namespace cro { namespace seq_editor {
struct ReadState;
} }

// SeqEditor.cro file offsets. Signatures describe the compiled providers.
extern "C" {

// 0x390
void seq_editor_reset_cursor_after_header(cro::seq_editor::ReadState *state);

}

#endif
