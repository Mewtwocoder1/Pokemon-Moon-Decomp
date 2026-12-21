#include "battle_geometry_bounds_armcc.cpp"

struct BoundsTurnScratch {
    BoundsPosition original_point, position;
    BoundsBox original_box;
    BoundsVector lower, upper;
    float radius, angle, zero, one, sine, cosine;
    float rotated_x, rotated_z;
};

struct ConfiguredTurnTerms {float cosine;
    float partial_x;};

struct ModelTurnXTerms {float sine;
    float partial_z;};

struct ModelTurnZTerms {float cosine;
    float partial_x;};

static __declspec(noinline) void store_configured_products(BoundsTurnScratch *frame, float cosine, float partial_x, float partial_z, float sine)
{
    frame->cosine = cosine;
    frame->sine = sine;
    frame->rotated_x = partial_x - frame->position.z * sine;
    frame->rotated_z = partial_z + frame->position.z * cosine;
}

static __declspec(noinline) void store_model_products(BoundsTurnScratch *frame, float partial_x, float partial_z, float cosine, float sine)
{
    frame->cosine = cosine;
    frame->sine = sine;
    frame->rotated_x = partial_x - frame->position.z * sine;
    frame->rotated_z = partial_z + frame->position.z * cosine;
}

static __declspec(noinline) __value_in_regs ConfiguredTurnTerms read_configured_turn_terms(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float angle)
{
    frame->original_box.minimum.x = min_x;
    frame->original_box.minimum.y = min_y;
    frame->original_box.minimum.z = min_z;
    frame->original_box.maximum.x = max_x;
    frame->original_box.maximum.y = max_y;
    frame->original_box.maximum.z = max_z;
    frame->angle = angle;
    cro_target_Battle_boundstrig_000868(&frame->sine, &frame->cosine, angle);
    ConfiguredTurnTerms terms = {frame->cosine, frame->position.x * frame->cosine};
    return terms;
}

static __declspec(noinline) __value_in_regs ModelTurnXTerms read_model_turn_x_terms(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float angle, float z)
{
    frame->original_box.minimum.x = min_x;
    frame->original_box.minimum.y = min_y;
    frame->original_box.minimum.z = min_z;
    frame->original_box.maximum.x = max_x;
    frame->original_box.maximum.y = max_y;
    frame->original_box.maximum.z = max_z;
    frame->angle = angle;
    frame->position.z = z;
    cro_target_Battle_boundstrig_000868(&frame->sine, &frame->cosine, angle);
    ModelTurnXTerms terms = {frame->sine, frame->position.x * frame->sine};
    return terms;
}

static __declspec(noinline) __value_in_regs ModelTurnZTerms read_model_turn_z_terms(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float angle, float z)
{
    frame->original_box.minimum.x = min_x;
    frame->original_box.minimum.y = min_y;
    frame->original_box.minimum.z = min_z;
    frame->original_box.maximum.x = max_x;
    frame->original_box.maximum.y = max_y;
    frame->original_box.maximum.z = max_z;
    frame->angle = angle;
    frame->position.z = z;
    cro_target_Battle_boundstrig_000868(&frame->sine, &frame->cosine, angle);
    ModelTurnZTerms terms = {frame->cosine, frame->position.x * frame->cosine};
    return terms;
}

// CRO file offset 0x72840. Form the configured bounds rotation Z product.
extern "C" void battle_bounds_configured_z_product_live(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float angle, float x)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->angle = angle;
    live->position.x = x;
    ConfiguredTurnTerms terms = read_configured_turn_terms(frame, min_x, min_y, min_z, max_x, max_y, max_z, angle);
    const float sine = live->sine;
    const float partial_z = x * sine;
    store_configured_products(frame, terms.cosine, terms.partial_x, partial_z, sine);
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->angle = angle;
}

// CRO file offset 0x72a20. Form the model bounds rotation X product.
extern "C" void battle_bounds_model_x_product_live(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float angle, float z, float x)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->angle = angle;
    live->position.z = z;
    live->position.x = x;
    ModelTurnXTerms terms = read_model_turn_x_terms(frame, min_x, min_y, min_z, max_x, max_y, max_z, angle, z);
    const float cosine = live->cosine;
    const float partial_x = x * cosine;
    store_model_products(frame, partial_x, terms.partial_z, cosine, terms.sine);
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->angle = angle;
    live->position.z = z;
}

// CRO file offset 0x72a24. Form the model bounds rotation Z product.
extern "C" void battle_bounds_model_z_product_live(BoundsTurnScratch *frame, float min_x, float min_y, float min_z, float max_x, float max_y, float max_z, float angle, float z, float x)
{
    volatile BoundsTurnScratch *live = frame;
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->angle = angle;
    live->position.z = z;
    live->position.x = x;
    ModelTurnZTerms terms = read_model_turn_z_terms(frame, min_x, min_y, min_z, max_x, max_y, max_z, angle, z);
    const float sine = live->sine;
    const float partial_z = x * sine;
    store_model_products(frame, terms.partial_x, partial_z, terms.cosine, sine);
    live->original_box.minimum.x = min_x;
    live->original_box.minimum.y = min_y;
    live->original_box.minimum.z = min_z;
    live->original_box.maximum.x = max_x;
    live->original_box.maximum.y = max_y;
    live->original_box.maximum.z = max_z;
    live->angle = angle;
    live->position.z = z;
}
