#ifdef NON_MATCHING
// Return the names consumed by the inheritance hash loops.

// File 0x027054, text +0x026ed4.
extern "C" const char *zukan_dag_node_name()
{
    return "Node::DagNode";
}

// File 0x027100, text +0x026f80.
extern "C" const char *zukan_resource_node_name()
{
    return "Node::DagNode::ResourceNode";
}

// File 0x0271ac, text +0x02702c.
extern "C" const char *zukan_animation_resource_node_name()
{
    return "Node::DagNode::ResourceNode::AnimationResourceNode";
}
#endif
