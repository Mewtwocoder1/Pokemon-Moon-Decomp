"""Place the compiled AriizumiTest initializer, then write its CRO records."""

import argparse
from pathlib import Path

from control_only import TEXT_START, pack
from cpp_loader import extract
from scenegraph_initializer import place_initializer


MODULE = "AriizumiTest"
INITIALIZER = 0x198
VENEERS = {
    "guard_acquire": TEXT_START,
    "guard_release": TEXT_START + 8,
    "generate_inheritance": TEXT_START + 16,
}
NAMES = {
    "dag": ("7DagNode", "NS1_7DagNodeENS1_4NodeE"),
    "resource": ("8resource12ResourceNode", "NS1_8resource12ResourceNodeENS1_7DagNodeE"),
    "animation": ("8resource21AnimationResourceNode",
                  "NS1_8resource21AnimationResourceNodeENS3_12ResourceNodeE"),
}
SCENEGRAPH = "N4gfl215renderingengine10scenegraph"


def named_imports(slots):
    entries = [
        ("__cxa_guard_acquire", VENEERS["guard_acquire"] + 4),
        ("__cxa_guard_release", VENEERS["guard_release"] + 4),
    ]
    entries.extend(
        (f"_ZGV{SCENEGRAPH}15NodeInheritanceI{arguments}E13s_InheritanceE",
         slots[f"{node}_inheritance_guard"]) for node, (_, arguments) in NAMES.items()
    )
    entries.extend(
        (f"_ZGVZ{SCENEGRAPH}{typ}11GetTypeHashEvE4hash", slots[f"{node}_hash_guard"])
        for node, (typ, _) in NAMES.items()
    )
    entries.append((f"_Z{SCENEGRAPH}11Inheritance8GenerateEPKS2_NS_4util7FnvHashE",
                    VENEERS["generate_inheritance"] + 4))
    entries.extend(
        (f"_Z{SCENEGRAPH}15NodeInheritanceI{arguments}E13s_InheritanceE",
         slots[f"{node}_inheritance"]) for node, (_, arguments) in NAMES.items()
    )
    entries.extend(
        (f"_ZZ{SCENEGRAPH}{typ}11GetTypeHashEvE4hash", slots[f"{node}_hash"])
        for node, (typ, _) in NAMES.items()
    )
    return entries


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("prefix")
    parser.add_argument("object", type=Path)
    parser.add_argument("control", type=Path)
    parser.add_argument("veneer", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()

    code, slots = place_initializer(
        *extract(args.prefix, args.object, "i.ariizumi_initialize_inheritance"),
        MODULE, INITIALIZER, "with_float", VENEERS,
    )
    veneer = args.veneer.read_bytes()
    if len(veneer) != 8:
        raise ValueError("expected an eight-byte ARM import veneer")
    image = pack(MODULE, args.control.read_bytes(), code_prefix=veneer * len(VENEERS) + code,
                 imports=named_imports(slots), data_size=0x44,
                 data_patches=((slots["initial_float"], 0),), initializer=INITIALIZER)
    args.output.write_bytes(image)


if __name__ == "__main__":
    main()
