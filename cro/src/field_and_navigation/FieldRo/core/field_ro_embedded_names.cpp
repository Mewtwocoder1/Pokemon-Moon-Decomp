#ifdef NON_MATCHING
// Addresses of the embedded names in metadata/text_constants.cpp.
// Each placement uses the compiler's address calculation and checks
// the entire padded string before binding it to the existing pool.
// Only the address is placed. Calls and comparisons stay in the caller.
extern "C" void use_second_name(void *, const char *);
extern "C" void use_third_name(void *, void *, const char *);

// File 0x0063ac, text +0x00622c.
extern "C" void field_ro_second_name_waist(void *object)
{
    use_second_name(object, "Waist");
}

// File 0x00704c, text +0x006ecc.
extern "C" void field_ro_second_name_origin(void *object)
{
    use_second_name(object, "Origin");
}

// File 0x00c358, text +0x00c1d8.
extern "C" void field_ro_second_name_cam_tgt_head(void *object)
{
    use_second_name(object, "CamTgtHead");
}

// File 0x01e418, text +0x01e298.
extern "C" void field_ro_third_name_capture(void *first, void *second)
{
    use_third_name(first, second, "capture");
}

// File 0x02fc08, text +0x02fa88.
extern "C" const char *field_ro_name_pivot_pos()
{
    return "PivotPos";
}

// File 0x03bee8, text +0x03bd68.
extern "C" void field_ro_second_name_loc_head(void *object)
{
    use_second_name(object, "Loc_Head");
}

// File 0x0443dc, text +0x04425c.
extern "C" void field_ro_second_name_loc_mouth(void *object)
{
    use_second_name(object, "Loc_Mouth");
}

// File 0x053598, text +0x053418.
extern "C" void field_ro_third_name_field_gimmick_join_festa_cro(void *first, void *second)
{
    use_third_name(first, second, "FieldGimmickJoinFesta.cro");
}

// File 0x0535f4, text +0x053474.
extern "C" void field_ro_third_name_field_gimmick_join_festa_room_cro(void *first, void *second)
{
    use_third_name(first, second, "FieldGimmickJoinFestaRoom.cro");
}

// File 0x053650, text +0x0534d0.
extern "C" void field_ro_third_name_field_gimmick_pokecen_cro(void *first, void *second)
{
    use_third_name(first, second, "FieldGimmickPokecen.cro");
}

// File 0x0536e8, text +0x053568.
extern "C" void field_ro_third_name_field_gimmick_lift_cro(void *first, void *second)
{
    use_third_name(first, second, "FieldGimmickLift.cro");
}

// File 0x05374c, text +0x0535cc.
extern "C" void field_ro_third_name_field_gimmick_battle_inst_cro(void *first, void *second)
{
    use_third_name(first, second, "FieldGimmickBattleInst.cro");
}

// File 0x057388, text +0x057208.
extern "C" void field_ro_second_name_head(void *object)
{
    use_second_name(object, "Head");
}

// File 0x05c274, text +0x05c0f4.
extern "C" void field_ro_second_name_env_camera1(void *object)
{
    use_second_name(object, "EnvCamera1");
}

// File 0x06dcec, text +0x06db6c.
extern "C" void field_ro_second_name_loc_eye(void *object)
{
    use_second_name(object, "Loc_Eye");
}

// File 0x06dd70, text +0x06dbf0.
extern "C" void field_ro_second_name_cam_tgt_bust(void *object)
{
    use_second_name(object, "CamTgtBust");
}

// File 0x06dd9c, text +0x06dc1c.
extern "C" void field_ro_second_name_cam_tgt_body(void *object)
{
    use_second_name(object, "CamTgtBody");
}

// File 0x06ddc8, text +0x06dc48.
extern "C" void field_ro_second_name_cam_tgt_foot(void *object)
{
    use_second_name(object, "CamTgtFoot");
}

// File 0x091f3c, text +0x091dbc.
extern "C" const char *field_ro_name_dag_node()
{
    return "Node::DagNode";
}

// File 0x091fb8, text +0x091e38.
extern "C" const char *field_ro_choose_instance_node(const char *fallback, unsigned use_name)
{
    return use_name ? "Node::DagNode::InstanceNode" : fallback;
}

// File 0x09204c, text +0x091ecc.
extern "C" const char *field_ro_name_transform_node()
{
    return "Node::DagNode::InstanceNode::TransformNode";
}

// File 0x0920f8, text +0x091f78.
extern "C" const char *field_ro_name_culling_object_node()
{
    return "Node::DagNode::InstanceNode::TransformNode::CullingObjectNode";
}

// File 0x0bc760, text +0x0bc5e0.
extern "C" const char *field_ro_name_resource_node()
{
    return "Node::DagNode::ResourceNode";
}

// File 0x0bc80c, text +0x0bc68c.
extern "C" const char *field_ro_name_animation_resource_node()
{
    return "Node::DagNode::ResourceNode::AnimationResourceNode";
}

// File 0x0bc888, text +0x0bc708.
extern "C" const char *field_ro_choose_field_node(const char *fallback, unsigned use_name)
{
    return use_name ? "Node::DagNode::InstanceNode::FieldNode" : fallback;
}

// File 0x0bca34, text +0x0bc8b4.
extern "C" const char *field_ro_choose_field3dobject_node(const char *fallback, unsigned use_name)
{
    return use_name ? "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode" : fallback;
}

// File 0x0bca98, text +0x0bc918.
extern "C" const char *field_ro_choose_field_transform_node(const char *fallback, unsigned use_name)
{
    return use_name ? "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode" : fallback;
}
#endif
