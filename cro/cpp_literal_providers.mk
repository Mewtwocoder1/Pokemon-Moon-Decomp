# C++ bodies with CRO loader-bound literal pools.

$(eval $(call register_cpp_literal,AppDemo,app_demo_literals_armcc,armcc, \
    app_demo_write_fields_return_at_000920))

$(eval $(call register_cpp_literal,Battle,battle_literals_armcc,armcc, \
    battle_write_fields_return_at_028128 \
    battle_write_fields_return_at_02d044 \
    battle_write_fields_return_at_02d054 \
    battle_initialize_and_forward_write_at_03c448 \
    battle_write_fields_return_at_03c468 \
    battle_write_fields_return_at_0414f8 \
    battle_write_fields_return_at_0432ac \
    battle_write_fields_return_at_045c78 \
    battle_write_fields_return_at_046220 \
    battle_write_fields_return_at_047590 \
    battle_write_fields_return_at_049adc \
    battle_write_fields_write_at_049eb0 \
    battle_write_fields_return_at_0501b0 \
    battle_write_fields_return_at_053464 \
    battle_write_fields_write_at_0582d0 \
    battle_write_fields_return_at_05b0f0 \
    battle_write_fields_return_at_05b174 \
    battle_initialize_and_forward_write_at_05b190 \
    battle_initialize_and_forward_write_at_05ee68 \
    battle_initialize_and_forward_write_at_05fb24 \
    battle_initialize_and_forward_write_at_05fc00 \
    battle_write_fields_return_at_070780 \
    battle_write_fields_return_at_07849c \
    battle_write_fields_return_at_079734 \
    battle_initialize_and_forward_write_at_07d990 \
    battle_initialize_and_forward_write_at_082c00 \
    battle_initialize_and_forward_write_at_089bf0 \
    battle_initialize_and_forward_write_at_08c338 \
    battle_write_fields_return_at_09e65c \
    battle_initialize_and_forward_write_at_0a9264 \
    battle_write_fields_return_at_0a9274 \
    battle_initialize_and_forward_write_at_0abb48 \
    battle_initialize_and_forward_write_at_0b2a58 \
    battle_initialize_and_forward_write_at_0b2ae8 \
    battle_initialize_and_forward_write_at_0b2b78 \
    battle_initialize_and_forward_write_at_0b2be4 \
    battle_initialize_and_forward_write_at_0b2bf4 \
    battle_initialize_and_forward_write_at_0b2c70 \
    battle_initialize_and_forward_write_at_0b2c80 \
    battle_initialize_and_forward_write_at_0b2c90 \
    battle_initialize_and_forward_write_at_0b2ca0 \
    battle_initialize_and_forward_write_at_0b2cb0 \
    battle_initialize_and_forward_write_at_0b2cc0 \
    battle_initialize_and_forward_write_at_0b2cd0 \
    battle_write_fields_return_at_0b2d2c \
    battle_initialize_and_forward_write_at_0b2d40 \
    battle_initialize_and_forward_write_at_0b2d50 \
    battle_initialize_and_forward_write_at_0b2d60 \
    battle_initialize_and_forward_write_at_0b2d70 \
    battle_initialize_and_forward_write_at_0b2d80 \
    battle_initialize_and_forward_write_at_0b2e10 \
    battle_write_fields_return_at_0b435c \
    battle_write_fields_return_at_0b43cc \
    battle_write_fields_return_at_0b43e0 \
    battle_write_fields_return_at_0b454c \
    battle_write_fields_return_at_0b4590 \
    battle_write_fields_return_at_0b45a4 \
    battle_write_fields_return_at_0b4b80 \
    battle_write_fields_return_at_0b64fc \
    battle_write_fields_return_at_0b6510 \
    battle_write_fields_return_at_0b6524 \
    battle_write_fields_return_at_0b6d6c \
    battle_write_fields_return_at_0b6d80 \
    battle_write_fields_return_at_0b6d94 \
    battle_write_fields_return_at_0b6da8 \
    battle_write_fields_return_at_0b6dbc \
    battle_write_fields_return_at_0b6dd0 \
    battle_write_fields_return_at_0b6de4 \
    battle_write_fields_return_at_0b6df8 \
    battle_write_fields_return_at_0b6e0c \
    battle_write_fields_return_at_0b6e20 \
    battle_write_fields_return_at_0b6e34 \
    battle_write_fields_return_at_0b6e48 \
    battle_write_fields_return_at_0b7518 \
    battle_write_fields_return_at_0b752c \
    battle_write_fields_return_at_0b7540 \
    battle_write_fields_return_at_0b7554 \
    battle_write_fields_return_at_0b7568 \
    battle_write_fields_return_at_0b757c \
    battle_write_fields_return_at_0b7590 \
    battle_write_fields_return_at_0b75a4 \
    battle_write_fields_return_at_0b75b8 \
    battle_write_fields_return_at_0b75cc \
    battle_write_fields_return_at_0b75e0 \
    battle_write_fields_return_at_0b75f4 \
    battle_write_fields_return_at_0b7608 \
    battle_write_fields_return_at_0b761c \
    battle_write_fields_return_at_0b7630 \
    battle_write_fields_return_at_0b7644 \
    battle_write_fields_return_at_0b7658 \
    battle_write_fields_return_at_0b766c \
    battle_write_fields_return_at_0b7680 \
    battle_write_fields_return_at_0b7694 \
    battle_write_fields_return_at_0b76a8 \
    battle_write_fields_return_at_0b76bc \
    battle_write_fields_return_at_0b76d0 \
    battle_write_fields_return_at_0b76e4 \
    battle_write_fields_return_at_0b76f8 \
    battle_write_fields_return_at_0b770c \
    battle_write_fields_return_at_0b7f28 \
    battle_write_fields_return_at_0b7f3c \
    battle_write_fields_return_at_0b7f50 \
    battle_write_fields_return_at_0b7f64 \
    battle_write_fields_return_at_0b7f78 \
    battle_write_fields_return_at_0b7f8c \
    battle_write_fields_return_at_0b7fa0 \
    battle_write_fields_return_at_0b7fb4 \
    battle_write_fields_return_at_0b7fc8 \
    battle_write_fields_return_at_0b7fdc \
    battle_write_fields_return_at_0b7ff0 \
    battle_write_fields_return_at_0b8004 \
    battle_write_fields_return_at_0b8018 \
    battle_write_fields_return_at_0b802c \
    battle_write_fields_return_at_0b8040 \
    battle_write_fields_return_at_0b8054 \
    battle_write_fields_return_at_0b8068 \
    battle_write_fields_return_at_0b807c \
    battle_write_fields_return_at_0b8090 \
    battle_write_fields_return_at_0b80a4 \
    battle_write_fields_return_at_0b80b8 \
    battle_write_fields_return_at_0b80cc \
    battle_write_fields_return_at_0b80e0 \
    battle_write_fields_return_at_0b80f4 \
    battle_write_fields_return_at_0b8108 \
    battle_write_fields_return_at_0b811c \
    battle_write_fields_return_at_0b8130 \
    battle_write_fields_return_at_0b8144 \
    battle_write_fields_return_at_0b8158 \
    battle_write_fields_return_at_0b8720 \
    battle_write_fields_return_at_0b8734 \
    battle_write_fields_return_at_0b8748 \
    battle_write_fields_return_at_0b875c \
    battle_write_fields_return_at_0b8770 \
    battle_write_fields_return_at_0b8784 \
    battle_write_fields_return_at_0b8798 \
    battle_write_fields_return_at_0b87ac \
    battle_write_fields_return_at_0b87c0 \
    battle_write_fields_return_at_0b87d4 \
    battle_write_fields_return_at_0b87e8 \
    battle_write_fields_return_at_0b87fc \
    battle_write_fields_return_at_0b8810 \
    battle_write_fields_return_at_0b8824 \
    battle_write_fields_return_at_0b8838 \
    battle_write_fields_return_at_0b884c \
    battle_write_fields_return_at_0b8860 \
    battle_write_fields_return_at_0b8874 \
    battle_write_fields_return_at_0b8888 \
    battle_write_fields_return_at_0b889c \
    battle_write_fields_return_at_0b88b0 \
    battle_write_fields_return_at_0b88c4 \
    battle_write_fields_return_at_0b88d8 \
    battle_write_fields_return_at_0b88ec \
    battle_write_fields_return_at_0b8900 \
    battle_write_fields_return_at_0b8914 \
    battle_write_fields_return_at_0b8928 \
    battle_write_fields_return_at_0b893c \
    battle_write_fields_return_at_0b8950 \
    battle_write_fields_return_at_0b8964 \
    battle_write_fields_return_at_0b8978 \
    battle_write_fields_return_at_0b898c \
    battle_write_fields_return_at_0b89a0 \
    battle_write_fields_return_at_0b89b4 \
    battle_write_fields_return_at_0b89c8 \
    battle_write_fields_return_at_0b89dc \
    battle_write_fields_return_at_0b8fa4 \
    battle_write_fields_return_at_0b8fb8 \
    battle_write_fields_return_at_0b8fcc \
    battle_write_fields_return_at_0b8fe0 \
    battle_write_fields_return_at_0b8ff4 \
    battle_write_fields_return_at_0b9008 \
    battle_write_fields_return_at_0b901c \
    battle_write_fields_return_at_0b9030 \
    battle_write_fields_return_at_0b9044 \
    battle_write_fields_return_at_0b9058 \
    battle_write_fields_return_at_0b906c \
    battle_write_fields_return_at_0b9080 \
    battle_write_fields_return_at_0b9094 \
    battle_write_fields_return_at_0b90a8 \
    battle_write_fields_return_at_0b90bc \
    battle_write_fields_return_at_0b90d0 \
    battle_write_fields_return_at_0b90e4 \
    battle_write_fields_return_at_0b90f8 \
    battle_write_fields_return_at_0b910c \
    battle_write_fields_return_at_0b9120 \
    battle_write_fields_return_at_0b9134 \
    battle_write_fields_return_at_0b9148 \
    battle_write_fields_return_at_0b915c \
    battle_write_fields_return_at_0b9170 \
    battle_write_fields_return_at_0b9184 \
    battle_write_fields_return_at_0b9198 \
    battle_write_fields_return_at_0b91ac \
    battle_write_fields_return_at_0b91c0 \
    battle_write_fields_return_at_0b96b0 \
    battle_write_fields_return_at_0b96c4 \
    battle_write_fields_return_at_0b96d8 \
    battle_write_fields_return_at_0b96ec \
    battle_write_fields_return_at_0b9700 \
    battle_write_fields_return_at_0b9714 \
    battle_write_fields_return_at_0b9728 \
    battle_write_fields_return_at_0b973c \
    battle_write_fields_return_at_0b9750 \
    battle_write_fields_return_at_0b9764 \
    battle_write_fields_return_at_0b9778 \
    battle_write_fields_return_at_0b978c \
    battle_write_fields_return_at_0b97a0 \
    battle_write_fields_return_at_0b97b4 \
    battle_write_fields_return_at_0b97c8 \
    battle_write_fields_return_at_0b97dc \
    battle_write_fields_return_at_0b97f0 \
    battle_write_fields_return_at_0b9804 \
    battle_write_fields_return_at_0b9818 \
    battle_write_fields_return_at_0b9c6c \
    battle_write_fields_return_at_0b9c80 \
    battle_write_fields_return_at_0b9c94 \
    battle_write_fields_return_at_0b9ca8 \
    battle_write_fields_return_at_0b9cbc \
    battle_write_fields_return_at_0b9cd0 \
    battle_write_fields_return_at_0b9ce4 \
    battle_write_fields_return_at_0b9cf8 \
    battle_write_fields_return_at_0b9d0c \
    battle_write_fields_return_at_0b9d20 \
    battle_write_fields_return_at_0b9d34 \
    battle_write_fields_return_at_0b9d48 \
    battle_write_fields_return_at_0b9d5c \
    battle_write_fields_return_at_0b9d70 \
    battle_write_fields_return_at_0b9d84 \
    battle_write_fields_return_at_0b9d98 \
    battle_write_fields_return_at_0b9dac \
    battle_write_fields_return_at_0b9dc0 \
    battle_write_fields_return_at_0b9dd4 \
    battle_write_fields_return_at_0b9de8 \
    battle_write_fields_return_at_0b9dfc \
    battle_write_fields_return_at_0b9e10 \
    battle_write_fields_return_at_0ba348 \
    battle_write_fields_return_at_0ba35c \
    battle_write_fields_return_at_0ba370 \
    battle_write_fields_return_at_0ba384 \
    battle_write_fields_return_at_0ba398 \
    battle_write_fields_return_at_0ba3ac \
    battle_write_fields_return_at_0ba6c4 \
    battle_write_fields_return_at_0ba6d8 \
    battle_write_fields_return_at_0ba6ec \
    battle_write_fields_return_at_0baa3c \
    battle_write_fields_return_at_0bab18 \
    battle_write_fields_return_at_0bade8 \
    battle_write_fields_return_at_0bb8ec \
    battle_write_fields_return_at_0bb900 \
    battle_write_fields_return_at_0bb968 \
    battle_write_fields_return_at_0bb97c \
    battle_write_fields_return_at_0bb990 \
    battle_write_fields_return_at_0bb9a4 \
    battle_write_fields_return_at_0bb9b8 \
    battle_write_fields_return_at_0bba10 \
    battle_write_fields_return_at_0bba24 \
    battle_write_fields_return_at_0bba38 \
    battle_write_fields_return_at_0bba4c \
    battle_write_fields_return_at_0bba60 \
    battle_write_fields_return_at_0bba74 \
    battle_write_fields_return_at_0bba88 \
    battle_write_fields_return_at_0bbae0 \
    battle_write_fields_return_at_0bbaf4 \
    battle_write_fields_return_at_0bbc54 \
    battle_write_fields_return_at_0bbc68 \
    battle_write_fields_return_at_0bbf84 \
    battle_write_fields_return_at_0bccd0 \
    battle_write_fields_return_at_0bcce4 \
    battle_write_fields_return_at_0bccf8 \
    battle_write_fields_return_at_0bcd0c \
    battle_write_fields_return_at_0bcd20 \
    battle_write_fields_return_at_0bcd34 \
    battle_write_fields_return_at_0bcd48 \
    battle_write_fields_return_at_0bcd5c \
    battle_write_fields_return_at_0bcd70 \
    battle_write_fields_return_at_0bcd84 \
    battle_write_fields_return_at_0bcd98 \
    battle_write_fields_return_at_0bcdac \
    battle_write_fields_return_at_0bcdc0 \
    battle_write_fields_return_at_0bcdd4 \
    battle_write_fields_return_at_0bcde8 \
    battle_write_fields_return_at_0bcdfc \
    battle_write_fields_return_at_0bce10 \
    battle_write_fields_return_at_0bce24 \
    battle_write_fields_return_at_0bce38 \
    battle_write_fields_return_at_0bce4c \
    battle_write_fields_return_at_0bce60 \
    battle_write_fields_return_at_0bce74 \
    battle_write_fields_return_at_0bce88 \
    battle_write_fields_return_at_0bce9c \
    battle_write_fields_return_at_0bceb0 \
    battle_write_fields_return_at_0bcec4 \
    battle_write_fields_return_at_0bced8 \
    battle_write_fields_return_at_0bceec \
    battle_write_fields_return_at_0bcf00 \
    battle_write_fields_return_at_0bcf14 \
    battle_write_fields_return_at_0bcf28 \
    battle_write_fields_return_at_0bcf3c \
    battle_write_fields_return_at_0bcf50 \
    battle_write_fields_return_at_0bcf64 \
    battle_write_fields_return_at_0bcf78 \
    battle_write_fields_return_at_0bcf8c \
    battle_write_fields_return_at_0bcfa0 \
    battle_write_fields_return_at_0bcfb4 \
    battle_write_fields_return_at_0bcfc8 \
    battle_write_fields_return_at_0bcfdc \
    battle_write_fields_return_at_0bcff0 \
    battle_write_fields_return_at_0bd004 \
    battle_write_fields_return_at_0bd018 \
    battle_write_fields_return_at_0bd02c \
    battle_write_fields_return_at_0bd040 \
    battle_write_fields_return_at_0bd054 \
    battle_write_fields_return_at_0bd068 \
    battle_write_fields_return_at_0bd07c \
    battle_write_fields_return_at_0bd090 \
    battle_write_fields_return_at_0bd0a4 \
    battle_write_fields_return_at_0bd0b8 \
    battle_write_fields_return_at_0bd0cc \
    battle_write_fields_return_at_0bd0e0 \
    battle_write_fields_return_at_0bd0f4 \
    battle_write_fields_return_at_0bd108 \
    battle_write_fields_return_at_0bd11c \
    battle_write_fields_return_at_0bd130 \
    battle_write_fields_return_at_0bd144 \
    battle_write_fields_return_at_0bd158 \
    battle_write_fields_return_at_0bd16c \
    battle_write_fields_return_at_0bd180 \
    battle_write_fields_return_at_0bd194 \
    battle_write_fields_return_at_0bd1a8 \
    battle_write_fields_return_at_0bd1bc \
    battle_write_fields_return_at_0bd1d0 \
    battle_write_fields_return_at_0bd1e4 \
    battle_write_fields_return_at_0bd1f8 \
    battle_write_fields_return_at_0bd20c \
    battle_write_fields_return_at_0bd220 \
    battle_write_fields_return_at_0bd234 \
    battle_write_fields_return_at_0bd248 \
    battle_write_fields_return_at_0bd25c \
    battle_write_fields_return_at_0bd270 \
    battle_write_fields_return_at_0bd284 \
    battle_write_fields_return_at_0bd298 \
    battle_write_fields_return_at_0bd2ac \
    battle_write_fields_return_at_0bd2c0 \
    battle_write_fields_return_at_0bd2d4 \
    battle_write_fields_return_at_0bd2e8 \
    battle_write_fields_return_at_0bd2fc \
    battle_write_fields_return_at_0bd310 \
    battle_write_fields_return_at_0bd324 \
    battle_write_fields_return_at_0bd338 \
    battle_write_fields_return_at_0bd34c \
    battle_write_fields_return_at_0bd360 \
    battle_write_fields_return_at_0bd374 \
    battle_write_fields_return_at_0bd388 \
    battle_write_fields_return_at_0bd39c \
    battle_write_fields_return_at_0bd3b0 \
    battle_write_fields_return_at_0bd3c4 \
    battle_write_fields_return_at_0bd474 \
    battle_write_fields_return_at_0bd488 \
    battle_write_fields_return_at_0bd49c \
    battle_write_fields_return_at_0bd4b0 \
    battle_write_fields_return_at_0bd4c4 \
    battle_write_fields_return_at_0bd4d8 \
    battle_write_fields_return_at_0bd4ec \
    battle_write_fields_return_at_0bd500 \
    battle_write_fields_return_at_0bd514 \
    battle_write_fields_return_at_0bd528 \
    battle_write_fields_return_at_0bd53c \
    battle_write_fields_return_at_0bd550 \
    battle_write_fields_return_at_0bd564 \
    battle_write_fields_return_at_0bd578 \
    battle_write_fields_return_at_0bd58c \
    battle_write_fields_return_at_0bd5a0 \
    battle_write_fields_return_at_0bd5b4 \
    battle_write_fields_return_at_0bd5c8 \
    battle_write_fields_return_at_0bd5dc \
    battle_write_fields_return_at_0bd5f0 \
    battle_write_fields_return_at_0bd604 \
    battle_write_fields_return_at_0bd618 \
    battle_write_fields_return_at_0bd62c \
    battle_write_fields_return_at_0bd640 \
    battle_write_fields_return_at_0bd654 \
    battle_write_fields_return_at_0bd668 \
    battle_write_fields_return_at_0bd67c \
    battle_write_fields_return_at_0bd690 \
    battle_write_fields_return_at_0bd6a4 \
    battle_write_fields_return_at_0bd6b8 \
    battle_write_fields_return_at_0bd6cc \
    battle_write_fields_return_at_0bd6e0 \
    battle_write_fields_return_at_0bd6f4 \
    battle_write_fields_return_at_0bd708 \
    battle_write_fields_return_at_0bd71c \
    battle_write_fields_return_at_0bd730 \
    battle_write_fields_return_at_0bd744 \
    battle_write_fields_return_at_0bd758 \
    battle_write_fields_return_at_0bd76c \
    battle_write_fields_return_at_0bd780 \
    battle_write_fields_return_at_0bd794 \
    battle_write_fields_return_at_0bd7a8 \
    battle_write_fields_return_at_0bd7bc \
    battle_write_fields_return_at_0bd7d0 \
    battle_write_fields_return_at_0bd7e4 \
    battle_write_fields_return_at_0bd7f8 \
    battle_write_fields_return_at_0bd80c \
    battle_write_fields_return_at_0bd820 \
    battle_write_fields_return_at_0bd834 \
    battle_write_fields_return_at_0bd848 \
    battle_write_fields_return_at_0bd85c \
    battle_write_fields_return_at_0bd870 \
    battle_write_fields_return_at_0bd884 \
    battle_write_fields_return_at_0bd898 \
    battle_write_fields_return_at_0bd8ac \
    battle_write_fields_return_at_0bd8c0 \
    battle_write_fields_return_at_0bd8d4 \
    battle_write_fields_return_at_0bd8e8 \
    battle_write_fields_return_at_0be110 \
    battle_write_fields_return_at_0be124 \
    battle_write_fields_return_at_0be138 \
    battle_write_fields_return_at_0be14c \
    battle_write_fields_return_at_0be160 \
    battle_write_fields_return_at_0be174 \
    battle_write_fields_return_at_0be188 \
    battle_write_fields_return_at_0be19c \
    battle_write_fields_return_at_0be1b0 \
    battle_write_fields_return_at_0be1c4 \
    battle_write_fields_return_at_0be1d8 \
    battle_write_fields_return_at_0be1ec \
    battle_write_fields_return_at_0be200 \
    battle_write_fields_return_at_0be214 \
    battle_write_fields_return_at_0be228 \
    battle_write_fields_return_at_0be23c \
    battle_write_fields_return_at_0be250 \
    battle_write_fields_return_at_0be264 \
    battle_write_fields_return_at_0be278 \
    battle_write_fields_return_at_0be28c \
    battle_write_fields_return_at_0be2a0 \
    battle_write_fields_return_at_0be2b4 \
    battle_write_fields_return_at_0be2c8 \
    battle_write_fields_return_at_0be2dc \
    battle_write_fields_return_at_0be2f0 \
    battle_write_fields_return_at_0be304 \
    battle_write_fields_return_at_0be318 \
    battle_write_fields_return_at_0be32c \
    battle_write_fields_return_at_0be340 \
    battle_write_fields_return_at_0be354 \
    battle_write_fields_return_at_0be368 \
    battle_write_fields_return_at_0be37c \
    battle_write_fields_return_at_0be390 \
    battle_write_fields_return_at_0be3a4 \
    battle_write_fields_return_at_0be3b8 \
    battle_write_fields_return_at_0be3cc \
    battle_write_fields_return_at_0be3e0 \
    battle_write_fields_return_at_0be3f4 \
    battle_write_fields_return_at_0be408 \
    battle_write_fields_return_at_0be41c \
    battle_write_fields_return_at_0be430 \
    battle_write_fields_return_at_0be444 \
    battle_write_fields_return_at_0be458 \
    battle_write_fields_return_at_0be46c \
    battle_write_fields_return_at_0be480 \
    battle_write_fields_return_at_0be494 \
    battle_write_fields_return_at_0be4a8 \
    battle_write_fields_return_at_0be4bc \
    battle_write_fields_return_at_0be4d0 \
    battle_write_fields_return_at_0bf548 \
    battle_write_fields_return_at_0bf55c \
    battle_write_fields_return_at_0bf570 \
    battle_write_fields_return_at_0bf584 \
    battle_write_fields_return_at_0bf598 \
    battle_write_fields_return_at_0bf5ac \
    battle_write_fields_return_at_0bf5c0 \
    battle_write_fields_return_at_0bf5d4 \
    battle_write_fields_return_at_0bf5e8 \
    battle_write_fields_return_at_0bf5fc \
    battle_write_fields_return_at_0bf610 \
    battle_write_fields_return_at_0bf624 \
    battle_write_fields_return_at_0bf638 \
    battle_write_fields_return_at_0bf64c \
    battle_write_fields_return_at_0bf660 \
    battle_write_fields_return_at_0bf674 \
    battle_write_fields_return_at_0bf688 \
    battle_write_fields_return_at_0bf69c \
    battle_write_fields_return_at_0bf6b0 \
    battle_write_fields_return_at_0bf6c4 \
    battle_write_fields_return_at_0bf6d8 \
    battle_write_fields_return_at_0bf6ec \
    battle_write_fields_return_at_0bf700 \
    battle_write_fields_return_at_0bf714 \
    battle_write_fields_return_at_0bf728 \
    battle_write_fields_return_at_0bf73c \
    battle_write_fields_return_at_0c02c8 \
    battle_write_fields_return_at_0c02dc \
    battle_write_fields_return_at_0c02f0 \
    battle_write_fields_return_at_0c0304 \
    battle_write_fields_return_at_0c0318 \
    battle_write_fields_return_at_0c032c \
    battle_write_fields_return_at_0c0340 \
    battle_write_fields_return_at_0c0354 \
    battle_write_fields_return_at_0c0368 \
    battle_write_fields_return_at_0c037c \
    battle_write_fields_return_at_0c0390 \
    battle_write_fields_return_at_0c03a4 \
    battle_write_fields_return_at_0c03b8 \
    battle_write_fields_return_at_0c03cc \
    battle_write_fields_return_at_0c03e0 \
    battle_write_fields_return_at_0c03f4 \
    battle_write_fields_return_at_0c0408 \
    battle_write_fields_return_at_0c041c \
    battle_write_fields_return_at_0c17c4 \
    battle_write_fields_return_at_0c17d8 \
    battle_write_fields_return_at_0c17ec \
    battle_write_fields_return_at_0c1800 \
    battle_write_fields_return_at_0c1814 \
    battle_write_fields_return_at_0c1828 \
    battle_write_fields_return_at_0c183c \
    battle_write_fields_return_at_0c1850 \
    battle_write_fields_return_at_0c1864 \
    battle_write_fields_return_at_0c1878 \
    battle_write_fields_return_at_0c188c \
    battle_write_fields_return_at_0c18a0 \
    battle_write_fields_return_at_0c3c20 \
    battle_write_fields_return_at_0c3c34 \
    battle_write_fields_return_at_0c3c48 \
    battle_write_fields_return_at_0c3c5c \
    battle_write_fields_return_at_0c55d8 \
    battle_write_fields_return_at_0c55ec \
    battle_write_fields_return_at_0c5600 \
    battle_write_fields_return_at_0c63cc \
    battle_write_fields_return_at_0cec10 \
    battle_write_fields_return_at_0cec24 \
    battle_write_fields_return_at_0cec38 \
    battle_write_fields_return_at_0cec4c \
    battle_write_fields_return_at_0cec60 \
    battle_write_fields_return_at_0cec74 \
    battle_write_fields_return_at_0cec88 \
    battle_write_fields_return_at_0cec9c \
    battle_write_fields_return_at_0cecb0 \
    battle_write_fields_return_at_0cecc4 \
    battle_write_fields_return_at_0cecd8 \
    battle_write_fields_return_at_0cecec \
    battle_write_fields_return_at_0ced00 \
    battle_write_fields_return_at_0ced14 \
    battle_write_fields_return_at_0ced28 \
    battle_write_fields_return_at_0ced3c \
    battle_write_fields_return_at_0ced50 \
    battle_write_fields_return_at_0ced64 \
    battle_write_fields_return_at_0cede0 \
    battle_write_fields_return_at_0cee44 \
    battle_write_fields_return_at_0cee58 \
    battle_write_fields_return_at_0cee6c \
    battle_write_fields_return_at_0cee80 \
    battle_write_fields_return_at_0cee94 \
    battle_write_fields_return_at_0ceeac \
    battle_write_fields_return_at_0cf04c \
    battle_write_fields_return_at_0d1f08 \
    battle_write_fields_return_at_0d2b2c \
    battle_write_fields_return_at_0d2b40 \
    battle_write_fields_return_at_0d2b54 \
    battle_write_fields_return_at_0d2b68 \
    battle_write_fields_return_at_0d2b7c \
    battle_write_fields_return_at_0d2b90 \
    battle_write_fields_return_at_0d2ba4 \
    battle_write_fields_return_at_0d2bb8 \
    battle_write_fields_return_at_0d2bcc \
    battle_write_fields_return_at_0d3518 \
    battle_write_fields_return_at_0d352c \
    battle_write_fields_return_at_0d3540 \
    battle_write_fields_return_at_0d3554 \
    battle_write_fields_return_at_0d3568 \
    battle_write_fields_return_at_0d357c \
    battle_write_fields_return_at_0d3590 \
    battle_write_fields_return_at_0d35a4 \
    battle_write_fields_return_at_0d35b8 \
    battle_write_fields_return_at_0d35cc \
    battle_write_fields_return_at_0d35e0 \
    battle_write_fields_return_at_0d35f4 \
    battle_write_fields_return_at_0d3608 \
    battle_write_fields_return_at_0d361c \
    battle_write_fields_return_at_0d3630 \
    battle_write_fields_return_at_0d3644 \
    battle_write_fields_return_at_0d3658 \
    battle_write_fields_return_at_0d366c \
    battle_write_fields_return_at_0d3680 \
    battle_write_fields_return_at_0d3694 \
    battle_write_fields_return_at_0d36a8 \
    battle_write_fields_return_at_0d36bc \
    battle_write_fields_return_at_0d36d0 \
    battle_write_fields_return_at_0d36e4 \
    battle_write_fields_return_at_0d36f8 \
    battle_write_fields_return_at_0d370c \
    battle_write_fields_return_at_0d3720 \
    battle_write_fields_return_at_0d3fe4 \
    battle_write_fields_return_at_0d3ff8 \
    battle_write_fields_return_at_0d400c \
    battle_write_fields_return_at_0d4020 \
    battle_write_fields_return_at_0d4038 \
    battle_write_fields_return_at_0d404c \
    battle_write_fields_return_at_0d4060 \
    battle_write_fields_return_at_0d4078 \
    battle_write_fields_return_at_0d408c \
    battle_write_fields_return_at_0d40a0 \
    battle_write_fields_return_at_0d40b4 \
    battle_write_fields_return_at_0d40c8 \
    battle_write_fields_return_at_0d40dc \
    battle_write_fields_return_at_0d40f0 \
    battle_write_fields_return_at_0d4104 \
    battle_write_fields_return_at_0d4118 \
    battle_write_fields_return_at_0d412c \
    battle_write_fields_return_at_0d4140 \
    battle_write_fields_return_at_0d4154 \
    battle_write_fields_return_at_0d4168 \
    battle_write_fields_return_at_0d417c \
    battle_write_fields_return_at_0d4190 \
    battle_write_fields_return_at_0d41a4 \
    battle_write_fields_return_at_0d41b8 \
    battle_write_fields_return_at_0d41cc \
    battle_write_fields_return_at_0d41e0 \
    battle_write_fields_return_at_0d41f4 \
    battle_write_fields_return_at_0d47ec \
    battle_write_fields_return_at_0d4800 \
    battle_write_fields_return_at_0d4814 \
    battle_write_fields_return_at_0d4828 \
    battle_write_fields_return_at_0d483c \
    battle_write_fields_return_at_0d4850 \
    battle_write_fields_return_at_0d4864 \
    battle_write_fields_return_at_0d4878 \
    battle_write_fields_return_at_0d488c \
    battle_write_fields_return_at_0d48a0 \
    battle_write_fields_return_at_0d48b4 \
    battle_write_fields_return_at_0d48c8 \
    battle_write_fields_return_at_0d48dc \
    battle_write_fields_return_at_0d48f0 \
    battle_write_fields_return_at_0d4904 \
    battle_write_fields_return_at_0d4918 \
    battle_write_fields_return_at_0d492c \
    battle_write_fields_return_at_0d4940 \
    battle_write_fields_return_at_0d4954 \
    battle_write_fields_return_at_0d4968 \
    battle_write_fields_return_at_0d497c \
    battle_write_fields_return_at_0d4990 \
    battle_write_fields_return_at_0d49a4 \
    battle_write_fields_return_at_0d49b8 \
    battle_write_fields_return_at_0d49cc \
    battle_write_fields_return_at_0d49e0 \
    battle_write_fields_return_at_0d49f4 \
    battle_write_fields_return_at_0d4a08 \
    battle_write_fields_return_at_0d4a1c \
    battle_write_fields_return_at_0d4a30 \
    battle_write_fields_return_at_0d4a44 \
    battle_write_fields_return_at_0d4a58 \
    battle_write_fields_return_at_0d4a6c \
    battle_write_fields_return_at_0d4a80 \
    battle_write_fields_return_at_0d520c \
    battle_write_fields_return_at_0d5220 \
    battle_write_fields_return_at_0d5234 \
    battle_write_fields_return_at_0d5248 \
    battle_write_fields_return_at_0d525c \
    battle_write_fields_return_at_0d5270 \
    battle_write_fields_return_at_0d5284 \
    battle_write_fields_return_at_0d5298 \
    battle_write_fields_return_at_0d52ac \
    battle_write_fields_return_at_0d52c0 \
    battle_write_fields_return_at_0d52d4 \
    battle_write_fields_return_at_0d52e8 \
    battle_write_fields_return_at_0d52fc \
    battle_write_fields_return_at_0d5310 \
    battle_write_fields_return_at_0d5324 \
    battle_write_fields_return_at_0d5338 \
    battle_write_fields_return_at_0d534c \
    battle_write_fields_return_at_0d5360 \
    battle_write_fields_return_at_0d5374 \
    battle_write_fields_return_at_0d5388 \
    battle_write_fields_return_at_0d539c \
    battle_write_fields_return_at_0d53b0 \
    battle_write_fields_return_at_0d53c4 \
    battle_write_fields_return_at_0d53d8 \
    battle_write_fields_return_at_0d53ec \
    battle_write_fields_return_at_0d5400 \
    battle_write_fields_return_at_0d5414 \
    battle_write_fields_return_at_0d5428 \
    battle_write_fields_return_at_0d543c \
    battle_write_fields_return_at_0d5450 \
    battle_write_fields_return_at_0d5464 \
    battle_write_fields_return_at_0d5478 \
    battle_write_fields_return_at_0d548c \
    battle_write_fields_return_at_0d5bb0 \
    battle_write_fields_return_at_0d5bc4 \
    battle_write_fields_return_at_0d5bd8 \
    battle_write_fields_return_at_0d5bec \
    battle_write_fields_return_at_0d5c00 \
    battle_write_fields_return_at_0d5c14 \
    battle_write_fields_return_at_0d5c28 \
    battle_write_fields_return_at_0d5c3c \
    battle_write_fields_return_at_0d5c50 \
    battle_write_fields_return_at_0d5c64 \
    battle_write_fields_return_at_0d5c78 \
    battle_write_fields_return_at_0d5c8c \
    battle_write_fields_return_at_0d5ca0 \
    battle_write_fields_return_at_0d5cb4 \
    battle_write_fields_return_at_0d5cc8 \
    battle_write_fields_return_at_0d5cdc \
    battle_write_fields_return_at_0d5cf0 \
    battle_write_fields_return_at_0d5d04 \
    battle_write_fields_return_at_0d5d18 \
    battle_write_fields_return_at_0d5d2c \
    battle_write_fields_return_at_0d5d40 \
    battle_write_fields_return_at_0d5d54 \
    battle_write_fields_return_at_0d5d68 \
    battle_write_fields_return_at_0d5d7c \
    battle_write_fields_return_at_0d5d90 \
    battle_write_fields_return_at_0d5da4 \
    battle_write_fields_return_at_0d5db8 \
    battle_write_fields_return_at_0d5dcc \
    battle_write_fields_return_at_0d5de0 \
    battle_write_fields_return_at_0d5df4 \
    battle_write_fields_return_at_0d5e08 \
    battle_write_fields_return_at_0d5e1c \
    battle_write_fields_return_at_0d5e30 \
    battle_write_fields_return_at_0d6734 \
    battle_write_fields_return_at_0d6748 \
    battle_write_fields_return_at_0d675c \
    battle_write_fields_return_at_0d6770 \
    battle_write_fields_return_at_0d6784 \
    battle_write_fields_return_at_0d6798 \
    battle_write_fields_return_at_0d67ac \
    battle_write_fields_return_at_0d67c0 \
    battle_write_fields_return_at_0d67d4 \
    battle_write_fields_return_at_0d67e8 \
    battle_write_fields_return_at_0d67fc \
    battle_write_fields_return_at_0d6810 \
    battle_write_fields_return_at_0d6824 \
    battle_write_fields_return_at_0d6838 \
    battle_write_fields_return_at_0d684c \
    battle_write_fields_return_at_0d6860 \
    battle_write_fields_return_at_0d6874 \
    battle_write_fields_return_at_0d6888 \
    battle_write_fields_return_at_0d689c \
    battle_write_fields_return_at_0d68b0 \
    battle_write_fields_return_at_0d70a8 \
    battle_write_fields_return_at_0d70bc \
    battle_write_fields_return_at_0d70d0 \
    battle_write_fields_return_at_0d70e4 \
    battle_write_fields_return_at_0d70f8 \
    battle_write_fields_return_at_0d710c \
    battle_write_fields_return_at_0d7120 \
    battle_write_fields_return_at_0d7134 \
    battle_write_fields_return_at_0d7148 \
    battle_write_fields_return_at_0d715c \
    battle_write_fields_return_at_0d7170 \
    battle_write_fields_return_at_0d7184 \
    battle_write_fields_return_at_0d7198 \
    battle_write_fields_return_at_0d7b50 \
    battle_write_fields_return_at_0d7b64 \
    battle_write_fields_return_at_0d7b78 \
    battle_write_fields_return_at_0d7b8c \
    battle_write_fields_return_at_0d7ba0 \
    battle_write_fields_return_at_0d7bb4 \
    battle_write_fields_return_at_0d7bc8 \
    battle_write_fields_return_at_0d7bdc \
    battle_write_fields_return_at_0d8804 \
    battle_write_fields_return_at_0d8818 \
    battle_write_fields_return_at_0d8ccc \
    battle_write_fields_return_at_0daa74))

$(eval $(call register_cpp_literal,Battle,battle_literals_gcc,armcc, \
    battle_initialize_and_forward_write_at_07d208))

$(eval $(call register_cpp_literal,BattleRoyalResult,battle_royal_result_literals_armcc,armcc, \
    battle_royal_result_write_fields_return_at_000538 \
    battle_royal_result_initialize_and_forward_write_at_000c0c \
    battle_royal_result_write_fields_return_at_000c2c \
    battle_royal_result_write_fields_return_at_002028 \
    battle_royal_result_write_fields_return_at_0024c0))

$(eval $(call register_cpp_literal,BattleRoyalResult,battle_royal_result_literals_gcc,armcc, \
    battle_royal_result_write_fields_return_at_001c8c))

$(eval $(call register_cpp_literal,BattleSpot,battle_spot_literals_armcc,armcc, \
    battle_spot_write_fields_return_at_001600))

$(eval $(call register_cpp_literal,BattleTree,battle_tree_literals_armcc,armcc, \
    battle_tree_write_fields_return_at_000658 \
    battle_tree_write_fields_return_at_002780 \
    battle_tree_write_fields_return_at_003084))

$(eval $(call register_cpp_literal,BattleTree,battle_tree_literals_gcc,armcc, \
    battle_tree_write_fields_return_at_002aa4))

$(eval $(call register_cpp_literal,BattleVideoPlayer,battle_video_player_literals_armcc,armcc, \
    battle_video_player_write_fields_return_at_002d24 \
    battle_video_player_write_fields_return_at_005c2c \
    battle_video_player_write_fields_return_at_009520 \
    battle_video_player_write_fields_return_at_00aecc))

$(eval $(call register_cpp_literal,Box,box_literals_armcc,armcc, \
    box_write_fields_return_at_0196c8 \
    box_write_fields_return_at_025d54 \
    box_write_fields_return_at_027230))

$(eval $(call register_cpp_literal,CaptureTutorial,capture_tutorial_literals_armcc,armcc, \
    capture_tutorial_initialize_and_forward_write_at_000570 \
    capture_tutorial_write_fields_return_at_000ac0 \
    capture_tutorial_write_fields_return_at_00297c))

$(eval $(call register_cpp_literal,Connection,connection_literals_armcc,armcc, \
    connection_initialize_and_forward_write_at_0014b0 \
    connection_initialize_and_forward_write_at_0014cc \
    connection_initialize_and_forward_write_at_001754 \
    connection_initialize_and_forward_write_at_001770 \
    connection_write_fields_return_at_0027a4 \
    connection_write_fields_return_at_002a7c))

$(eval $(call register_cpp_literal,EggHatching,egg_hatching_literals_armcc,armcc, \
    egg_hatching_write_fields_return_at_000c20))

$(eval $(call register_cpp_literal,EndRoll,end_roll_literals_armcc,armcc, \
    end_roll_write_fields_return_at_0004b0 \
    end_roll_write_fields_return_at_000fa8))

$(eval $(call register_cpp_literal,EndRoll,end_roll_literals_gcc,armcc, \
    end_roll_write_fields_return_at_000cc4))

$(eval $(call register_cpp_literal,Evolution,evolution_literals_armcc,armcc, \
    evolution_write_fields_return_at_00079c))

$(eval $(call register_cpp_literal,FieldGimmickBattleInst,field_gimmick_battle_inst_literals_armcc,armcc, \
    field_gimmick_battle_inst_initialize_and_forward_write_at_000c6c \
    field_gimmick_battle_inst_write_fields_return_at_000c7c \
    field_gimmick_battle_inst_initialize_and_forward_write_at_001038 \
    field_gimmick_battle_inst_write_fields_return_at_001048))

$(eval $(call register_cpp_literal,FieldGimmickJoinFesta,field_gimmick_join_festa_literals_armcc,armcc, \
    field_gimmick_join_festa_initialize_and_forward_write_at_000314 \
    field_gimmick_join_festa_write_fields_return_at_000324))

$(eval $(call register_cpp_literal,FieldGimmickJoinFestaRoom,field_gimmick_join_festa_room_literals_armcc,armcc, \
    field_gimmick_join_festa_room_initialize_and_forward_write_at_0002e4 \
    field_gimmick_join_festa_room_write_fields_return_at_0002f4))

$(eval $(call register_cpp_literal,FieldGimmickLift,field_gimmick_lift_literals_armcc,armcc, \
    field_gimmick_lift_initialize_and_forward_write_at_000264 \
    field_gimmick_lift_write_fields_return_at_000274 \
    field_gimmick_lift_initialize_and_forward_write_at_0009e8 \
    field_gimmick_lift_write_fields_return_at_0009f8))

$(eval $(call register_cpp_literal,FieldGimmickPokecen,field_gimmick_pokecen_literals_armcc,armcc, \
    field_gimmick_pokecen_initialize_and_forward_write_at_000424 \
    field_gimmick_pokecen_write_fields_return_at_000434))

$(eval $(call register_cpp_literal,FieldMenu,field_menu_literals_armcc,armcc, \
    field_menu_initialize_and_forward_write_at_00f71c \
    field_menu_write_fields_return_at_00f73c))

$(BUILD_DIR)/cpp/field_ro_slot_search.o: src/FieldRo/core/field_ro_slot_search.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

CPP_FALLTHROUGH_BODIES += field_ro_slot_search_at_0592bc
$(eval $(call register_cpp_literal,FieldRo,field_ro_scalar_defaults,armcc,field_ro_initialize_scalar_300 \
    field_ro_initialize_scalar_334))

$(eval $(call register_cpp_literal,FieldRo,field_ro_resource_initialization,armcc,field_ro_toggle_resource_02b4dc \
    field_ro_toggle_resource_0242d4))

$(eval $(call register_cpp_literal,FieldRo,field_ro_matrix_core,armcc,field_ro_compose_matrix))

$(eval $(call register_cpp_literal,FieldRo,field_ro_script_state_switches,armcc,field_ro_query_event_state))

$(eval $(call register_cpp_literal,FieldRo,field_ro_scene_state_machine,armcc,field_ro_update_scene_task))

$(eval $(call register_cpp_literal,FieldRo,field_ro_scene_setup_dispatch,armcc,field_ro_update_scene_setup))

$(eval $(call register_cpp_literal,FieldRo,field_ro_single_object_b1049,armcc,field_ro_release_single_object_070ffc))

$(eval $(call register_cpp_literal,FieldRo,field_ro_script_wait_commands,armcc,field_ro_check_camera_version_006124 \
    field_ro_check_script_work_slot_012d8c))

$(eval $(call register_cpp_literal,FieldRo,field_ro_method_table_members,armcc,field_ro_destroy_animation_node_0067c8 \
    field_ro_initialize_timed_record_01a4b0 \
    field_ro_read_checked_table_0249b0 \
    field_ro_read_checked_table_024f18 \
    field_ro_release_member_views_033258 \
    field_ro_release_heap_and_views_033d38 \
    field_ro_release_heap_and_views_033dd8 \
    field_ro_initialize_timed_mode_record_062ab4 \
    field_ro_initialize_ui_member_078e34))

$(eval $(call register_cpp_literal,FieldRo,field_ro_member_table_setup,armcc,field_ro_destroy_nested_arrays_029e70 \
    field_ro_initialize_nested_view_03d2b8))

$(eval $(call register_cpp_literal,FieldRo,field_ro_model_lifetime_tables,armcc,field_ro_release_view_container_0176fc \
    field_ro_initialize_member_array_01cc48 \
    field_ro_initialize_model_header_0263dc \
    field_ro_initialize_model_record_02abd0 \
    field_ro_initialize_view_state_02f2e4 \
    field_ro_release_view_group_032450 \
    field_ro_initialize_actor_fields_035508 \
    field_ro_release_three_owned_buffers_037930 \
    field_ro_initialize_model_view_043c84 \
    field_ro_initialize_model_slots_0458c4 \
    field_ro_release_view_member_0593e0 \
    field_ro_initialize_model_state_061e88 \
    field_ro_release_three_owned_models_070b5c \
    field_ro_destroy_node_members_070c28 \
    field_ro_initialize_heap_record_073db8 \
    field_ro_release_three_arrays_0ca044))

$(eval $(call register_cpp_literal,FieldRo,field_ro_action_tables,armcc,field_ro_initialize_actions_07f250 \
    field_ro_initialize_actions_07fe4c \
    field_ro_initialize_actions_08078c \
    field_ro_initialize_actions_080d88 \
    field_ro_initialize_actions_0824d4 \
    field_ro_initialize_actions_082d44 \
    field_ro_initialize_actions_0830c8))

$(eval $(call register_cpp_literal,FieldRo,field_ro_object_lifetimes,armcc,field_ro_destroy_derived_0052b4 \
    field_ro_initialize_derived_024408 \
    field_ro_initialize_derived_024530 \
    field_ro_initialize_derived_03317c \
    field_ro_destroy_derived_0378d0 \
    field_ro_destroy_derived_037aa4 \
    field_ro_destroy_derived_03a098 \
    field_ro_initialize_derived_03bbd4 \
    field_ro_initialize_derived_03d694 \
    field_ro_initialize_derived_03f778 \
    field_ro_initialize_derived_0423f0 \
    field_ro_initialize_derived_0428f4 \
    field_ro_initialize_derived_0433e4 \
    field_ro_forward_member_0437c0 \
    field_ro_initialize_derived_0442d0 \
    field_ro_forward_member_045408 \
    field_ro_initialize_derived_045f88 \
    field_ro_initialize_derived_046510 \
    field_ro_initialize_derived_047450 \
    field_ro_forward_member_0489dc \
    field_ro_initialize_derived_04901c \
    field_ro_initialize_derived_0624d0 \
    field_ro_initialize_derived_062534 \
    field_ro_initialize_derived_06264c \
    field_ro_destroy_derived_077db4 \
    field_ro_destroy_derived_0787c4 \
    field_ro_destroy_derived_078d54 \
    field_ro_initialize_derived_082088 \
    field_ro_initialize_derived_082600 \
    field_ro_destroy_derived_0c9fe4))

$(eval $(call register_cpp_literal,FieldRo,field_ro_type_checks,armcc,field_ro_has_type_0845e0 \
    field_ro_has_type_084638 \
    field_ro_has_type_084768 \
    field_ro_has_type_0847c0 \
    field_ro_has_type_084818 \
    field_ro_has_type_084974 \
    field_ro_has_type_0849cc \
    field_ro_has_type_084a24 \
    field_ro_has_type_084b6c \
    field_ro_has_type_084bc4 \
    field_ro_has_type_084c1c \
    field_ro_has_type_084c74 \
    field_ro_has_type_084ccc \
    field_ro_has_type_084d24 \
    field_ro_has_type_084d7c))

$(eval $(call register_cpp_literal,FieldRo,field_ro_slot_search,armcc, \
    field_ro_slot_search_at_058b70 \
    field_ro_slot_search_at_058cd4 \
    field_ro_slot_search_at_058d00 \
    field_ro_slot_search_at_058d30 \
    field_ro_slot_search_at_058d5c \
    field_ro_slot_search_at_058d8c \
    field_ro_slot_search_at_058db8 \
    field_ro_slot_search_at_058de4 \
    field_ro_slot_search_at_058e0c \
    field_ro_slot_search_at_058e34 \
    field_ro_slot_search_at_058e5c \
    field_ro_slot_search_at_058e84 \
    field_ro_slot_search_at_058eac \
    field_ro_slot_search_at_058ed8 \
    field_ro_slot_search_at_058f00 \
    field_ro_slot_search_at_058f28 \
    field_ro_slot_search_at_058f50 \
    field_ro_slot_search_at_058f7c \
    field_ro_slot_search_at_058fa8 \
    field_ro_slot_search_at_058fd0 \
    field_ro_slot_search_at_058ffc \
    field_ro_slot_search_at_059024 \
    field_ro_slot_search_at_059050 \
    field_ro_slot_search_at_05907c \
    field_ro_slot_search_at_0590a8 \
    field_ro_slot_search_at_0590d4 \
    field_ro_slot_search_at_059100 \
    field_ro_slot_search_at_059128 \
    field_ro_slot_search_at_059150 \
    field_ro_slot_search_at_05917c \
    field_ro_slot_search_at_0591a4 \
    field_ro_slot_search_at_0591d0 \
    field_ro_slot_search_at_0591fc \
    field_ro_slot_search_at_059228 \
    field_ro_slot_search_at_059230 \
    field_ro_slot_search_at_05925c \
    field_ro_slot_search_at_059288 \
    field_ro_slot_search_at_0592bc))

$(eval $(call register_cpp_literal,FieldRo,field_ro_selectors,armcc,field_ro_select_indexed_member field_ro_dense_index))

$(eval $(call register_cpp_literal,FieldRo,field_ro_records,armcc,field_ro_read_record))

$(eval $(call register_cpp_literal,FieldRo,field_ro_members,armcc,field_ro_select_member))

$(eval $(call register_cpp_literal,FieldRo,field_ro_literals_armcc,armcc, \
    field_ro_initialize_and_forward_write_at_00234c \
    field_ro_initialize_floats_return_at_002364 \
    field_ro_write_fields_return_at_002398 \
    field_ro_write_fields_return_at_0023dc \
    field_ro_write_fields_return_at_002ddc \
    field_ro_write_fields_return_at_002e4c \
    field_ro_initialize_and_forward_write_at_005c44 \
    field_ro_write_fields_return_at_005c64 \
    field_ro_write_fields_return_at_013cec \
    field_ro_read_value_return_at_0155d0 \
    field_ro_read_value_return_at_015a9c \
    field_ro_read_value_return_at_01688c \
    field_ro_write_fields_return_at_019584 \
    field_ro_write_fields_return_at_01c94c \
    field_ro_write_fields_return_at_01cf64 \
    field_ro_initialize_and_forward_write_at_01d7a4 \
    field_ro_write_fields_return_at_01d7b4 \
    field_ro_initialize_and_forward_write_at_01e078 \
    field_ro_initialize_floats_return_at_01ede4 \
    field_ro_initialize_and_forward_write_at_021afc \
    field_ro_initialize_and_forward_write_at_021b18 \
    field_ro_initialize_and_forward_write_at_02403c \
    field_ro_initialize_and_forward_write_at_024058 \
    field_ro_write_fields_return_at_024628 \
    field_ro_write_fields_return_at_025f8c \
    field_ro_write_fields_return_at_029ee4 \
    field_ro_write_fields_return_at_02b394 \
    field_ro_write_fields_return_at_02b630 \
    field_ro_initialize_and_forward_write_at_02cd44 \
    field_ro_write_fields_return_at_02cd54 \
    field_ro_write_fields_return_at_02ce18 \
    field_ro_initialize_and_forward_write_at_02d9d8 \
    field_ro_write_fields_return_at_02d9e8 \
    field_ro_initialize_and_forward_write_at_02dd30 \
    field_ro_initialize_and_forward_write_at_02dd4c \
    field_ro_initialize_and_forward_write_at_02fb04 \
    field_ro_initialize_and_forward_write_at_02fb20 \
    field_ro_initialize_and_forward_write_at_03013c \
    field_ro_initialize_and_forward_write_at_030158 \
    field_ro_initialize_and_forward_write_at_0302b8 \
    field_ro_initialize_and_forward_write_at_0302d4 \
    field_ro_write_fields_return_at_0311b8 \
    field_ro_initialize_and_forward_write_at_031b58 \
    field_ro_initialize_and_forward_write_at_031b74 \
    field_ro_initialize_and_forward_write_at_031d5c \
    field_ro_initialize_and_forward_write_at_031d78 \
    field_ro_initialize_and_forward_write_at_032654 \
    field_ro_initialize_and_forward_write_at_032670 \
    field_ro_initialize_and_forward_write_at_032a90 \
    field_ro_initialize_and_forward_write_at_032aac \
    field_ro_initialize_and_forward_write_at_032b50 \
    field_ro_initialize_and_forward_write_at_032b6c \
    field_ro_initialize_and_forward_write_at_032b84 \
    field_ro_initialize_and_forward_write_at_032ba0 \
    field_ro_initialize_and_forward_write_at_032c44 \
    field_ro_initialize_and_forward_write_at_032c60 \
    field_ro_initialize_and_forward_write_at_032c7c \
    field_ro_initialize_and_forward_write_at_032c98 \
    field_ro_initialize_and_forward_write_at_032d3c \
    field_ro_initialize_and_forward_write_at_032d58 \
    field_ro_initialize_and_forward_write_at_032d70 \
    field_ro_initialize_and_forward_write_at_032d8c \
    field_ro_initialize_and_forward_write_at_0341a8 \
    field_ro_write_fields_return_at_0341b8 \
    field_ro_initialize_and_forward_write_at_034584 \
    field_ro_write_fields_return_at_0345a4 \
    field_ro_write_fields_return_at_035584 \
    field_ro_initialize_and_forward_write_at_035ce4 \
    field_ro_initialize_and_forward_write_at_036808 \
    field_ro_write_fields_return_at_036830 \
    field_ro_write_fields_return_at_0369a4 \
    field_ro_initialize_and_forward_write_at_037e68 \
    field_ro_write_fields_return_at_037e78 \
    field_ro_initialize_and_forward_write_at_038b1c \
    field_ro_write_fields_return_at_038b2c \
    field_ro_write_fields_return_at_03b120 \
    field_ro_initialize_and_forward_write_at_040474 \
    field_ro_write_fields_return_at_040778 \
    field_ro_write_fields_return_at_041f78 \
    field_ro_write_fields_return_at_0437d0 \
    field_ro_write_fields_return_at_045418 \
    field_ro_write_fields_return_at_047884 \
    field_ro_write_fields_return_at_0478c4 \
    field_ro_initialize_and_forward_write_at_0485c0 \
    field_ro_write_fields_return_at_0488d8 \
    field_ro_write_fields_return_at_0489ec \
    field_ro_write_fields_return_at_048d84 \
    field_ro_initialize_and_forward_write_at_049c80 \
    field_ro_initialize_and_forward_write_at_04a880 \
    field_ro_initialize_and_forward_write_at_04b480 \
    field_ro_write_fields_return_at_04b930 \
    field_ro_initialize_and_forward_write_at_04bebc \
    field_ro_write_fields_return_at_050ebc \
    field_ro_write_fields_return_at_0588e8 \
    field_ro_write_fields_return_at_05a048 \
    field_ro_write_fields_return_at_05c3c4 \
    field_ro_write_fields_return_at_05c8ec \
    field_ro_write_fields_return_at_062170 \
    field_ro_initialize_and_forward_write_at_062700 \
    field_ro_initialize_and_forward_write_at_063d5c \
    field_ro_write_fields_return_at_066b74 \
    field_ro_initialize_floats_return_at_066da8 \
    field_ro_write_fields_return_at_068b0c \
    field_ro_write_fields_return_at_070bd0 \
    field_ro_write_fields_return_at_070c14 \
    field_ro_write_fields_return_at_070fe8 \
    field_ro_write_fields_write_at_071014 \
    field_ro_write_fields_return_at_0730b0 \
    field_ro_write_fields_return_at_074904 \
    field_ro_write_fields_return_at_075c38 \
    field_ro_write_fields_return_at_075fcc \
    field_ro_write_fields_return_at_0766a4 \
    field_ro_write_fields_return_at_078d9c \
    field_ro_write_fields_return_at_078ea8 \
    field_ro_initialize_floats_return_at_084190 \
    field_ro_initialize_floats_write_at_0841d8 \
    field_ro_read_value_return_at_08ee38 \
    field_ro_read_value_return_at_08ee44 \
    field_ro_read_value_return_at_08ee50 \
    field_ro_read_value_return_at_08ee5c \
    field_ro_read_value_return_at_08ee68 \
    field_ro_read_value_return_at_08ee74 \
    field_ro_read_value_return_at_0ca1f4 \
    field_ro_read_value_return_at_0ca200 \
    field_ro_read_value_return_at_0ca20c \
    field_ro_read_value_return_at_0ca218 \
    field_ro_read_value_return_at_0ca224 \
    field_ro_read_value_return_at_0ca230))

$(eval $(call register_cpp_literal,FieldRo,field_ro_literals_gcc,armcc, \
    field_ro_write_fields_return_at_019440 \
    field_ro_write_fields_return_at_0199e0 \
    field_ro_write_fields_write_at_01a318 \
    field_ro_write_fields_return_at_01b0f0 \
    field_ro_write_fields_return_at_058b1c \
    field_ro_write_fields_return_at_06155c \
    field_ro_write_fields_return_at_062760))

$(eval $(call register_cpp_literal,Finder,finder_literals_armcc,armcc, \
    finder_initialize_and_forward_write_at_008c80 \
    finder_write_fields_return_at_008ca0))

$(eval $(call register_cpp_literal,GTS,gts_literals_armcc,armcc, \
    gts_write_fields_return_at_000e0c \
    gts_write_fields_return_at_000e84 \
    gts_initialize_and_forward_write_at_000edc \
    gts_write_fields_return_at_000eec \
    gts_write_fields_return_at_000f24 \
    gts_initialize_and_forward_write_at_000f88 \
    gts_write_fields_return_at_000f98 \
    gts_initialize_and_forward_write_at_000fa8 \
    gts_write_fields_return_at_000fb8 \
    gts_initialize_and_forward_write_at_001024 \
    gts_write_fields_return_at_001034 \
    gts_initialize_and_forward_write_at_001300 \
    gts_write_fields_return_at_001310 \
    gts_initialize_and_forward_write_at_00136c \
    gts_write_fields_return_at_00137c \
    gts_initialize_and_forward_write_at_00144c \
    gts_write_fields_return_at_00145c \
    gts_write_fields_return_at_001494 \
    gts_initialize_and_forward_write_at_001578 \
    gts_write_fields_return_at_001588 \
    gts_initialize_and_forward_write_at_001634 \
    gts_write_fields_return_at_001644 \
    gts_initialize_and_forward_write_at_001704 \
    gts_write_fields_return_at_001714 \
    gts_initialize_and_forward_write_at_001788 \
    gts_write_fields_return_at_001798 \
    gts_initialize_and_forward_write_at_0017a8 \
    gts_write_fields_return_at_0017b8 \
    gts_read_value_return_at_001b9c \
    gts_read_value_return_at_013760 \
    gts_write_fields_return_at_017ff4 \
    gts_write_fields_return_at_018abc \
    gts_initialize_and_forward_write_at_018d80 \
    gts_initialize_and_forward_write_at_018d9c))

$(eval $(call register_cpp_literal,GameClearSave,game_clear_save_literals_armcc,armcc, \
    game_clear_save_initialize_and_forward_write_at_0014b8 \
    game_clear_save_write_fields_return_at_0014d8))

$(eval $(call register_cpp_literal,GameOver,game_over_literals_armcc,armcc, \
    game_over_write_fields_return_at_0014c4))

$(eval $(call register_cpp_literal,GameSync,game_sync_literals_armcc,armcc, \
    game_sync_write_fields_return_at_0025dc \
    game_sync_write_fields_return_at_002bac \
    game_sync_write_fields_return_at_002f18))

$(eval $(call register_cpp_literal,JoinFesta,join_festa_literals_armcc,armcc, \
    join_festa_read_value_return_at_00739c \
    join_festa_write_fields_return_at_009bdc \
    join_festa_initialize_and_forward_write_at_00cf80 \
    join_festa_write_fields_return_at_00cfa0 \
    join_festa_write_fields_return_at_00d154 \
    join_festa_initialize_and_forward_write_at_00d54c \
    join_festa_initialize_and_forward_write_at_00dc7c \
    join_festa_write_fields_return_at_00dc9c))

$(eval $(call register_cpp_literal,JoinFestaAttractionListSelect,join_festa_attraction_list_select_literals_armcc,armcc, \
    join_festa_attraction_list_select_write_fields_return_at_001f8c \
    join_festa_attraction_list_select_write_fields_return_at_00256c))

$(eval $(call register_cpp_literal,JoinFestaAttractionResult,join_festa_attraction_result_literals_armcc,armcc, \
    join_festa_attraction_result_write_fields_return_at_001e90 \
    join_festa_attraction_result_write_fields_return_at_0023c8))

$(eval $(call register_cpp_literal,JoinFestaBeacon,join_festa_beacon_literals_armcc,armcc, \
    join_festa_beacon_write_fields_return_at_0007d8 \
    join_festa_beacon_write_fields_return_at_00373c))

$(eval $(call register_cpp_literal,JoinFestaBeacon,join_festa_beacon_literals_gcc,armcc, \
    join_festa_beacon_write_fields_return_at_0033f4))

$(eval $(call register_cpp_literal,JoinFestaGlobalAttraction,join_festa_global_attraction_literals_armcc,armcc, \
    join_festa_global_attraction_write_fields_return_at_003f5c \
    join_festa_global_attraction_write_fields_return_at_004230))

$(eval $(call register_cpp_literal,JoinFestaOpenList,join_festa_open_list_literals_armcc,armcc, \
    join_festa_open_list_write_fields_return_at_0017d0 \
    join_festa_open_list_write_fields_return_at_001b90))

$(eval $(call register_cpp_literal,JoinFestaPlayerDetail,join_festa_player_detail_literals_armcc,armcc, \
    join_festa_player_detail_initialize_and_forward_write_at_000cf4 \
    join_festa_player_detail_initialize_and_forward_write_at_000d10 \
    join_festa_player_detail_write_fields_return_at_001374 \
    join_festa_player_detail_write_fields_return_at_00169c))

$(eval $(call register_cpp_literal,JoinFestaPlayerListSelect,join_festa_player_list_select_literals_armcc,armcc, \
    join_festa_player_list_select_write_fields_return_at_001298 \
    join_festa_player_list_select_write_fields_return_at_00154c))

$(eval $(call register_cpp_literal,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_literals_armcc,armcc, \
    join_festa_player_list_select_for_script_initialize_and_forward_write_at_000a74 \
    join_festa_player_list_select_for_script_initialize_and_forward_write_at_000a90 \
    join_festa_player_list_select_for_script_initialize_and_forward_write_at_001014 \
    join_festa_player_list_select_for_script_initialize_and_forward_write_at_001030 \
    join_festa_player_list_select_for_script_write_fields_return_at_001770 \
    join_festa_player_list_select_for_script_write_fields_return_at_001b38))

$(eval $(call register_cpp_literal,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_literals_armcc,armcc, \
    join_festa_player_list_select_multi_write_fields_return_at_001aa4 \
    join_festa_player_list_select_multi_write_fields_return_at_00223c))

$(eval $(call register_cpp_literal,JoinFestaPlayerListShow,join_festa_player_list_show_literals_armcc,armcc, \
    join_festa_player_list_show_initialize_and_forward_write_at_000af4 \
    join_festa_player_list_show_initialize_and_forward_write_at_000b10 \
    join_festa_player_list_show_write_fields_return_at_001e4c \
    join_festa_player_list_show_write_fields_return_at_0026b8))

$(eval $(call register_cpp_literal,JoinFestaProfile,join_festa_profile_literals_armcc,armcc, \
    join_festa_profile_initialize_and_forward_write_at_002a90 \
    join_festa_profile_initialize_and_forward_write_at_002aac \
    join_festa_profile_write_fields_return_at_002f34 \
    join_festa_profile_write_fields_return_at_003508))

$(eval $(call register_cpp_literal,JoinFestaSelectWord,join_festa_select_word_literals_armcc,armcc, \
    join_festa_select_word_initialize_and_forward_write_at_001b80 \
    join_festa_select_word_initialize_and_forward_write_at_001b9c \
    join_festa_select_word_write_fields_return_at_002310 \
    join_festa_select_word_write_fields_return_at_0026b0))

$(eval $(call register_cpp_literal,Kawaigari,kawaigari_literals_armcc,armcc, \
    kawaigari_write_fields_return_at_016630 \
    kawaigari_write_fields_return_at_017560 \
    kawaigari_write_fields_return_at_017a00 \
    kawaigari_write_fields_return_at_017d3c \
    kawaigari_write_fields_return_at_018610 \
    kawaigari_write_fields_return_at_01f044))

$(eval $(call register_cpp_literal,Kisekae,kisekae_literals_armcc,armcc, \
    kisekae_write_fields_return_at_0009d0 \
    kisekae_write_fields_return_at_0075f4))

$(eval $(call register_cpp_literal,Live,live_literals_armcc,armcc, \
    live_initialize_and_forward_write_at_000790 \
    live_write_fields_return_at_007f3c))

$(eval $(call register_cpp_literal,MiracleTrade,miracle_trade_literals_gcc,armcc, \
    miracle_trade_initialize_and_forward_write_at_004414 \
    miracle_trade_write_fields_return_at_00443c))

$(eval $(call register_cpp_literal,MiracleTrade,miracle_trade_literals_armcc,armcc, \
    miracle_trade_write_fields_return_at_0020b0))

$(eval $(call register_cpp_literal,MovieLib,movie_lib_literals_armcc,armcc, \
    movie_lib_read_value_return_at_0055e4 \
    movie_lib_read_value_return_at_0057fc \
    movie_lib_write_fields_return_at_005858 \
    movie_lib_write_fields_return_at_0058ec \
    movie_lib_write_fields_return_at_005960 \
    movie_lib_initialize_and_forward_write_at_007854 \
    movie_lib_initialize_and_forward_write_at_008d20 \
    movie_lib_initialize_and_forward_write_at_008d70))

$(eval $(call register_cpp_literal,MysteryGift,mystery_gift_literals_armcc,armcc, \
    mystery_gift_write_fields_return_at_006b5c \
    mystery_gift_write_fields_return_at_00b308 \
    mystery_gift_write_fields_return_at_00ebac))

$(eval $(call register_cpp_literal,NBR,nbr_literals_armcc,armcc, \
    nbr_write_fields_return_at_000e50 \
    nbr_write_fields_return_at_009888))

$(eval $(call register_cpp_literal,NumberInput,number_input_literals_armcc,armcc, \
    number_input_initialize_and_forward_write_at_0018f8 \
    number_input_write_fields_return_at_001918))

$(eval $(call register_cpp_literal,P2PTrade,p2_p_trade_literals_armcc,armcc, \
    p2_p_trade_write_fields_return_at_001a20 \
    p2_p_trade_write_fields_return_at_001d70))

$(eval $(call register_cpp_literal,QRReader,qr_reader_literals_armcc,armcc, \
    qr_reader_write_fields_return_at_002118 \
    qr_reader_write_fields_return_at_008bec \
    qr_reader_initialize_and_forward_write_at_008f74 \
    qr_reader_write_fields_return_at_008f94))

$(eval $(call register_cpp_literal,QuickMatch,quick_match_literals_armcc,armcc, \
    quick_match_write_fields_return_at_000700 \
    quick_match_write_fields_return_at_003344))

$(eval $(call register_cpp_literal,QuickMatch,quick_match_literals_gcc,armcc, \
    quick_match_write_fields_return_at_003180))

$(eval $(call register_cpp_literal,RegulationSelect,regulation_select_literals_armcc,armcc, \
    regulation_select_write_fields_return_at_001550 \
    regulation_select_write_fields_return_at_001b40 \
    regulation_select_write_fields_return_at_001f14 \
    regulation_select_initialize_and_forward_write_at_003550 \
    regulation_select_initialize_and_forward_write_at_00356c \
    regulation_select_initialize_and_forward_write_at_004d2c \
    regulation_select_initialize_and_forward_write_at_004d48 \
    regulation_select_initialize_and_forward_write_at_0052a0 \
    regulation_select_initialize_and_forward_write_at_0052bc \
    regulation_select_initialize_and_forward_write_at_00543c \
    regulation_select_initialize_and_forward_write_at_005458))

$(eval $(call register_cpp_literal,Resort,resort_literals_armcc,armcc, \
    resort_write_fields_return_at_00a298 \
    resort_initialize_and_forward_write_at_01c748 \
    resort_write_fields_return_at_01c76c \
    resort_write_fields_return_at_01da00 \
    resort_write_fields_return_at_01de50 \
    resort_write_fields_return_at_01e9a8 \
    resort_initialize_and_forward_write_at_021ebc \
    resort_write_fields_return_at_021edc))

$(eval $(call register_cpp_literal,SequencePlayer,sequence_player_literals_armcc,armcc, \
    sequence_player_write_fields_return_at_009b94))

$(eval $(call register_cpp_literal,Staffroll,staffroll_literals_armcc,armcc, \
    staffroll_write_fields_return_at_0005a0 \
    staffroll_write_fields_return_at_0033c8))

$(eval $(call register_cpp_literal,Staffroll,staffroll_literals_gcc,armcc, \
    staffroll_write_fields_return_at_003054))

$(eval $(call register_cpp_literal,StrInput,str_input_literals_armcc,armcc, \
    str_input_initialize_and_forward_write_at_0050cc \
    str_input_write_fields_return_at_0050ec))

$(eval $(call register_cpp_literal,SuperTraining,super_training_literals_armcc,armcc, \
    super_training_write_fields_return_at_000620 \
    super_training_write_fields_return_at_00219c \
    super_training_write_fields_return_at_003028))

$(eval $(call register_cpp_literal,SuperTraining,super_training_literals_gcc,armcc, \
    super_training_write_fields_return_at_002cb8))

$(eval $(call register_cpp_literal,TrainerPhoto,trainer_photo_literals_armcc,armcc, \
    trainer_photo_write_fields_return_at_003b88))

$(eval $(call register_cpp_literal,Zukan,zukan_literals_armcc,armcc, \
    zukan_write_fields_return_at_00ab8c \
    zukan_write_fields_return_at_00dd64 \
    zukan_initialize_and_forward_write_at_010800 \
    zukan_write_fields_return_at_010820 \
    zukan_initialize_and_forward_write_at_01099c \
    zukan_write_fields_return_at_0109bc \
    zukan_initialize_and_forward_write_at_0133f8 \
    zukan_write_fields_return_at_013418 \
    zukan_write_fields_return_at_0212d8 \
    zukan_write_fields_return_at_0233a8))

$(eval $(call register_cpp_literal,Zukan,zukan_literals_gcc,armcc, \
    zukan_write_fields_return_at_02171c))


# Field operations, call sequences, and adjacent literal pools.

$(eval $(call register_cpp_literal,Bag,bag_routines_armcc,armcc, \
    bag_indirect_dispatch_at_002dd8_uint32 \
    bag_indirect_dispatch_at_014350_uint32))

$(eval $(call register_cpp_literal,Battle,battle_routines_armcc,armcc, \
    battle_bound_reference_at_030d2c_uint32 \
    battle_call_sequence_at_03fe00_uint32 \
    battle_call_and_return_at_03fe24_uint32 \
    battle_bound_reference_at_044b40_uint32 \
    battle_bound_reference_at_04b6b0_uint32 \
    battle_bound_reference_at_04ff20_uint32 \
    battle_bound_reference_at_053188_uint32 \
    battle_bound_reference_at_055c9c_uint32 \
    battle_bound_reference_at_05afdc_uint32 \
    battle_bound_reference_at_061080_uint32 \
    battle_bound_reference_at_06e408_uint32 \
    battle_call_and_return_at_0717e4_uint32 \
    battle_call_and_return_at_072bbc_uint32 \
    battle_call_and_return_at_07437c_uint32 \
    battle_bound_reference_at_0782d8_uint32 \
    battle_bound_reference_at_0784c0_uint32 \
    battle_bound_reference_at_0784e0_uint32 \
    battle_call_and_return_at_0792c4_uint32 \
    battle_bound_reference_at_07c6f8_uint32 \
    battle_bound_reference_at_0a3fe8_uint32 \
    battle_call_sequence_at_0a5358_uint32 \
    battle_call_sequence_at_0a6490_uint32 \
    battle_bound_reference_at_0aa144_uint32 \
    battle_bound_reference_at_0ced78_uint32 \
    battle_bound_reference_at_0cedf4_uint32 \
    battle_call_and_return_at_0dc5e0_uint32))

$(eval $(call register_cpp_literal,BattleRoyalResult,battle_royal_result_routines_armcc,armcc, \
    battle_royal_result_call_sequence_at_0018f0_uint32 \
    battle_royal_result_call_and_return_at_001914_uint32))

$(eval $(call register_cpp_literal,BattleVideoRecording,battle_video_recording_routines_armcc,armcc, \
    battle_video_recording_call_sequence_at_0010e8_uint32 \
    battle_video_recording_call_sequence_at_00111c_uint32))

$(eval $(call register_cpp_literal,Box,box_routines_armcc,armcc, \
    box_call_sequence_at_01ea54_uint32))

$(eval $(call register_cpp_literal,BoxSearch,box_search_routines_armcc,armcc, \
    box_search_call_and_return_at_003d88_uint32 \
    box_search_call_and_return_at_004330_uint32))

$(eval $(call register_cpp_literal,Config,config_routines_armcc,armcc, \
    config_bound_reference_at_002d54_uint32 \
    config_call_and_return_at_003be8_uint32 \
    config_call_and_return_at_0040cc_uint32))

$(eval $(call register_cpp_literal,Connection,connection_routines_armcc,armcc, \
    connection_call_sequence_at_00127c_uint32 \
    connection_call_and_return_at_0012a8_uint32 \
    connection_call_and_return_at_00336c_uint32))

$(eval $(call register_cpp_literal,DendouDemo,dendou_demo_routines_armcc,armcc, \
    dendou_demo_bound_reference_at_0036b8_uint32))

$(eval $(call register_cpp_literal,EggHatching,egg_hatching_routines_gcc,armcc, \
    egg_hatching_call_sequence_at_000d00_uint32 \
    egg_hatching_call_and_return_at_000d24_uint32 \
    egg_hatching_call_sequence_at_00163c_uint32 \
    egg_hatching_call_and_return_at_001668_uint32))

$(eval $(call register_cpp_literal,EndRoll,end_roll_routines_armcc,armcc, \
    end_roll_call_sequence_at_00197c_uint32))

$(eval $(call register_cpp_literal,Evolution,evolution_routines_armcc,armcc, \
    evolution_call_sequence_at_00087c_uint32 \
    evolution_call_and_return_at_0008a0_uint32))

$(eval $(call register_cpp_literal,FieldDemo,field_demo_routines_armcc,armcc, \
    field_demo_call_sequence_at_0002a8_uint32 \
    field_demo_call_and_return_at_0002cc_uint32))

$(eval $(call register_cpp_literal,FieldMenu,field_menu_routines_armcc,armcc, \
    field_menu_call_sequence_at_00ee58_uint32))

$(eval $(call register_cpp_literal,FieldRo,field_ro_routines_armcc,armcc, \
    field_ro_bound_reference_at_002470_uint32 \
    field_ro_call_sequence_at_00a250_uint32 \
    field_ro_call_sequence_at_00b454_uint32 \
    field_ro_call_sequence_at_00c53c_uint32 \
    field_ro_bound_reference_at_01963c_uint32 \
    field_ro_bound_reference_at_01adc4_uint32 \
    field_ro_call_sequence_at_023c54_uint32 \
    field_ro_call_and_return_at_023c78_uint32 \
    field_ro_call_sequence_at_024290_uint32 \
    field_ro_call_and_return_at_0242b4_uint32 \
    field_ro_call_and_return_at_024564_uint32 \
    field_ro_call_sequence_at_02b8e4_uint32 \
    field_ro_call_and_return_at_02b908_uint32 \
    field_ro_call_and_return_at_02e1ac_uint32 \
    field_ro_call_and_return_at_030aec_uint32 \
    field_ro_call_and_return_at_030f44_uint32 \
    field_ro_call_and_return_at_03a4e0_uint32 \
    field_ro_call_and_return_at_03ad78_uint32 \
    field_ro_call_and_return_at_03b968_uint32 \
    field_ro_call_and_return_at_03bc24_uint32 \
    field_ro_call_sequence_at_03bcf0_uint32 \
    field_ro_call_sequence_at_03bd24_uint32 \
    field_ro_call_and_return_at_03c35c_uint32 \
    field_ro_call_and_return_at_03c774_uint32 \
    field_ro_call_and_return_at_03ca40_uint32 \
    field_ro_call_and_return_at_03d080_uint32 \
    field_ro_call_and_return_at_03d6e8_uint32 \
    field_ro_call_sequence_at_03e36c_uint32 \
    field_ro_call_sequence_at_03e394_uint32 \
    field_ro_call_and_return_at_03e4d8_uint32 \
    field_ro_call_and_return_at_03f5d0_uint32 \
    field_ro_call_and_return_at_03f7cc_uint32 \
    field_ro_call_and_return_at_042450_uint32 \
    field_ro_call_and_return_at_04294c_uint32 \
    field_ro_call_and_return_at_042ed8_uint32 \
    field_ro_call_and_return_at_043cf8_uint32 \
    field_ro_call_and_return_at_044074_uint32 \
    field_ro_call_and_return_at_044320_uint32 \
    field_ro_call_and_return_at_044874_uint32 \
    field_ro_call_and_return_at_045934_uint32 \
    field_ro_call_and_return_at_046188_uint32 \
    field_ro_call_and_return_at_046570_uint32 \
    field_ro_call_and_return_at_0470b4_uint32 \
    field_ro_call_and_return_at_0474a0_uint32 \
    field_ro_call_sequence_at_0475b8_uint32 \
    field_ro_call_and_return_at_049070_uint32 \
    field_ro_call_and_return_at_04b5f0_uint32 \
    field_ro_bound_reference_at_04bfe4_uint32 \
    field_ro_bound_reference_at_050e70_uint32 \
    field_ro_call_and_return_at_057fe0_uint32 \
    field_ro_call_and_return_at_0584ac_uint32 \
    field_ro_call_and_return_at_05944c_uint32 \
    field_ro_call_and_return_at_05dabc_uint32 \
    field_ro_call_and_return_at_062100_uint32 \
    field_ro_call_and_return_at_06afcc_uint32 \
    field_ro_bound_reference_at_074888_uint32))

$(eval $(call register_cpp_literal,FieldRo,field_ro_routines_gcc,armcc, \
    field_ro_call_and_return_at_08eaa4_uint32 \
    field_ro_call_and_return_at_08eb08_uint32))

$(eval $(call register_cpp_literal,Finder,finder_routines_armcc,armcc, \
    finder_call_and_return_at_002aac_uint32 \
    finder_call_sequence_at_003c34_uint32 \
    finder_call_and_return_at_005d34_uint32 \
    finder_call_and_return_at_005e10_uint32))

$(eval $(call register_cpp_literal,GTS,gts_routines_armcc,armcc, \
    gts_call_and_return_at_000dec_uint32 \
    gts_call_and_return_at_000f04_uint32 \
    gts_call_sequence_at_000fc8_uint32 \
    gts_call_sequence_at_000ff8_uint32 \
    gts_call_sequence_at_0010f4_uint32 \
    gts_call_sequence_at_001124_uint32 \
    gts_call_sequence_at_001320_uint32 \
    gts_call_sequence_at_001348_uint32 \
    gts_call_sequence_at_00138c_uint32 \
    gts_call_sequence_at_0013bc_uint32 \
    gts_call_sequence_at_00151c_uint32 \
    gts_call_sequence_at_00154c_uint32 \
    gts_call_sequence_at_0016b8_uint32 \
    gts_call_sequence_at_0016e0_uint32 \
    gts_bound_reference_at_00dbd8_uint32 \
    gts_call_sequence_at_015e44_uint32 \
    gts_call_and_return_at_015e68_uint32))

$(eval $(call register_cpp_literal,GameClearSave,game_clear_save_routines_armcc,armcc, \
    game_clear_save_call_sequence_at_0013b0_uint32 \
    game_clear_save_call_and_return_at_0013d4_uint32))

$(eval $(call register_cpp_literal,GameSync,game_sync_routines_armcc,armcc, \
    game_sync_call_sequence_at_0009fc_uint32 \
    game_sync_call_and_return_at_000a20_uint32 \
    game_sync_call_and_return_at_00305c_uint32))

$(eval $(call register_cpp_literal,HeroSelect,hero_select_routines_armcc,armcc, \
    hero_select_call_and_return_at_001398_uint32))

$(eval $(call register_cpp_literal,JoinFesta,join_festa_routines_armcc,armcc, \
    join_festa_call_sequence_at_00cfbc_uint32 \
    join_festa_call_sequence_at_00cfe4_uint32))

$(eval $(call register_cpp_literal,JoinFestaAttractionListSelect,join_festa_attraction_list_select_routines_armcc,armcc, \
    join_festa_attraction_list_select_call_sequence_at_000fa4_uint32 \
    join_festa_attraction_list_select_call_sequence_at_000fd0_uint32 \
    join_festa_attraction_list_select_call_sequence_at_001af8_uint32 \
    join_festa_attraction_list_select_call_and_return_at_001b1c_uint32 \
    join_festa_attraction_list_select_call_and_return_at_0023b8_uint32))

$(eval $(call register_cpp_literal,JoinFestaAttractionResult,join_festa_attraction_result_routines_armcc,armcc, \
    join_festa_attraction_result_call_sequence_at_001934_uint32 \
    join_festa_attraction_result_call_and_return_at_001958_uint32 \
    join_festa_attraction_result_call_and_return_at_001978_uint32 \
    join_festa_attraction_result_call_sequence_at_0019f8_uint32 \
    join_festa_attraction_result_call_sequence_at_001a24_uint32))

$(eval $(call register_cpp_literal,JoinFestaBeacon,join_festa_beacon_routines_armcc,armcc, \
    join_festa_beacon_call_sequence_at_001350_uint32 \
    join_festa_beacon_call_sequence_at_001cf8_uint32 \
    join_festa_beacon_call_and_return_at_00298c_uint32 \
    join_festa_beacon_call_and_return_at_0031f4_uint32))

$(eval $(call register_cpp_literal,JoinFestaGlobalAttraction,join_festa_global_attraction_routines_armcc,armcc, \
    join_festa_global_attraction_call_and_return_at_0021cc_uint32 \
    join_festa_global_attraction_call_sequence_at_002de0_uint32 \
    join_festa_global_attraction_call_and_return_at_002e04_uint32))

$(eval $(call register_cpp_literal,JoinFestaOpenList,join_festa_open_list_routines_armcc,armcc, \
    join_festa_open_list_call_sequence_at_0011f4_uint32 \
    join_festa_open_list_call_and_return_at_001218_uint32 \
    join_festa_open_list_call_and_return_at_001dac_uint32))

$(eval $(call register_cpp_literal,JoinFestaPlayerDetail,join_festa_player_detail_routines_armcc,armcc, \
    join_festa_player_detail_call_and_return_at_000d20_uint32 \
    join_festa_player_detail_call_sequence_at_000dc0_uint32 \
    join_festa_player_detail_call_sequence_at_000df4_uint32))

$(eval $(call register_cpp_literal,JoinFestaPlayerListSelect,join_festa_player_list_select_routines_armcc,armcc, \
    join_festa_player_list_select_call_and_return_at_000c68_uint32 \
    join_festa_player_list_select_call_sequence_at_000d28_uint32 \
    join_festa_player_list_select_call_and_return_at_000d4c_uint32))

$(eval $(call register_cpp_literal,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_routines_armcc,armcc, \
    join_festa_player_list_select_for_script_call_sequence_at_0010fc_uint32 \
    join_festa_player_list_select_for_script_call_sequence_at_00113c_uint32 \
    join_festa_player_list_select_for_script_call_and_return_at_001da8_uint32))

$(eval $(call register_cpp_literal,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_routines_armcc,armcc, \
    join_festa_player_list_select_multi_call_and_return_at_001318_uint32))

$(eval $(call register_cpp_literal,JoinFestaPlayerListShow,join_festa_player_list_show_routines_armcc,armcc, \
    join_festa_player_list_show_call_sequence_at_001790_uint32 \
    join_festa_player_list_show_call_sequence_at_0017d8_uint32 \
    join_festa_player_list_show_call_and_return_at_00246c_uint32))

$(eval $(call register_cpp_literal,JoinFestaProfile,join_festa_profile_routines_armcc,armcc, \
    join_festa_profile_call_sequence_at_001d8c_uint32 \
    join_festa_profile_call_and_return_at_001db0_uint32 \
    join_festa_profile_call_and_return_at_0031d0_uint32))

$(eval $(call register_cpp_literal,JoinFestaSelectWord,join_festa_select_word_routines_armcc,armcc, \
    join_festa_select_word_call_sequence_at_001e7c_uint32 \
    join_festa_select_word_call_and_return_at_001ea0_uint32 \
    join_festa_select_word_call_and_return_at_002a58_uint32))

$(eval $(call register_cpp_literal,JoinFestaSubScreen,join_festa_sub_screen_routines_armcc,armcc, \
    join_festa_sub_screen_call_sequence_at_003e64_uint32 \
    join_festa_sub_screen_call_sequence_at_003e98_uint32 \
    join_festa_sub_screen_call_and_return_at_005e8c_uint32 \
    join_festa_sub_screen_call_sequence_at_006498_uint32 \
    join_festa_sub_screen_call_and_return_at_0064bc_uint32))

$(eval $(call register_cpp_literal,Kawaigari,kawaigari_routines_armcc,armcc, \
    kawaigari_call_and_return_at_015968_uint32 \
    kawaigari_call_and_return_at_0159cc_uint32))

$(eval $(call register_cpp_literal,Kisekae,kisekae_routines_armcc,armcc, \
    kisekae_bound_reference_at_0015bc_uint32 \
    kisekae_call_and_return_at_0089a0_uint32))

$(eval $(call register_cpp_literal,Live,live_routines_armcc,armcc, \
    live_call_sequence_at_003970_uint32 \
    live_call_sequence_at_0039a4_uint32))

$(eval $(call register_cpp_literal,MiracleTrade,miracle_trade_routines_gcc,armcc, \
    miracle_trade_call_sequence_at_004238_uint32 \
    miracle_trade_call_and_return_at_004264_uint32))

$(eval $(call register_cpp_literal,MovieLib,movie_lib_routines_armcc,armcc, \
    movie_lib_bound_reference_at_000dac_uint32 \
    movie_lib_call_sequence_at_005c6c_uint32 \
    movie_lib_call_sequence_at_00704c_uint32 \
    movie_lib_call_sequence_at_007078_uint32 \
    movie_lib_call_and_return_at_00859c_uint32))

$(eval $(call register_cpp_literal,MysteryGift,mystery_gift_routines_armcc,armcc, \
    mystery_gift_call_sequence_at_00ed0c_uint32 \
    mystery_gift_call_and_return_at_00ed30_uint32))

$(eval $(call register_cpp_literal,NBR,nbr_routines_armcc,armcc, \
    nbr_call_and_return_at_0014f0_uint32 \
    nbr_call_sequence_at_001564_uint32 \
    nbr_call_sequence_at_0015a0_uint32 \
    nbr_call_sequence_at_0017bc_uint32 \
    nbr_call_and_return_at_0017e8_uint32 \
    nbr_call_sequence_at_002390_uint32 \
    nbr_call_sequence_at_00340c_uint32 \
    nbr_call_and_return_at_003438_uint32 \
    nbr_call_sequence_at_00372c_uint32 \
    nbr_call_and_return_at_003758_uint32))

$(eval $(call register_cpp_literal,Object,object_routines_armcc,armcc, \
    object_call_sequence_at_00772c_uint32))

$(eval $(call register_cpp_literal,P2PTrade,p2_p_trade_routines_armcc,armcc, \
    p2_p_trade_call_sequence_at_0010dc_uint32 \
    p2_p_trade_call_and_return_at_001100_uint32 \
    p2_p_trade_call_sequence_at_001230_uint32 \
    p2_p_trade_call_and_return_at_001254_uint32 \
    p2_p_trade_call_sequence_at_0015d4_uint32 \
    p2_p_trade_call_and_return_at_0015f8_uint32 \
    p2_p_trade_call_and_return_at_002870_uint32))

$(eval $(call register_cpp_literal,ParurePokeList,parure_poke_list_routines_armcc,armcc, \
    parure_poke_list_bound_reference_at_00211c_uint32))

$(eval $(call register_cpp_literal,QRReader,qr_reader_routines_armcc,armcc, \
    qr_reader_call_and_return_at_008c1c_uint32 \
    qr_reader_call_and_return_at_008c64_uint32 \
    qr_reader_call_sequence_at_008f38_uint32))

$(eval $(call register_cpp_literal,QRReader,qr_reader_routines_gcc,armcc, \
    qr_reader_call_sequence_at_009560_uint32 \
    qr_reader_call_and_return_at_00958c_uint32))

$(eval $(call register_cpp_literal,RegulationSelect,regulation_select_routines_armcc,armcc, \
    regulation_select_call_sequence_at_002da0_uint32 \
    regulation_select_call_and_return_at_005498_uint32 \
    regulation_select_call_sequence_at_0055b8_uint32 \
    regulation_select_call_sequence_at_00730c_uint32 \
    regulation_select_call_sequence_at_007504_uint32))

$(eval $(call register_cpp_literal,Resort,resort_routines_armcc,armcc, \
    resort_call_and_return_at_00cae4_uint32 \
    resort_call_sequence_at_0212e4_uint32))

$(eval $(call register_cpp_literal,SequencePlayer,sequence_player_routines_armcc,armcc, \
    sequence_player_call_and_return_at_00fdd4_uint32 \
    sequence_player_call_and_return_at_00fe28_uint32))

$(eval $(call register_cpp_literal,TeamSelect,team_select_routines_armcc,armcc, \
    team_select_bound_reference_at_002150_uint32 \
    team_select_call_sequence_at_002bb8_uint32 \
    team_select_call_sequence_at_002bec_uint32))

$(eval $(call register_cpp_literal,Title,title_routines_armcc,armcc, \
    title_call_sequence_at_00107c_uint32 \
    title_call_sequence_at_0010b0_uint32 \
    title_call_sequence_at_001b28_uint32 \
    title_call_sequence_at_001b5c_uint32))

$(eval $(call register_cpp_literal,TitleMenu,title_menu_routines_armcc,armcc, \
    title_menu_call_and_return_at_0017a0_uint32))

$(eval $(call register_cpp_literal,TrainerPhoto,trainer_photo_routines_armcc,armcc, \
    trainer_photo_call_sequence_at_002574_uint32 \
    trainer_photo_call_sequence_at_0025a8_uint32 \
    trainer_photo_call_sequence_at_002b48_uint32 \
    trainer_photo_call_sequence_at_003e28_uint32 \
    trainer_photo_call_sequence_at_003e5c_uint32))

$(eval $(call register_cpp_literal,WazaOshie,waza_oshie_routines_armcc,armcc, \
    waza_oshie_call_and_return_at_003cfc_uint32))

$(eval $(call register_cpp_literal,Zukan,zukan_routines_armcc,armcc, \
    zukan_call_and_return_at_00d294_uint32 \
    zukan_bound_reference_at_01b9a4_uint32 \
    zukan_bound_reference_at_024858_uint32 \
    zukan_bound_reference_at_02494c_uint32 \
    zukan_bound_reference_at_0249b4_uint32 \
    zukan_call_sequence_at_024be0_uint32 \
    zukan_call_and_return_at_024c0c_uint32))


# Conditional paths and shared returns.

$(eval $(call register_cpp_literal,Background,background_control_flow_armcc,armcc, \
    background_call_and_return_at_001a84_uint32))

$(eval $(call register_cpp_literal,Battle,battle_control_flow_armcc,armcc, \
    battle_call_sequence_at_08997c_uint32 \
    battle_call_sequence_at_08fa48_uint32 \
    battle_bound_reference_at_0a9c04_uint32 \
    battle_bound_reference_at_0aa1a0_uint32 \
    battle_call_and_return_at_0b2a68_uint32 \
    battle_call_and_return_at_0b2aa8_uint32 \
    battle_call_and_return_at_0b2af8_uint32 \
    battle_call_and_return_at_0b2ba4_uint32 \
    battle_call_and_return_at_0b2ce0_uint32 \
    battle_call_and_return_at_0b2d90_uint32 \
    battle_call_and_return_at_0b2dd0_uint32 \
    battle_call_and_return_at_0b2e20_uint32 \
    battle_call_and_return_at_0b2e7c_uint32))

$(eval $(call register_cpp_literal,CaptureTutorial,capture_tutorial_control_flow_armcc,armcc, \
    capture_tutorial_call_sequence_at_001f6c_uint32))

$(eval $(call register_cpp_literal,FieldRo,field_ro_control_flow_armcc,armcc, \
    field_ro_indirect_dispatch_at_02480c_uint32 \
    field_ro_call_sequence_at_024960_uint32 \
    field_ro_call_sequence_at_024ec8_uint32 \
    field_ro_indirect_dispatch_at_025e48_uint32 \
    field_ro_bound_reference_at_072fe0_uint32 \
    field_ro_bound_reference_at_075b80_uint32))

$(eval $(call register_cpp_literal,JoinFesta,join_festa_control_flow_armcc,armcc, \
    join_festa_indirect_dispatch_at_00bcf4_uint32))

$(eval $(call register_cpp_literal,JoinFestaSelectWord,join_festa_select_word_control_flow_armcc,armcc, \
    join_festa_select_word_call_and_return_at_001bb0_uint32))

$(eval $(call register_cpp_literal,Zukan,zukan_control_flow_armcc,armcc, \
    zukan_call_and_return_at_01a110_uint32))

# Battle routines with recovered call arguments.

$(eval $(call register_cpp_literal,Battle,battle_callbacks_armcc,armcc, \
    battle_call_and_return_at_089af8_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_literal,Battle,battle_prologues_armcc,armcc, \
    battle_call_and_return_at_00ee84_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_literal,Battle,battle_predicates_armcc,armcc, \
    battle_call_and_return_at_05f29c_uint32 \
    battle_call_and_return_at_07f718_uint32))


$(eval $(call register_cpp_literal,Battle,battle_local_records_armcc,armcc, \
    battle_choice_scene_data_destructors_at_0b2984 \
    battle_find_choice_identifier_category \
    battle_read_scene_choice_outcome \
    battle_find_slot_group_at_089270 \
    battle_read_formation_slot_at_089b38 \
    battle_checked_slot_group_at_088884 \
    battle_lookup_choice_mode_value_at_06a250 \
    battle_submit_local_record_at_06a624 \
    battle_submit_local_record_at_06a654 \
    battle_submit_local_record_at_06a684 \
    battle_submit_local_record_at_06a6b4))

# Battle routines with recovered call arguments.

$(eval $(call register_cpp_literal,Battle,battle_local_entries_armcc,armcc, \
    battle_call_and_return_at_05d5ec_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_literal,Battle,battle_import_calls_armcc,armcc, \
    battle_call_sequence_at_0a2074_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_literal,Battle,battle_conditions_armcc,armcc, \
    battle_indirect_dispatch_at_02a97c_uint32 \
    battle_call_sequence_at_0aa2f4_uint32))


$(eval $(call register_cpp_literal,Battle,battle_packed_slots_armcc,armcc,battle_append_packed_slot_at_01e388))

$(eval $(call register_cpp_literal,Battle,battle_slot_selection_armcc,armcc, \
    battle_select_slot_at_06a1f4 \
    battle_read_selected_slot_at_0769b0))

$(eval $(call register_cpp_literal,Battle,battle_stage_updates_armcc,armcc, \
    battle_set_stage_at_08dd6c \
    battle_lower_stage_at_08de04))

$(eval $(call register_cpp_literal,Battle,battle_stage_updates_armcc,armcc, \
    battle_raise_stage_at_08ef64))

$(eval $(call register_cpp_literal,Battle,battle_slot_selection_armcc,armcc, \
    battle_select_value_at_0ddc98))

$(eval $(call register_cpp_literal,Battle,battle_linked_entries_armcc,armcc, \
    battle_clear_entry_flags_at_030d9c \
    battle_find_flagged_entry_at_0601a8 \
    battle_lookup_halfword_at_0b2b88 \
    battle_lookup_halfword_at_0b2e60))

$(eval $(call register_cpp_literal,Battle,battle_initialization_armcc,armcc, \
    battle_initialize_scene_command_node_at_0298a0 \
    battle_initialize_byte_record_at_0311a4))

$(eval $(call register_cpp_literal,Battle,battle_table_search_armcc,armcc, \
    battle_contains_table_value_at_0b2b38))

$(eval $(call register_cpp_literal,Battle,battle_resource_cleanup_armcc,armcc, \
    battle_destroy_large_owner_at_04afe0 \
    battle_destroy_large_owner_at_0942e0 \
    battle_destroy_large_owner_at_09433c \
    battle_destroy_large_owner_at_0946b0 \
    battle_destroy_large_owner_at_09470c \
    battle_destroy_large_owner_at_094a60 \
    battle_destroy_large_owner_at_094abc \
    battle_destroy_large_owner_at_0970e8 \
    battle_destroy_large_owner_at_097144 \
    battle_delete_resource_set_at_0f6e30 \
    battle_destroy_resource_set_at_0f6e98 \
    battle_delete_resource_set_at_0f7008 \
    battle_destroy_resource_set_at_0f7070 \
    battle_delete_resource_set_at_0f71e0 \
    battle_destroy_resource_set_at_0f7248 \
    battle_delete_resource_set_at_0f73b8 \
    battle_destroy_resource_set_at_0f7420 \
    battle_release_global_resource_at_02d01c \
    battle_delete_nested_attachment_at_0a84f4 \
    battle_clear_nested_attachment_at_0a8534 \
    battle_delete_nested_attachment_at_0a8a90 \
    battle_clear_nested_attachment_at_0a8ad0 \
    battle_delete_nested_attachment_at_0a91e8 \
    battle_clear_nested_attachment_at_0a9228 \
    battle_initialize_global_status_at_0aa450))

$(eval $(call register_cpp_literal,Battle,battle_command_context_armcc,armcc, \
    battle_apply_participant_context_at_0cbb34 \
    battle_apply_participant_context_at_0ce034 \
    battle_apply_participant_context_at_0d59e0))

$(eval $(call register_cpp_literal,Battle,battle_initialization_armcc,armcc, \
    battle_initialize_choice_byte_at_045a4c \
    battle_initialize_slot_table_at_049f04 \
    battle_initialize_method_bytes_at_050448))

$(eval $(call register_cpp_literal,Battle,battle_guarded_dispatch_armcc,armcc, \
    battle_dispatch_flag_at_0b2ec8))

$(eval $(call register_cpp_literal,Battle,battle_buffer_cleanup_armcc,armcc, \
    battle_release_owned_buffers_at_0f68b8 \
    battle_release_owned_buffers_at_0f6974 \
    battle_release_owned_buffers_at_0f6a30 \
    battle_release_owned_buffers_at_0f6918 \
    battle_release_owned_buffers_at_0f69d4 \
    battle_release_owned_buffers_at_0f6a90 \
    battle_read_checked_table_at_053434 \
    battle_read_checked_table_at_053474))

$(eval $(call register_cpp_literal,Battle,battle_packet_lifecycle_armcc,armcc, \
    battle_close_network_owner_at_0ab0cc))

$(eval $(call register_cpp_literal,Battle,battle_resource_tables_armcc,armcc, \
    battle_close_item_manager_at_0acbdc \
    battle_delete_extended_owner_at_0f7950 \
    battle_destroy_extended_owner_at_0f79d0))

$(eval $(call register_cpp_literal,Battle,battle_scene_release_armcc,armcc, \
    battle_destroy_buffer_owner_at_026ac4 \
    battle_destroy_buffer_owner_at_027618 \
    battle_destroy_buffer_owner_at_041a00 \
    battle_delete_panel_allocation_owner_at_04a114 \
    battle_destroy_panel_allocation_owner_at_04a14c \
    battle_destroy_scene_base_owner_at_0473e8 \
    battle_destroy_scene_panel_view_at_065468 \
    battle_destroy_scene_attachment_view_at_09b7e4 \
    battle_destroy_scene_result_view_at_09edcc \
    battle_destroy_scene_input_view_at_0a16b8 \
    battle_delete_scene_responder_view_at_0a203c \
    battle_destroy_scene_child_owner_at_0a3930 \
    battle_destroy_scene_attachment_owner_at_0a408c \
    battle_delete_paired_resource_owner_at_0a4b7c \
    battle_destroy_paired_resource_owner_at_0a4bf0 \
    battle_delete_scene_listener_view_at_0a5320 \
    battle_shutdown_shared_resource_at_0b34f8))

$(eval $(call register_cpp_literal,Battle,battle_event_storage_armcc,armcc, \
    battle_is_listed_move_at_05e338))

$(eval $(call register_cpp_literal,Battle,battle_render_packets_armcc,armcc, \
    battle_enqueue_frame_packet_at_067f74))

$(eval $(call register_cpp_literal,Battle,battle_state_forward_armcc,armcc, \
    battle_select_scene_mode_at_035db0 \
    battle_clear_and_update_scene_slot_at_03a224 \
    battle_forward_scene_mode_at_03a3e4 \
    battle_initialize_scene_mode_at_03a408 \
    battle_reset_scene_mode_at_03a4a4 \
    battle_enable_scene_slot_at_03ab98 \
    battle_visit_scene_slot_at_03af10 \
    battle_reset_scene_selection_at_08afdc \
    battle_poll_scene_transition_at_08c69c \
    battle_reset_active_scene_phase_at_08d40c \
    battle_poll_scene_effect_at_08f164 \
    battle_dispatch_scene_event_at_08f970 \
    battle_dispatch_scene_event_at_08f9dc \
    battle_apply_ready_scene_mode_at_035964 \
    battle_check_ready_scene_mode_at_036d58 \
    battle_check_scene_fade_end_at_039420 \
    battle_wait_for_scene_mode_at_03a2c8 \
    battle_poll_scene_leave_at_035e80 \
    battle_initialize_scene_selection_at_035f48 \
    battle_check_scene_slot_readiness_at_03947c \
    battle_reset_scene_slot_at_039aa0 \
    battle_reset_inactive_scene_phase_at_03ab20 \
    battle_map_scene_selection_at_0385ec \
    battle_select_scene_effect_at_038a2c \
    battle_initialize_scene_resource_at_038f90 \
    battle_initialize_scene_item_ball_at_03a7f8 \
    battle_initialize_scene_effect_at_08e1c8 \
    battle_poll_scene_leave_at_08e270 \
    battle_poll_scene_leave_at_08fa84 \
    battle_set_state_at_036af4))

$(eval $(call register_cpp_literal,Battle,battle_checked_entries_armcc,armcc, \
    battle_matches_mode_selection_at_030fcc))

$(eval $(call register_cpp_literal,Battle,battle_party_records_armcc,armcc, \
    battle_read_checked_slot_flag_at_02d064 \
    battle_mark_checked_slot_at_08ed94))

$(eval $(call register_cpp_literal,Battle,battle_interface_callbacks_armcc,armcc, \
    battle_initialize_scene_view_at_0431a0))

$(eval $(call register_cpp_literal,Battle,battle_message_fields_armcc,armcc, \
    battle_expand_text_at_0ac0d4))

$(eval $(call register_cpp_literal,Battle,battle_checked_entries_armcc,armcc, \
    battle_compare_status_bytes_at_0884e4))

$(eval $(call register_cpp_literal,Battle,battle_slot_events_armcc,armcc, \
    battle_initialize_render_payload_at_0531ec))

$(eval $(call register_cpp_literal,Battle,battle_responder_view_armcc,armcc,battle_decode_choice_selector_at_069f40))

$(eval $(call register_cpp_literal,Battle,battle_local_records_armcc,armcc,battle_resolve_menu_option))

$(eval $(call register_cpp_literal,Battle,battle_state_dispatch_armcc,armcc,battle_scale_status_display))

$(eval $(call register_cpp_literal,Battle,battle_state_dispatch_armcc,armcc,battle_step_menu_carousel))
CPP_FALLTHROUGH_BODIES += battle_step_menu_carousel

$(eval $(call register_cpp_literal,Battle,battle_numerics_armcc,armcc,battle_build_projection_variants))

$(eval $(call register_cpp_literal,Battle,battle_responder_view_armcc,armcc,battle_dispatch_object_position))

$(eval $(call register_cpp_literal,Battle,battle_scene_constructor_tails_armcc,armcc,battle_initialize_position_record))

$(eval $(call register_cpp_literal,Battle,battle_local_records_armcc,armcc,battle_destroy_menu_record_array))

$(eval $(call register_cpp_literal,Battle,battle_scene_phase_armcc,armcc,battle_poll_candidate_query))

$(eval $(call register_cpp_literal,Battle,battle_state_forward_armcc,armcc,battle_start_scene_slot_transition))
$(eval $(call register_cpp_literal,Battle,battle_state_forward_armcc,armcc,battle_check_scene_option_transition))

$(eval $(call register_cpp_literal,Battle,battle_virtual_events_armcc,armcc,battle_tick_scene_view_playback))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_pack_queued_move_target))

$(eval $(call register_cpp_literal,Battle,battle_scene_updates_armcc,armcc,battle_check_scene_rule_stage))

$(eval $(call register_cpp_literal,Battle,battle_state_forward_armcc,armcc,battle_service_option_transition))

$(eval $(call register_cpp_literal,Battle,battle_state_forward_armcc,armcc,battle_service_slot_readiness))

$(eval $(call register_cpp_literal,Battle,battle_stage_updates_armcc,armcc, \
    battle_increase_stage_points \
    battle_set_converted_participant_stat))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_read_remapped_participant_property))

$(eval $(call register_cpp_literal,Battle,battle_message_reader_dispatch_armcc,armcc,battle_dispatch_compact_message_table_at_0ad3c8))

$(eval $(call register_cpp_literal,Battle,battle_local_records_armcc,armcc,battle_choice_init_switch_at_0aeeac))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_initialize_shared_party))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_update_dispatch_mode_record_at_0c5668))
$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_record_source_item_type_at_0c5c18))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_select_source_field_mode_move_at_0c7fc0))
$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_record_source_type_item_at_0c86c8))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_select_field_effect_mode_at_0cd598))
$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_load_candidate_query_at_0dac64))
$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_update_candidate_selection_at_0db308))
$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_enumerate_candidate_targets_at_0dd770))
$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc,battle_filter_candidate_targets_at_0dd950))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc, \
    battle_read_participant_stat_switch_at_09041c))

$(eval $(call register_cpp_literal,Battle,battle_message_tables_armcc,armcc, \
    battle_prepare_message_words_switch_at_064b30))

$(eval $(call register_cpp_literal,Battle,battle_slot_transition_armcc,armcc, \
    battle_switch_background_slot_switch_at_074fe4 \
    battle_switch_background_slot_switch_at_0750b8))

$(eval $(call register_cpp_literal,Battle,battle_animation_requests_armcc,armcc, \
    battle_request_scene_animation_switch_at_07b014 \
    battle_apply_scene_effort_updates_switch_at_07ba48))

$(eval $(call register_cpp_literal,Battle,battle_participant_commands_armcc,armcc, \
    battle_initialize_participant_selection_switch_at_07d3e4))

$(eval $(call register_cpp_literal,Battle,battle_damage_dispatch_armcc,armcc, \
    battle_apply_participant_condition_switch_at_07e11c))

$(eval $(call register_cpp_literal,Battle,battle_rank_events_armcc,armcc, \
    battle_dispatch_rank_prevention_message_switch_at_0849c8))

$(eval $(call register_cpp_literal,Battle,battle_move_dispatch_armcc,armcc, \
    battle_get_format_slot_mapping_switch_at_087ea8 \
    battle_get_format_slot_capacity_switch_at_087fc4))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc, \
    battle_choose_move_target_slot_switch_at_085304 \
    battle_choose_move_target_slot_switch_at_085354))

$(eval $(call register_cpp_literal,Battle,battle_scene_records_armcc,armcc, \
    battle_advance_participant_selection_switch_at_08a318 \
    battle_advance_scene_choice_switch_at_08a8e4 \
    battle_advance_paired_scene_choice_switch_at_08b0cc))

$(eval $(call register_cpp_literal,Battle,battle_scene_resources_armcc,armcc, \
    battle_scale_scene_stage_switch_at_08ba2c))

$(eval $(call register_cpp_literal,Battle,battle_move_lifecycle_armcc,armcc, \
    battle_update_scene_choice_controller_switch_at_08cb28))

$(eval $(call register_cpp_literal,Battle,battle_move_scene_armcc,armcc, battle_poll_scene_animation_full_at_08f494))

$(eval $(call register_cpp_literal,Battle,battle_queued_events_armcc,armcc, \
    battle_poll_scene_close_switch_at_09177c))

$(eval $(call register_cpp_literal,Battle,battle_queued_events_armcc,armcc, \
    battle_animate_queued_attachments_switch_at_0929fc))

$(eval $(call register_cpp_literal,Battle,battle_message_widget_armcc,armcc, \
    battle_poll_widget_archive_switch_at_098328))

$(eval $(call register_cpp_literal,Battle,battle_scene_panel_armcc,armcc, \
    battle_poll_scene_helpers_switch_at_0999c8))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc, \
    battle_queue_source_type_scaled_recovery_switch_at_0bc3e4 \
    battle_queue_source_field_type_switch_at_0c2454))

$(eval $(call register_cpp_literal,Battle,battle_move_queries_armcc,armcc, \
    battle_initialize_participant_resources_switch_at_060628))

$(eval $(call register_cpp_literal,Battle,battle_local_records_armcc,armcc, \
    battle_encode_choice_message_switch_at_063898))

$(eval $(call register_cpp_literal,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_poll_scene_actor_query_reset_switch_at_038d20 \
    battle_poll_scene_actor_configuration_switch_at_039278 \
    battle_poll_scene_transition_sequence_switch_at_039bfc))

$(eval $(call register_cpp_literal,Battle,battle_scene_target_workers_armcc,armcc, \
    battle_prepare_move_scene_targets_switch_at_037598))

$(eval $(call register_cpp_literal,Battle,battle_scene_camera_workers_armcc,armcc, \
    battle_select_camera_actor_slots_switch_at_03cb1c \
    battle_check_camera_actor_requirements_switch_at_03d334 \
    battle_check_camera_actor_requirements_switch_at_03d38c))

$(eval $(call register_cpp_literal,Battle,battle_move_target_enumeration_armcc,armcc, \
    battle_enumerate_mode_one_move_targets_switch_at_04512c \
    battle_enumerate_default_move_targets_switch_at_045574 \
    battle_enumerate_mode_three_move_targets_switch_at_045760))

$(eval $(call register_cpp_literal,Battle,battle_roster_view_messages_armcc,armcc, \
    battle_actor_attachment_position_switch_at_046bd8))

$(eval $(call register_cpp_literal,Battle,battle_action_panel_resources_armcc,armcc, \
    battle_actor_restore_presentation_switch_at_04bdfc))

$(eval $(call register_cpp_literal,Battle,battle_presentation_dispatch_armcc,armcc, \
    battle_presentation_select_manager_switch_at_04d5c8 \
    battle_presentation_register_model_switch_at_04d920 \
    battle_presentation_unregister_model_switch_at_04dc3c))

$(eval $(call register_cpp_literal,Battle,battle_actor_resource_effects_armcc,armcc, \
    battle_actor_appearance_update_switch_at_0534ec))

$(eval $(call register_cpp_literal,Battle,battle_action_model_binding_armcc,armcc, \
    battle_model_group_motion_switch_at_058910))

$(eval $(call register_cpp_literal,Battle,battle_action_camera_notices_armcc,armcc, \
    battle_actor_motion_easing_switch_at_05c1b4))

$(eval $(call register_cpp_literal,Battle,battle_formation_notices_refine_armcc,armcc, \
    battle_queue_species_form_switch_at_05e014))

$(eval $(call register_cpp_literal,Battle,battle_notification_scene_states_armcc,armcc, \
    battle_scene_notification_phase_15_switch_at_00d814 \
    battle_scene_notification_phase_14_switch_at_00da3c \
    battle_scene_select_notification_kind_switch_at_00dd24 \
    battle_scene_notification_phase_16_switch_at_00e02c \
    battle_scene_select_alternate_notice_switch_at_00e240 \
    battle_scene_choose_notice_phase_switch_at_00e3c4))

$(eval $(call register_cpp_literal,Battle,battle_controller_phases_armcc,armcc, \
    battle_controller_setup_standard_switch_at_00fa7c \
    battle_controller_setup_special_switch_at_0103d0 \
    battle_controller_setup_link_switch_at_0105b0))

$(eval $(call register_cpp_literal,Battle,battle_controller_bootstrap_armcc,armcc, \
    battle_controller_trainer_positions_switch_at_00f0e8))

$(eval $(call register_cpp_literal,Battle,battle_controller_exchange_armcc,armcc, \
    battle_controller_exchange_participants_switch_at_0118bc \
    battle_controller_exchange_opponent_records_switch_at_011e0c))

$(eval $(call register_cpp_literal,Battle,battle_controller_teardown_armcc,armcc, \
    battle_controller_shutdown_phase_switch_at_0122c4))

$(eval $(call register_cpp_literal,Battle,battle_participant_command_switch_armcc,armcc, \
    battle_dispatch_participant_command_switch_at_012b44))

$(eval $(call register_cpp_literal,Battle,battle_participant_command_helpers_armcc,armcc, \
    battle_select_command_groups_switch_at_030e1c))

$(eval $(call register_cpp_literal,Battle,battle_turn_phases_armcc,armcc, \
    battle_process_end_turn_phases_switch_at_0165b4))

$(eval $(call register_cpp_literal,Battle,battle_turn_checks_armcc,armcc, \
    battle_report_action_failure_switch_at_0174fc))

$(eval $(call register_cpp_literal,Battle,battle_turn_records_armcc,armcc, \
    battle_dispatch_turn_action_switch_at_017c94))

$(eval $(call register_cpp_literal,Battle,battle_action_effects_armcc,armcc, \
    battle_dispatch_field_notice_switch_at_018efc))

$(eval $(call register_cpp_literal,Battle,battle_move_effect_resolution_armcc,armcc, \
    battle_tick_group_conditions_switch_at_01c9f8))

$(eval $(call register_cpp_literal,Battle,battle_damage_resolution_armcc,armcc, \
    battle_resolve_group_conditions_switch_at_023f64 \
    battle_resolve_affection_recovery_switch_at_025050))

$(eval $(call register_cpp_literal,Battle,battle_item_effects_armcc,armcc, \
    battle_calculate_item_growth_switch_at_02b740))

$(eval $(call register_cpp_literal,Battle,battle_capture_effects_armcc,armcc, \
    battle_calculate_capture_result_switch_at_02c438 \
    battle_capture_ball_multiplier_switch_at_02c880))

$(eval $(call register_cpp_literal,Battle,battle_ai_conditions_armcc,armcc, \
    battle_ai_read_type_switch_at_02e1ac))

$(eval $(call register_cpp_literal,Battle,battle_scene_initialization_armcc,armcc, \
    battle_initialize_presentation_switch_at_031558))

$(eval $(call register_cpp_literal,Battle,battle_scene_intro_phases_armcc,armcc, \
    battle_poll_intro_phases_switch_at_0335c4))

$(eval $(call register_cpp_literal,Battle,battle_scene_command_refine_armcc,armcc, \
    battle_scene_transition_refined_switch_at_035acc \
    battle_poll_scene_view_mode_refined_switch_at_037de0))

$(eval $(call register_cpp_literal,Battle,battle_scene_actor_requests_armcc,armcc, \
    battle_update_selection_presentation_switch_at_0779a8))

$(eval $(call register_cpp_literal,Battle,battle_notification_presentation_armcc,armcc, \
    battle_update_notification_effect_switch_at_07737c \
    battle_update_notification_effect_switch_at_0774b0 \
    battle_update_notification_effect_switch_at_0776c4))

$(eval $(call register_cpp_literal,Battle,battle_command_selection_armcc,armcc, \
    battle_update_selected_command_switch_at_002804 \
    battle_update_move_learning_switch_at_0029bc \
    battle_update_move_selection_switch_at_002de4))

$(eval $(call register_cpp_literal,Battle,battle_command_selection_armcc,armcc, \
    battle_update_leave_selection_switch_at_0034b8 \
    battle_update_experience_switch_at_003a70))

$(eval $(call register_cpp_literal,Battle,battle_command_selection_armcc,armcc, \
    battle_update_command_dispatch_switch_at_00464c))

$(eval $(call register_cpp_literal,Battle,battle_command_selection_armcc,armcc, \
    battle_update_trainer_action_switch_at_006f00 \
    battle_update_team_outcome_switch_at_007670 \
    battle_update_intro_choice_switch_at_008d50))

$(eval $(call register_cpp_literal,Battle,battle_command_selection_armcc,armcc, \
    battle_update_scene_option_notice_switch_at_008f68 \
    battle_update_replacement_prompt_switch_at_009b80 \
    battle_update_paired_actors_switch_at_009e00))

$(eval $(call register_cpp_literal,Battle,battle_state_forward_armcc,armcc, \
    battle_service_scene_choice_switch_at_005f2c))

$(eval $(call register_cpp_literal,Battle,battle_command_selection_armcc,armcc, \
    battle_decode_candidate_switch_at_00b2f0))

$(eval $(call register_cpp_literal,Battle,battle_stage_selection_refine_armcc,armcc,battle_remaining_stage_capacity_dispatch))
