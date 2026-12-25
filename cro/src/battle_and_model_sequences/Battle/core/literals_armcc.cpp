#include "../../../battle_imports.hpp"

#include "../../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_Battle_028140[];
extern "C" unsigned char cro_address_Battle_02d050[];
extern "C" unsigned char cro_address_Battle_02d060[];
extern "C" unsigned char cro_address_Battle_03c464[];
extern "C" uint32_t cro_target_Battle_words_000ac0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Battle_release_000208(void *);
extern "C" unsigned char cro_address_Battle_03c480[];
extern "C" unsigned char cro_address_Battle_04151c[];
extern "C" unsigned char cro_address_Battle_0432c4[];
extern "C" unsigned char cro_address_Battle_045c90[];
extern "C" unsigned char cro_address_Battle_046240[];
extern "C" unsigned char cro_address_Battle_0475a4[];
extern "C" unsigned char cro_address_Battle_049af4[];
extern "C" unsigned char cro_address_Battle_049ec4[];
extern "C" unsigned char cro_address_Battle_0501d8[];
extern "C" unsigned char cro_address_Battle_053470[];
extern "C" unsigned char cro_address_Battle_0582e4[];
extern "C" unsigned char cro_address_Battle_05b11c[];
extern "C" unsigned char cro_address_Battle_05b18c[];
extern "C" unsigned char cro_address_Battle_05b1a4[];
extern "C" uint32_t cro_target_Battle_words_0006a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_05ee74[];
extern "C" uint32_t cro_target_Battle_words_0609b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_05fb30[];
extern "C" unsigned char cro_address_Battle_05fc0c[];
extern "C" unsigned char cro_address_Battle_07078c[];
extern "C" unsigned char cro_address_Battle_0784bc[];
extern "C" unsigned char cro_address_Battle_079740[];
extern "C" unsigned char cro_address_Battle_07d99c[];
extern "C" unsigned char cro_address_Battle_082c10[];
extern "C" uint32_t cro_target_Battle_words_000600(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_089c00[];
extern "C" uint32_t cro_target_Battle_words_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_08c344[];
extern "C" unsigned char cro_address_Battle_09e674[];
extern "C" unsigned char cro_address_Battle_0a9270[];
extern "C" unsigned char cro_address_Battle_0a9280[];
extern "C" unsigned char cro_address_Battle_0abb58[];
extern "C" uint32_t cro_target_Battle_words_000ea8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_0b2a64[];
extern "C" unsigned char cro_address_Battle_0b2af4[];
extern "C" unsigned char cro_address_Battle_0b2b84[];
extern "C" unsigned char cro_address_Battle_0b2bf0[];
extern "C" unsigned char cro_address_Battle_0b2c00[];
extern "C" unsigned char cro_address_Battle_0b2c7c[];
extern "C" unsigned char cro_address_Battle_0b2c8c[];
extern "C" unsigned char cro_address_Battle_0b2c9c[];
extern "C" unsigned char cro_address_Battle_0b2cac[];
extern "C" unsigned char cro_address_Battle_0b2cbc[];
extern "C" unsigned char cro_address_Battle_0b2ccc[];
extern "C" unsigned char cro_address_Battle_0b2cdc[];
extern "C" unsigned char cro_address_Battle_0b2d3c[];
extern "C" unsigned char cro_address_Battle_0b2d4c[];
extern "C" unsigned char cro_address_Battle_0b2d5c[];
extern "C" unsigned char cro_address_Battle_0b2d6c[];
extern "C" unsigned char cro_address_Battle_0b2d7c[];
extern "C" unsigned char cro_address_Battle_0b2d8c[];
extern "C" unsigned char cro_address_Battle_0b2e1c[];
extern "C" unsigned char cro_address_Battle_0b436c[];
extern "C" unsigned char cro_address_Battle_0b43dc[];
extern "C" unsigned char cro_address_Battle_0b43f0[];
extern "C" unsigned char cro_address_Battle_0b455c[];
extern "C" unsigned char cro_address_Battle_0b45a0[];
extern "C" unsigned char cro_address_Battle_0b45b4[];
extern "C" unsigned char cro_address_Battle_0b4b90[];
extern "C" unsigned char cro_address_Battle_0b650c[];
extern "C" unsigned char cro_address_Battle_0b6520[];
extern "C" unsigned char cro_address_Battle_0b6534[];
extern "C" unsigned char cro_address_Battle_0b6d7c[];
extern "C" unsigned char cro_address_Battle_0b6d90[];
extern "C" unsigned char cro_address_Battle_0b6da4[];
extern "C" unsigned char cro_address_Battle_0b6db8[];
extern "C" unsigned char cro_address_Battle_0b6dcc[];
extern "C" unsigned char cro_address_Battle_0b6de0[];
extern "C" unsigned char cro_address_Battle_0b6df4[];
extern "C" unsigned char cro_address_Battle_0b6e08[];
extern "C" unsigned char cro_address_Battle_0b6e1c[];
extern "C" unsigned char cro_address_Battle_0b6e30[];
extern "C" unsigned char cro_address_Battle_0b6e44[];
extern "C" unsigned char cro_address_Battle_0b6e58[];
extern "C" unsigned char cro_address_Battle_0b7528[];
extern "C" unsigned char cro_address_Battle_0b753c[];
extern "C" unsigned char cro_address_Battle_0b7550[];
extern "C" unsigned char cro_address_Battle_0b7564[];
extern "C" unsigned char cro_address_Battle_0b7578[];
extern "C" unsigned char cro_address_Battle_0b758c[];
extern "C" unsigned char cro_address_Battle_0b75a0[];
extern "C" unsigned char cro_address_Battle_0b75b4[];
extern "C" unsigned char cro_address_Battle_0b75c8[];
extern "C" unsigned char cro_address_Battle_0b75dc[];
extern "C" unsigned char cro_address_Battle_0b75f0[];
extern "C" unsigned char cro_address_Battle_0b7604[];
extern "C" unsigned char cro_address_Battle_0b7618[];
extern "C" unsigned char cro_address_Battle_0b762c[];
extern "C" unsigned char cro_address_Battle_0b7640[];
extern "C" unsigned char cro_address_Battle_0b7654[];
extern "C" unsigned char cro_address_Battle_0b7668[];
extern "C" unsigned char cro_address_Battle_0b767c[];
extern "C" unsigned char cro_address_Battle_0b7690[];
extern "C" unsigned char cro_address_Battle_0b76a4[];
extern "C" unsigned char cro_address_Battle_0b76b8[];
extern "C" unsigned char cro_address_Battle_0b76cc[];
extern "C" unsigned char cro_address_Battle_0b76e0[];
extern "C" unsigned char cro_address_Battle_0b76f4[];
extern "C" unsigned char cro_address_Battle_0b7708[];
extern "C" unsigned char cro_address_Battle_0b771c[];
extern "C" unsigned char cro_address_Battle_0b7f38[];
extern "C" unsigned char cro_address_Battle_0b7f4c[];
extern "C" unsigned char cro_address_Battle_0b7f60[];
extern "C" unsigned char cro_address_Battle_0b7f74[];
extern "C" unsigned char cro_address_Battle_0b7f88[];
extern "C" unsigned char cro_address_Battle_0b7f9c[];
extern "C" unsigned char cro_address_Battle_0b7fb0[];
extern "C" unsigned char cro_address_Battle_0b7fc4[];
extern "C" unsigned char cro_address_Battle_0b7fd8[];
extern "C" unsigned char cro_address_Battle_0b7fec[];
extern "C" unsigned char cro_address_Battle_0b8000[];
extern "C" unsigned char cro_address_Battle_0b8014[];
extern "C" unsigned char cro_address_Battle_0b8028[];
extern "C" unsigned char cro_address_Battle_0b803c[];
extern "C" unsigned char cro_address_Battle_0b8050[];
extern "C" unsigned char cro_address_Battle_0b8064[];
extern "C" unsigned char cro_address_Battle_0b8078[];
extern "C" unsigned char cro_address_Battle_0b808c[];
extern "C" unsigned char cro_address_Battle_0b80a0[];
extern "C" unsigned char cro_address_Battle_0b80b4[];
extern "C" unsigned char cro_address_Battle_0b80c8[];
extern "C" unsigned char cro_address_Battle_0b80dc[];
extern "C" unsigned char cro_address_Battle_0b80f0[];
extern "C" unsigned char cro_address_Battle_0b8104[];
extern "C" unsigned char cro_address_Battle_0b8118[];
extern "C" unsigned char cro_address_Battle_0b812c[];
extern "C" unsigned char cro_address_Battle_0b8140[];
extern "C" unsigned char cro_address_Battle_0b8154[];
extern "C" unsigned char cro_address_Battle_0b8168[];
extern "C" unsigned char cro_address_Battle_0b8730[];
extern "C" unsigned char cro_address_Battle_0b8744[];
extern "C" unsigned char cro_address_Battle_0b8758[];
extern "C" unsigned char cro_address_Battle_0b876c[];
extern "C" unsigned char cro_address_Battle_0b8780[];
extern "C" unsigned char cro_address_Battle_0b8794[];
extern "C" unsigned char cro_address_Battle_0b87a8[];
extern "C" unsigned char cro_address_Battle_0b87bc[];
extern "C" unsigned char cro_address_Battle_0b87d0[];
extern "C" unsigned char cro_address_Battle_0b87e4[];
extern "C" unsigned char cro_address_Battle_0b87f8[];
extern "C" unsigned char cro_address_Battle_0b880c[];
extern "C" unsigned char cro_address_Battle_0b8820[];
extern "C" unsigned char cro_address_Battle_0b8834[];
extern "C" unsigned char cro_address_Battle_0b8848[];
extern "C" unsigned char cro_address_Battle_0b885c[];
extern "C" unsigned char cro_address_Battle_0b8870[];
extern "C" unsigned char cro_address_Battle_0b8884[];
extern "C" unsigned char cro_address_Battle_0b8898[];
extern "C" unsigned char cro_address_Battle_0b88ac[];
extern "C" unsigned char cro_address_Battle_0b88c0[];
extern "C" unsigned char cro_address_Battle_0b88d4[];
extern "C" unsigned char cro_address_Battle_0b88e8[];
extern "C" unsigned char cro_address_Battle_0b88fc[];
extern "C" unsigned char cro_address_Battle_0b8910[];
extern "C" unsigned char cro_address_Battle_0b8924[];
extern "C" unsigned char cro_address_Battle_0b8938[];
extern "C" unsigned char cro_address_Battle_0b894c[];
extern "C" unsigned char cro_address_Battle_0b8960[];
extern "C" unsigned char cro_address_Battle_0b8974[];
extern "C" unsigned char cro_address_Battle_0b8988[];
extern "C" unsigned char cro_address_Battle_0b899c[];
extern "C" unsigned char cro_address_Battle_0b89b0[];
extern "C" unsigned char cro_address_Battle_0b89c4[];
extern "C" unsigned char cro_address_Battle_0b89d8[];
extern "C" unsigned char cro_address_Battle_0b89ec[];
extern "C" unsigned char cro_address_Battle_0b8fb4[];
extern "C" unsigned char cro_address_Battle_0b8fc8[];
extern "C" unsigned char cro_address_Battle_0b8fdc[];
extern "C" unsigned char cro_address_Battle_0b8ff0[];
extern "C" unsigned char cro_address_Battle_0b9004[];
extern "C" unsigned char cro_address_Battle_0b9018[];
extern "C" unsigned char cro_address_Battle_0b902c[];
extern "C" unsigned char cro_address_Battle_0b9040[];
extern "C" unsigned char cro_address_Battle_0b9054[];
extern "C" unsigned char cro_address_Battle_0b9068[];
extern "C" unsigned char cro_address_Battle_0b907c[];
extern "C" unsigned char cro_address_Battle_0b9090[];
extern "C" unsigned char cro_address_Battle_0b90a4[];
extern "C" unsigned char cro_address_Battle_0b90b8[];
extern "C" unsigned char cro_address_Battle_0b90cc[];
extern "C" unsigned char cro_address_Battle_0b90e0[];
extern "C" unsigned char cro_address_Battle_0b90f4[];
extern "C" unsigned char cro_address_Battle_0b9108[];
extern "C" unsigned char cro_address_Battle_0b911c[];
extern "C" unsigned char cro_address_Battle_0b9130[];
extern "C" unsigned char cro_address_Battle_0b9144[];
extern "C" unsigned char cro_address_Battle_0b9158[];
extern "C" unsigned char cro_address_Battle_0b916c[];
extern "C" unsigned char cro_address_Battle_0b9180[];
extern "C" unsigned char cro_address_Battle_0b9194[];
extern "C" unsigned char cro_address_Battle_0b91a8[];
extern "C" unsigned char cro_address_Battle_0b91bc[];
extern "C" unsigned char cro_address_Battle_0b91d0[];
extern "C" unsigned char cro_address_Battle_0b96c0[];
extern "C" unsigned char cro_address_Battle_0b96d4[];
extern "C" unsigned char cro_address_Battle_0b96e8[];
extern "C" unsigned char cro_address_Battle_0b96fc[];
extern "C" unsigned char cro_address_Battle_0b9710[];
extern "C" unsigned char cro_address_Battle_0b9724[];
extern "C" unsigned char cro_address_Battle_0b9738[];
extern "C" unsigned char cro_address_Battle_0b974c[];
extern "C" unsigned char cro_address_Battle_0b9760[];
extern "C" unsigned char cro_address_Battle_0b9774[];
extern "C" unsigned char cro_address_Battle_0b9788[];
extern "C" unsigned char cro_address_Battle_0b979c[];
extern "C" unsigned char cro_address_Battle_0b97b0[];
extern "C" unsigned char cro_address_Battle_0b97c4[];
extern "C" unsigned char cro_address_Battle_0b97d8[];
extern "C" unsigned char cro_address_Battle_0b97ec[];
extern "C" unsigned char cro_address_Battle_0b9800[];
extern "C" unsigned char cro_address_Battle_0b9814[];
extern "C" unsigned char cro_address_Battle_0b9828[];
extern "C" unsigned char cro_address_Battle_0b9c7c[];
extern "C" unsigned char cro_address_Battle_0b9c90[];
extern "C" unsigned char cro_address_Battle_0b9ca4[];
extern "C" unsigned char cro_address_Battle_0b9cb8[];
extern "C" unsigned char cro_address_Battle_0b9ccc[];
extern "C" unsigned char cro_address_Battle_0b9ce0[];
extern "C" unsigned char cro_address_Battle_0b9cf4[];
extern "C" unsigned char cro_address_Battle_0b9d08[];
extern "C" unsigned char cro_address_Battle_0b9d1c[];
extern "C" unsigned char cro_address_Battle_0b9d30[];
extern "C" unsigned char cro_address_Battle_0b9d44[];
extern "C" unsigned char cro_address_Battle_0b9d58[];
extern "C" unsigned char cro_address_Battle_0b9d6c[];
extern "C" unsigned char cro_address_Battle_0b9d80[];
extern "C" unsigned char cro_address_Battle_0b9d94[];
extern "C" unsigned char cro_address_Battle_0b9da8[];
extern "C" unsigned char cro_address_Battle_0b9dbc[];
extern "C" unsigned char cro_address_Battle_0b9dd0[];
extern "C" unsigned char cro_address_Battle_0b9de4[];
extern "C" unsigned char cro_address_Battle_0b9df8[];
extern "C" unsigned char cro_address_Battle_0b9e0c[];
extern "C" unsigned char cro_address_Battle_0b9e20[];
extern "C" unsigned char cro_address_Battle_0ba358[];
extern "C" unsigned char cro_address_Battle_0ba36c[];
extern "C" unsigned char cro_address_Battle_0ba380[];
extern "C" unsigned char cro_address_Battle_0ba394[];
extern "C" unsigned char cro_address_Battle_0ba3a8[];
extern "C" unsigned char cro_address_Battle_0ba3bc[];
extern "C" unsigned char cro_address_Battle_0ba6d4[];
extern "C" unsigned char cro_address_Battle_0ba6e8[];
extern "C" unsigned char cro_address_Battle_0ba6fc[];
extern "C" unsigned char cro_address_Battle_0baa4c[];
extern "C" unsigned char cro_address_Battle_0bab28[];
extern "C" unsigned char cro_address_Battle_0badf8[];
extern "C" unsigned char cro_address_Battle_0bb8fc[];
extern "C" unsigned char cro_address_Battle_0bb910[];
extern "C" unsigned char cro_address_Battle_0bb978[];
extern "C" unsigned char cro_address_Battle_0bb98c[];
extern "C" unsigned char cro_address_Battle_0bb9a0[];
extern "C" unsigned char cro_address_Battle_0bb9b4[];
extern "C" unsigned char cro_address_Battle_0bb9c8[];
extern "C" unsigned char cro_address_Battle_0bba20[];
extern "C" unsigned char cro_address_Battle_0bba34[];
extern "C" unsigned char cro_address_Battle_0bba48[];
extern "C" unsigned char cro_address_Battle_0bba5c[];
extern "C" unsigned char cro_address_Battle_0bba70[];
extern "C" unsigned char cro_address_Battle_0bba84[];
extern "C" unsigned char cro_address_Battle_0bba98[];
extern "C" unsigned char cro_address_Battle_0bbaf0[];
extern "C" unsigned char cro_address_Battle_0bbb04[];
extern "C" unsigned char cro_address_Battle_0bbc64[];
extern "C" unsigned char cro_address_Battle_0bbc78[];
extern "C" unsigned char cro_address_Battle_0bbf94[];
extern "C" unsigned char cro_address_Battle_0bcce0[];
extern "C" unsigned char cro_address_Battle_0bccf4[];
extern "C" unsigned char cro_address_Battle_0bcd08[];
extern "C" unsigned char cro_address_Battle_0bcd1c[];
extern "C" unsigned char cro_address_Battle_0bcd30[];
extern "C" unsigned char cro_address_Battle_0bcd44[];
extern "C" unsigned char cro_address_Battle_0bcd58[];
extern "C" unsigned char cro_address_Battle_0bcd6c[];
extern "C" unsigned char cro_address_Battle_0bcd80[];
extern "C" unsigned char cro_address_Battle_0bcd94[];
extern "C" unsigned char cro_address_Battle_0bcda8[];
extern "C" unsigned char cro_address_Battle_0bcdbc[];
extern "C" unsigned char cro_address_Battle_0bcdd0[];
extern "C" unsigned char cro_address_Battle_0bcde4[];
extern "C" unsigned char cro_address_Battle_0bcdf8[];
extern "C" unsigned char cro_address_Battle_0bce0c[];
extern "C" unsigned char cro_address_Battle_0bce20[];
extern "C" unsigned char cro_address_Battle_0bce34[];
extern "C" unsigned char cro_address_Battle_0bce48[];
extern "C" unsigned char cro_address_Battle_0bce5c[];
extern "C" unsigned char cro_address_Battle_0bce70[];
extern "C" unsigned char cro_address_Battle_0bce84[];
extern "C" unsigned char cro_address_Battle_0bce98[];
extern "C" unsigned char cro_address_Battle_0bceac[];
extern "C" unsigned char cro_address_Battle_0bcec0[];
extern "C" unsigned char cro_address_Battle_0bced4[];
extern "C" unsigned char cro_address_Battle_0bcee8[];
extern "C" unsigned char cro_address_Battle_0bcefc[];
extern "C" unsigned char cro_address_Battle_0bcf10[];
extern "C" unsigned char cro_address_Battle_0bcf24[];
extern "C" unsigned char cro_address_Battle_0bcf38[];
extern "C" unsigned char cro_address_Battle_0bcf4c[];
extern "C" unsigned char cro_address_Battle_0bcf60[];
extern "C" unsigned char cro_address_Battle_0bcf74[];
extern "C" unsigned char cro_address_Battle_0bcf88[];
extern "C" unsigned char cro_address_Battle_0bcf9c[];
extern "C" unsigned char cro_address_Battle_0bcfb0[];
extern "C" unsigned char cro_address_Battle_0bcfc4[];
extern "C" unsigned char cro_address_Battle_0bcfd8[];
extern "C" unsigned char cro_address_Battle_0bcfec[];
extern "C" unsigned char cro_address_Battle_0bd000[];
extern "C" unsigned char cro_address_Battle_0bd014[];
extern "C" unsigned char cro_address_Battle_0bd028[];
extern "C" unsigned char cro_address_Battle_0bd03c[];
extern "C" unsigned char cro_address_Battle_0bd050[];
extern "C" unsigned char cro_address_Battle_0bd064[];
extern "C" unsigned char cro_address_Battle_0bd078[];
extern "C" unsigned char cro_address_Battle_0bd08c[];
extern "C" unsigned char cro_address_Battle_0bd0a0[];
extern "C" unsigned char cro_address_Battle_0bd0b4[];
extern "C" unsigned char cro_address_Battle_0bd0c8[];
extern "C" unsigned char cro_address_Battle_0bd0dc[];
extern "C" unsigned char cro_address_Battle_0bd0f0[];
extern "C" unsigned char cro_address_Battle_0bd104[];
extern "C" unsigned char cro_address_Battle_0bd118[];
extern "C" unsigned char cro_address_Battle_0bd12c[];
extern "C" unsigned char cro_address_Battle_0bd140[];
extern "C" unsigned char cro_address_Battle_0bd154[];
extern "C" unsigned char cro_address_Battle_0bd168[];
extern "C" unsigned char cro_address_Battle_0bd17c[];
extern "C" unsigned char cro_address_Battle_0bd190[];
extern "C" unsigned char cro_address_Battle_0bd1a4[];
extern "C" unsigned char cro_address_Battle_0bd1b8[];
extern "C" unsigned char cro_address_Battle_0bd1cc[];
extern "C" unsigned char cro_address_Battle_0bd1e0[];
extern "C" unsigned char cro_address_Battle_0bd1f4[];
extern "C" unsigned char cro_address_Battle_0bd208[];
extern "C" unsigned char cro_address_Battle_0bd21c[];
extern "C" unsigned char cro_address_Battle_0bd230[];
extern "C" unsigned char cro_address_Battle_0bd244[];
extern "C" unsigned char cro_address_Battle_0bd258[];
extern "C" unsigned char cro_address_Battle_0bd26c[];
extern "C" unsigned char cro_address_Battle_0bd280[];
extern "C" unsigned char cro_address_Battle_0bd294[];
extern "C" unsigned char cro_address_Battle_0bd2a8[];
extern "C" unsigned char cro_address_Battle_0bd2bc[];
extern "C" unsigned char cro_address_Battle_0bd2d0[];
extern "C" unsigned char cro_address_Battle_0bd2e4[];
extern "C" unsigned char cro_address_Battle_0bd2f8[];
extern "C" unsigned char cro_address_Battle_0bd30c[];
extern "C" unsigned char cro_address_Battle_0bd320[];
extern "C" unsigned char cro_address_Battle_0bd334[];
extern "C" unsigned char cro_address_Battle_0bd348[];
extern "C" unsigned char cro_address_Battle_0bd35c[];
extern "C" unsigned char cro_address_Battle_0bd370[];
extern "C" unsigned char cro_address_Battle_0bd384[];
extern "C" unsigned char cro_address_Battle_0bd398[];
extern "C" unsigned char cro_address_Battle_0bd3ac[];
extern "C" unsigned char cro_address_Battle_0bd3c0[];
extern "C" unsigned char cro_address_Battle_0bd3d4[];
extern "C" unsigned char cro_address_Battle_0bd484[];
extern "C" unsigned char cro_address_Battle_0bd498[];
extern "C" unsigned char cro_address_Battle_0bd4ac[];
extern "C" unsigned char cro_address_Battle_0bd4c0[];
extern "C" unsigned char cro_address_Battle_0bd4d4[];
extern "C" unsigned char cro_address_Battle_0bd4e8[];
extern "C" unsigned char cro_address_Battle_0bd4fc[];
extern "C" unsigned char cro_address_Battle_0bd510[];
extern "C" unsigned char cro_address_Battle_0bd524[];
extern "C" unsigned char cro_address_Battle_0bd538[];
extern "C" unsigned char cro_address_Battle_0bd54c[];
extern "C" unsigned char cro_address_Battle_0bd560[];
extern "C" unsigned char cro_address_Battle_0bd574[];
extern "C" unsigned char cro_address_Battle_0bd588[];
extern "C" unsigned char cro_address_Battle_0bd59c[];
extern "C" unsigned char cro_address_Battle_0bd5b0[];
extern "C" unsigned char cro_address_Battle_0bd5c4[];
extern "C" unsigned char cro_address_Battle_0bd5d8[];
extern "C" unsigned char cro_address_Battle_0bd5ec[];
extern "C" unsigned char cro_address_Battle_0bd600[];
extern "C" unsigned char cro_address_Battle_0bd614[];
extern "C" unsigned char cro_address_Battle_0bd628[];
extern "C" unsigned char cro_address_Battle_0bd63c[];
extern "C" unsigned char cro_address_Battle_0bd650[];
extern "C" unsigned char cro_address_Battle_0bd664[];
extern "C" unsigned char cro_address_Battle_0bd678[];
extern "C" unsigned char cro_address_Battle_0bd68c[];
extern "C" unsigned char cro_address_Battle_0bd6a0[];
extern "C" unsigned char cro_address_Battle_0bd6b4[];
extern "C" unsigned char cro_address_Battle_0bd6c8[];
extern "C" unsigned char cro_address_Battle_0bd6dc[];
extern "C" unsigned char cro_address_Battle_0bd6f0[];
extern "C" unsigned char cro_address_Battle_0bd704[];
extern "C" unsigned char cro_address_Battle_0bd718[];
extern "C" unsigned char cro_address_Battle_0bd72c[];
extern "C" unsigned char cro_address_Battle_0bd740[];
extern "C" unsigned char cro_address_Battle_0bd754[];
extern "C" unsigned char cro_address_Battle_0bd768[];
extern "C" unsigned char cro_address_Battle_0bd77c[];
extern "C" unsigned char cro_address_Battle_0bd790[];
extern "C" unsigned char cro_address_Battle_0bd7a4[];
extern "C" unsigned char cro_address_Battle_0bd7b8[];
extern "C" unsigned char cro_address_Battle_0bd7cc[];
extern "C" unsigned char cro_address_Battle_0bd7e0[];
extern "C" unsigned char cro_address_Battle_0bd7f4[];
extern "C" unsigned char cro_address_Battle_0bd808[];
extern "C" unsigned char cro_address_Battle_0bd81c[];
extern "C" unsigned char cro_address_Battle_0bd830[];
extern "C" unsigned char cro_address_Battle_0bd844[];
extern "C" unsigned char cro_address_Battle_0bd858[];
extern "C" unsigned char cro_address_Battle_0bd86c[];
extern "C" unsigned char cro_address_Battle_0bd880[];
extern "C" unsigned char cro_address_Battle_0bd894[];
extern "C" unsigned char cro_address_Battle_0bd8a8[];
extern "C" unsigned char cro_address_Battle_0bd8bc[];
extern "C" unsigned char cro_address_Battle_0bd8d0[];
extern "C" unsigned char cro_address_Battle_0bd8e4[];
extern "C" unsigned char cro_address_Battle_0bd8f8[];
extern "C" unsigned char cro_address_Battle_0be120[];
extern "C" unsigned char cro_address_Battle_0be134[];
extern "C" unsigned char cro_address_Battle_0be148[];
extern "C" unsigned char cro_address_Battle_0be15c[];
extern "C" unsigned char cro_address_Battle_0be170[];
extern "C" unsigned char cro_address_Battle_0be184[];
extern "C" unsigned char cro_address_Battle_0be198[];
extern "C" unsigned char cro_address_Battle_0be1ac[];
extern "C" unsigned char cro_address_Battle_0be1c0[];
extern "C" unsigned char cro_address_Battle_0be1d4[];
extern "C" unsigned char cro_address_Battle_0be1e8[];
extern "C" unsigned char cro_address_Battle_0be1fc[];
extern "C" unsigned char cro_address_Battle_0be210[];
extern "C" unsigned char cro_address_Battle_0be224[];
extern "C" unsigned char cro_address_Battle_0be238[];
extern "C" unsigned char cro_address_Battle_0be24c[];
extern "C" unsigned char cro_address_Battle_0be260[];
extern "C" unsigned char cro_address_Battle_0be274[];
extern "C" unsigned char cro_address_Battle_0be288[];
extern "C" unsigned char cro_address_Battle_0be29c[];
extern "C" unsigned char cro_address_Battle_0be2b0[];
extern "C" unsigned char cro_address_Battle_0be2c4[];
extern "C" unsigned char cro_address_Battle_0be2d8[];
extern "C" unsigned char cro_address_Battle_0be2ec[];
extern "C" unsigned char cro_address_Battle_0be300[];
extern "C" unsigned char cro_address_Battle_0be314[];
extern "C" unsigned char cro_address_Battle_0be328[];
extern "C" unsigned char cro_address_Battle_0be33c[];
extern "C" unsigned char cro_address_Battle_0be350[];
extern "C" unsigned char cro_address_Battle_0be364[];
extern "C" unsigned char cro_address_Battle_0be378[];
extern "C" unsigned char cro_address_Battle_0be38c[];
extern "C" unsigned char cro_address_Battle_0be3a0[];
extern "C" unsigned char cro_address_Battle_0be3b4[];
extern "C" unsigned char cro_address_Battle_0be3c8[];
extern "C" unsigned char cro_address_Battle_0be3dc[];
extern "C" unsigned char cro_address_Battle_0be3f0[];
extern "C" unsigned char cro_address_Battle_0be404[];
extern "C" unsigned char cro_address_Battle_0be418[];
extern "C" unsigned char cro_address_Battle_0be42c[];
extern "C" unsigned char cro_address_Battle_0be440[];
extern "C" unsigned char cro_address_Battle_0be454[];
extern "C" unsigned char cro_address_Battle_0be468[];
extern "C" unsigned char cro_address_Battle_0be47c[];
extern "C" unsigned char cro_address_Battle_0be490[];
extern "C" unsigned char cro_address_Battle_0be4a4[];
extern "C" unsigned char cro_address_Battle_0be4b8[];
extern "C" unsigned char cro_address_Battle_0be4cc[];
extern "C" unsigned char cro_address_Battle_0be4e0[];
extern "C" unsigned char cro_address_Battle_0bf558[];
extern "C" unsigned char cro_address_Battle_0bf56c[];
extern "C" unsigned char cro_address_Battle_0bf580[];
extern "C" unsigned char cro_address_Battle_0bf594[];
extern "C" unsigned char cro_address_Battle_0bf5a8[];
extern "C" unsigned char cro_address_Battle_0bf5bc[];
extern "C" unsigned char cro_address_Battle_0bf5d0[];
extern "C" unsigned char cro_address_Battle_0bf5e4[];
extern "C" unsigned char cro_address_Battle_0bf5f8[];
extern "C" unsigned char cro_address_Battle_0bf60c[];
extern "C" unsigned char cro_address_Battle_0bf620[];
extern "C" unsigned char cro_address_Battle_0bf634[];
extern "C" unsigned char cro_address_Battle_0bf648[];
extern "C" unsigned char cro_address_Battle_0bf65c[];
extern "C" unsigned char cro_address_Battle_0bf670[];
extern "C" unsigned char cro_address_Battle_0bf684[];
extern "C" unsigned char cro_address_Battle_0bf698[];
extern "C" unsigned char cro_address_Battle_0bf6ac[];
extern "C" unsigned char cro_address_Battle_0bf6c0[];
extern "C" unsigned char cro_address_Battle_0bf6d4[];
extern "C" unsigned char cro_address_Battle_0bf6e8[];
extern "C" unsigned char cro_address_Battle_0bf6fc[];
extern "C" unsigned char cro_address_Battle_0bf710[];
extern "C" unsigned char cro_address_Battle_0bf724[];
extern "C" unsigned char cro_address_Battle_0bf738[];
extern "C" unsigned char cro_address_Battle_0bf74c[];
extern "C" unsigned char cro_address_Battle_0c02d8[];
extern "C" unsigned char cro_address_Battle_0c02ec[];
extern "C" unsigned char cro_address_Battle_0c0300[];
extern "C" unsigned char cro_address_Battle_0c0314[];
extern "C" unsigned char cro_address_Battle_0c0328[];
extern "C" unsigned char cro_address_Battle_0c033c[];
extern "C" unsigned char cro_address_Battle_0c0350[];
extern "C" unsigned char cro_address_Battle_0c0364[];
extern "C" unsigned char cro_address_Battle_0c0378[];
extern "C" unsigned char cro_address_Battle_0c038c[];
extern "C" unsigned char cro_address_Battle_0c03a0[];
extern "C" unsigned char cro_address_Battle_0c03b4[];
extern "C" unsigned char cro_address_Battle_0c03c8[];
extern "C" unsigned char cro_address_Battle_0c03dc[];
extern "C" unsigned char cro_address_Battle_0c03f0[];
extern "C" unsigned char cro_address_Battle_0c0404[];
extern "C" unsigned char cro_address_Battle_0c0418[];
extern "C" unsigned char cro_address_Battle_0c042c[];
extern "C" unsigned char cro_address_Battle_0c17d4[];
extern "C" unsigned char cro_address_Battle_0c17e8[];
extern "C" unsigned char cro_address_Battle_0c17fc[];
extern "C" unsigned char cro_address_Battle_0c1810[];
extern "C" unsigned char cro_address_Battle_0c1824[];
extern "C" unsigned char cro_address_Battle_0c1838[];
extern "C" unsigned char cro_address_Battle_0c184c[];
extern "C" unsigned char cro_address_Battle_0c1860[];
extern "C" unsigned char cro_address_Battle_0c1874[];
extern "C" unsigned char cro_address_Battle_0c1888[];
extern "C" unsigned char cro_address_Battle_0c189c[];
extern "C" unsigned char cro_address_Battle_0c18b0[];
extern "C" unsigned char cro_address_Battle_0c3c30[];
extern "C" unsigned char cro_address_Battle_0c3c44[];
extern "C" unsigned char cro_address_Battle_0c3c58[];
extern "C" unsigned char cro_address_Battle_0c3c6c[];
extern "C" unsigned char cro_address_Battle_0c55e8[];
extern "C" unsigned char cro_address_Battle_0c55fc[];
extern "C" unsigned char cro_address_Battle_0c5610[];
extern "C" unsigned char cro_address_Battle_0c63dc[];
extern "C" unsigned char cro_address_Battle_0cec20[];
extern "C" unsigned char cro_address_Battle_0cec34[];
extern "C" unsigned char cro_address_Battle_0cec48[];
extern "C" unsigned char cro_address_Battle_0cec5c[];
extern "C" unsigned char cro_address_Battle_0cec70[];
extern "C" unsigned char cro_address_Battle_0cec84[];
extern "C" unsigned char cro_address_Battle_0cec98[];
extern "C" unsigned char cro_address_Battle_0cecac[];
extern "C" unsigned char cro_address_Battle_0cecc0[];
extern "C" unsigned char cro_address_Battle_0cecd4[];
extern "C" unsigned char cro_address_Battle_0cece8[];
extern "C" unsigned char cro_address_Battle_0cecfc[];
extern "C" unsigned char cro_address_Battle_0ced10[];
extern "C" unsigned char cro_address_Battle_0ced24[];
extern "C" unsigned char cro_address_Battle_0ced38[];
extern "C" unsigned char cro_address_Battle_0ced4c[];
extern "C" unsigned char cro_address_Battle_0ced60[];
extern "C" unsigned char cro_address_Battle_0ced74[];
extern "C" unsigned char cro_address_Battle_0cedf0[];
extern "C" unsigned char cro_address_Battle_0cee54[];
extern "C" unsigned char cro_address_Battle_0cee68[];
extern "C" unsigned char cro_address_Battle_0cee7c[];
extern "C" unsigned char cro_address_Battle_0cee90[];
extern "C" unsigned char cro_address_Battle_0ceea4[];
extern "C" unsigned char cro_address_Battle_0ceebc[];
extern "C" unsigned char cro_address_Battle_0cf05c[];
extern "C" unsigned char cro_address_Battle_0d1f18[];
extern "C" unsigned char cro_address_Battle_0d2b3c[];
extern "C" unsigned char cro_address_Battle_0d2b50[];
extern "C" unsigned char cro_address_Battle_0d2b64[];
extern "C" unsigned char cro_address_Battle_0d2b78[];
extern "C" unsigned char cro_address_Battle_0d2b8c[];
extern "C" unsigned char cro_address_Battle_0d2ba0[];
extern "C" unsigned char cro_address_Battle_0d2bb4[];
extern "C" unsigned char cro_address_Battle_0d2bc8[];
extern "C" unsigned char cro_address_Battle_0d2bdc[];
extern "C" unsigned char cro_address_Battle_0d3528[];
extern "C" unsigned char cro_address_Battle_0d353c[];
extern "C" unsigned char cro_address_Battle_0d3550[];
extern "C" unsigned char cro_address_Battle_0d3564[];
extern "C" unsigned char cro_address_Battle_0d3578[];
extern "C" unsigned char cro_address_Battle_0d358c[];
extern "C" unsigned char cro_address_Battle_0d35a0[];
extern "C" unsigned char cro_address_Battle_0d35b4[];
extern "C" unsigned char cro_address_Battle_0d35c8[];
extern "C" unsigned char cro_address_Battle_0d35dc[];
extern "C" unsigned char cro_address_Battle_0d35f0[];
extern "C" unsigned char cro_address_Battle_0d3604[];
extern "C" unsigned char cro_address_Battle_0d3618[];
extern "C" unsigned char cro_address_Battle_0d362c[];
extern "C" unsigned char cro_address_Battle_0d3640[];
extern "C" unsigned char cro_address_Battle_0d3654[];
extern "C" unsigned char cro_address_Battle_0d3668[];
extern "C" unsigned char cro_address_Battle_0d367c[];
extern "C" unsigned char cro_address_Battle_0d3690[];
extern "C" unsigned char cro_address_Battle_0d36a4[];
extern "C" unsigned char cro_address_Battle_0d36b8[];
extern "C" unsigned char cro_address_Battle_0d36cc[];
extern "C" unsigned char cro_address_Battle_0d36e0[];
extern "C" unsigned char cro_address_Battle_0d36f4[];
extern "C" unsigned char cro_address_Battle_0d3708[];
extern "C" unsigned char cro_address_Battle_0d371c[];
extern "C" unsigned char cro_address_Battle_0d3730[];
extern "C" unsigned char cro_address_Battle_0d3ff4[];
extern "C" unsigned char cro_address_Battle_0d4008[];
extern "C" unsigned char cro_address_Battle_0d401c[];
extern "C" unsigned char cro_address_Battle_0d4034[];
extern "C" unsigned char cro_address_Battle_0d4048[];
extern "C" unsigned char cro_address_Battle_0d405c[];
extern "C" unsigned char cro_address_Battle_0d4074[];
extern "C" unsigned char cro_address_Battle_0d4088[];
extern "C" unsigned char cro_address_Battle_0d409c[];
extern "C" unsigned char cro_address_Battle_0d40b0[];
extern "C" unsigned char cro_address_Battle_0d40c4[];
extern "C" unsigned char cro_address_Battle_0d40d8[];
extern "C" unsigned char cro_address_Battle_0d40ec[];
extern "C" unsigned char cro_address_Battle_0d4100[];
extern "C" unsigned char cro_address_Battle_0d4114[];
extern "C" unsigned char cro_address_Battle_0d4128[];
extern "C" unsigned char cro_address_Battle_0d413c[];
extern "C" unsigned char cro_address_Battle_0d4150[];
extern "C" unsigned char cro_address_Battle_0d4164[];
extern "C" unsigned char cro_address_Battle_0d4178[];
extern "C" unsigned char cro_address_Battle_0d418c[];
extern "C" unsigned char cro_address_Battle_0d41a0[];
extern "C" unsigned char cro_address_Battle_0d41b4[];
extern "C" unsigned char cro_address_Battle_0d41c8[];
extern "C" unsigned char cro_address_Battle_0d41dc[];
extern "C" unsigned char cro_address_Battle_0d41f0[];
extern "C" unsigned char cro_address_Battle_0d4204[];
extern "C" unsigned char cro_address_Battle_0d47fc[];
extern "C" unsigned char cro_address_Battle_0d4810[];
extern "C" unsigned char cro_address_Battle_0d4824[];
extern "C" unsigned char cro_address_Battle_0d4838[];
extern "C" unsigned char cro_address_Battle_0d484c[];
extern "C" unsigned char cro_address_Battle_0d4860[];
extern "C" unsigned char cro_address_Battle_0d4874[];
extern "C" unsigned char cro_address_Battle_0d4888[];
extern "C" unsigned char cro_address_Battle_0d489c[];
extern "C" unsigned char cro_address_Battle_0d48b0[];
extern "C" unsigned char cro_address_Battle_0d48c4[];
extern "C" unsigned char cro_address_Battle_0d48d8[];
extern "C" unsigned char cro_address_Battle_0d48ec[];
extern "C" unsigned char cro_address_Battle_0d4900[];
extern "C" unsigned char cro_address_Battle_0d4914[];
extern "C" unsigned char cro_address_Battle_0d4928[];
extern "C" unsigned char cro_address_Battle_0d493c[];
extern "C" unsigned char cro_address_Battle_0d4950[];
extern "C" unsigned char cro_address_Battle_0d4964[];
extern "C" unsigned char cro_address_Battle_0d4978[];
extern "C" unsigned char cro_address_Battle_0d498c[];
extern "C" unsigned char cro_address_Battle_0d49a0[];
extern "C" unsigned char cro_address_Battle_0d49b4[];
extern "C" unsigned char cro_address_Battle_0d49c8[];
extern "C" unsigned char cro_address_Battle_0d49dc[];
extern "C" unsigned char cro_address_Battle_0d49f0[];
extern "C" unsigned char cro_address_Battle_0d4a04[];
extern "C" unsigned char cro_address_Battle_0d4a18[];
extern "C" unsigned char cro_address_Battle_0d4a2c[];
extern "C" unsigned char cro_address_Battle_0d4a40[];
extern "C" unsigned char cro_address_Battle_0d4a54[];
extern "C" unsigned char cro_address_Battle_0d4a68[];
extern "C" unsigned char cro_address_Battle_0d4a7c[];
extern "C" unsigned char cro_address_Battle_0d4a90[];
extern "C" unsigned char cro_address_Battle_0d521c[];
extern "C" unsigned char cro_address_Battle_0d5230[];
extern "C" unsigned char cro_address_Battle_0d5244[];
extern "C" unsigned char cro_address_Battle_0d5258[];
extern "C" unsigned char cro_address_Battle_0d526c[];
extern "C" unsigned char cro_address_Battle_0d5280[];
extern "C" unsigned char cro_address_Battle_0d5294[];
extern "C" unsigned char cro_address_Battle_0d52a8[];
extern "C" unsigned char cro_address_Battle_0d52bc[];
extern "C" unsigned char cro_address_Battle_0d52d0[];
extern "C" unsigned char cro_address_Battle_0d52e4[];
extern "C" unsigned char cro_address_Battle_0d52f8[];
extern "C" unsigned char cro_address_Battle_0d530c[];
extern "C" unsigned char cro_address_Battle_0d5320[];
extern "C" unsigned char cro_address_Battle_0d5334[];
extern "C" unsigned char cro_address_Battle_0d5348[];
extern "C" unsigned char cro_address_Battle_0d535c[];
extern "C" unsigned char cro_address_Battle_0d5370[];
extern "C" unsigned char cro_address_Battle_0d5384[];
extern "C" unsigned char cro_address_Battle_0d5398[];
extern "C" unsigned char cro_address_Battle_0d53ac[];
extern "C" unsigned char cro_address_Battle_0d53c0[];
extern "C" unsigned char cro_address_Battle_0d53d4[];
extern "C" unsigned char cro_address_Battle_0d53e8[];
extern "C" unsigned char cro_address_Battle_0d53fc[];
extern "C" unsigned char cro_address_Battle_0d5410[];
extern "C" unsigned char cro_address_Battle_0d5424[];
extern "C" unsigned char cro_address_Battle_0d5438[];
extern "C" unsigned char cro_address_Battle_0d544c[];
extern "C" unsigned char cro_address_Battle_0d5460[];
extern "C" unsigned char cro_address_Battle_0d5474[];
extern "C" unsigned char cro_address_Battle_0d5488[];
extern "C" unsigned char cro_address_Battle_0d549c[];
extern "C" unsigned char cro_address_Battle_0d5bc0[];
extern "C" unsigned char cro_address_Battle_0d5bd4[];
extern "C" unsigned char cro_address_Battle_0d5be8[];
extern "C" unsigned char cro_address_Battle_0d5bfc[];
extern "C" unsigned char cro_address_Battle_0d5c10[];
extern "C" unsigned char cro_address_Battle_0d5c24[];
extern "C" unsigned char cro_address_Battle_0d5c38[];
extern "C" unsigned char cro_address_Battle_0d5c4c[];
extern "C" unsigned char cro_address_Battle_0d5c60[];
extern "C" unsigned char cro_address_Battle_0d5c74[];
extern "C" unsigned char cro_address_Battle_0d5c88[];
extern "C" unsigned char cro_address_Battle_0d5c9c[];
extern "C" unsigned char cro_address_Battle_0d5cb0[];
extern "C" unsigned char cro_address_Battle_0d5cc4[];
extern "C" unsigned char cro_address_Battle_0d5cd8[];
extern "C" unsigned char cro_address_Battle_0d5cec[];
extern "C" unsigned char cro_address_Battle_0d5d00[];
extern "C" unsigned char cro_address_Battle_0d5d14[];
extern "C" unsigned char cro_address_Battle_0d5d28[];
extern "C" unsigned char cro_address_Battle_0d5d3c[];
extern "C" unsigned char cro_address_Battle_0d5d50[];
extern "C" unsigned char cro_address_Battle_0d5d64[];
extern "C" unsigned char cro_address_Battle_0d5d78[];
extern "C" unsigned char cro_address_Battle_0d5d8c[];
extern "C" unsigned char cro_address_Battle_0d5da0[];
extern "C" unsigned char cro_address_Battle_0d5db4[];
extern "C" unsigned char cro_address_Battle_0d5dc8[];
extern "C" unsigned char cro_address_Battle_0d5ddc[];
extern "C" unsigned char cro_address_Battle_0d5df0[];
extern "C" unsigned char cro_address_Battle_0d5e04[];
extern "C" unsigned char cro_address_Battle_0d5e18[];
extern "C" unsigned char cro_address_Battle_0d5e2c[];
extern "C" unsigned char cro_address_Battle_0d5e40[];
extern "C" unsigned char cro_address_Battle_0d6744[];
extern "C" unsigned char cro_address_Battle_0d6758[];
extern "C" unsigned char cro_address_Battle_0d676c[];
extern "C" unsigned char cro_address_Battle_0d6780[];
extern "C" unsigned char cro_address_Battle_0d6794[];
extern "C" unsigned char cro_address_Battle_0d67a8[];
extern "C" unsigned char cro_address_Battle_0d67bc[];
extern "C" unsigned char cro_address_Battle_0d67d0[];
extern "C" unsigned char cro_address_Battle_0d67e4[];
extern "C" unsigned char cro_address_Battle_0d67f8[];
extern "C" unsigned char cro_address_Battle_0d680c[];
extern "C" unsigned char cro_address_Battle_0d6820[];
extern "C" unsigned char cro_address_Battle_0d6834[];
extern "C" unsigned char cro_address_Battle_0d6848[];
extern "C" unsigned char cro_address_Battle_0d685c[];
extern "C" unsigned char cro_address_Battle_0d6870[];
extern "C" unsigned char cro_address_Battle_0d6884[];
extern "C" unsigned char cro_address_Battle_0d6898[];
extern "C" unsigned char cro_address_Battle_0d68ac[];
extern "C" unsigned char cro_address_Battle_0d68c0[];
extern "C" unsigned char cro_address_Battle_0d70b8[];
extern "C" unsigned char cro_address_Battle_0d70cc[];
extern "C" unsigned char cro_address_Battle_0d70e0[];
extern "C" unsigned char cro_address_Battle_0d70f4[];
extern "C" unsigned char cro_address_Battle_0d7108[];
extern "C" unsigned char cro_address_Battle_0d711c[];
extern "C" unsigned char cro_address_Battle_0d7130[];
extern "C" unsigned char cro_address_Battle_0d7144[];
extern "C" unsigned char cro_address_Battle_0d7158[];
extern "C" unsigned char cro_address_Battle_0d716c[];
extern "C" unsigned char cro_address_Battle_0d7180[];
extern "C" unsigned char cro_address_Battle_0d7194[];
extern "C" unsigned char cro_address_Battle_0d71a8[];
extern "C" unsigned char cro_address_Battle_0d7b60[];
extern "C" unsigned char cro_address_Battle_0d7b74[];
extern "C" unsigned char cro_address_Battle_0d7b88[];
extern "C" unsigned char cro_address_Battle_0d7b9c[];
extern "C" unsigned char cro_address_Battle_0d7bb0[];
extern "C" unsigned char cro_address_Battle_0d7bc4[];
extern "C" unsigned char cro_address_Battle_0d7bd8[];
extern "C" unsigned char cro_address_Battle_0d7bec[];
extern "C" unsigned char cro_address_Battle_0d8814[];
extern "C" unsigned char cro_address_Battle_0d8828[];
extern "C" unsigned char cro_address_Battle_0d8cdc[];
extern "C" unsigned char cro_address_Battle_0daa84[];

// CRO file offset 0x28128, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_028128(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_028140);
    return first;
}

// CRO file offset 0x2d044, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_02d044(uint32_t, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_02d050)), 0);
    return loaded_1;
}

// CRO file offset 0x2d054, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_02d054(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_02d060)), 4) = first;
    return first;
}

// CRO file offset 0x3c448, including its literal pool.
extern "C" void battle_initialize_and_forward_write_at_03c448(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_03c464);
    uint32_t result_3 = cro_target_Battle_words_000ac0((first + 0x2c4u), reinterpret_cast<uintptr_t>(cro_address_Battle_03c464), third, fourth);
    cro_target_Battle_release_000208(reinterpret_cast<void *>((result_3 - 0x2c4u)));
}

// CRO file offset 0x3c468, including its literal pool.
extern "C" uint32_t battle_destroy_view_system_bin_linker(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_03c480);
    uint32_t result_3 = cro_target_Battle_words_000ac0((first + 0x2c4u), reinterpret_cast<uintptr_t>(cro_address_Battle_03c480), third, fourth);
    return (result_3 - 0x2c4u);
}

// CRO file offset 0x414f8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0414f8(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_04151c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 4) = second;
    return first;
}

// CRO file offset 0x432ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0432ac(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0432c4);
    return first;
}

// CRO file offset 0x45c78, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_045c78(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_045c90);
    return first;
}

// CRO file offset 0x46220, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_046220(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_046240);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = third;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = fourth;
    return first;
}

// CRO file offset 0x47590, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_047590(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0475a4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0x4040404u;
    return first;
}

// CRO file offset 0x49adc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_049adc(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_049af4);
    return first;
}

// CRO file offset 0x49eb0, including its literal pool.
extern "C" void battle_write_fields_write_at_049eb0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_049ec4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
}

// CRO file offset 0x501b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0501b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0501d8);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    return first;
}

// CRO file offset 0x53464, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_053464(uint32_t, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_053470)), 0);
    return loaded_1;
}

// CRO file offset 0x582d0, including its literal pool.
extern "C" void battle_write_fields_write_at_0582d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0582e4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
}

// CRO file offset 0x5b0f0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_05b0f0(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_05b11c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(second), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = loaded_2;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(second), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = loaded_4;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(second), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = loaded_6;
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(second), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = loaded_8;
    return first;
}

// CRO file offset 0x5b174, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_05b174(uint32_t, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_05b18c)), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_05b18c)), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_05b18c)), 8) = 0u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_05b18c);
}

// CRO file offset 0x5b190, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_05b190(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_05b1a4)), 0);
    return cro_target_Battle_words_0006a8(loaded_3, first, 0u, fourth);
}

// CRO file offset 0x5ee68, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_05ee68(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_05ee74), 4u, fourth);
}

// CRO file offset 0x5fb24, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_05fb24(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_05fb30), 3u, fourth);
}

// CRO file offset 0x5fc00, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_05fc00(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_05fc0c), 3u, fourth);
}

// CRO file offset 0x70780, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_070780(uint32_t, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_07078c)), 4);
    return loaded_1;
}

// CRO file offset 0x7849c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_07849c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0784bc);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = third;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = fourth;
    return first;
}

// CRO file offset 0x79734, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_079734(uint32_t, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_079740)), 4);
    return loaded_1;
}

// CRO file offset 0x7d990, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_07d990(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_07d99c), 0xau, fourth);
}

// CRO file offset 0x82c00, including its literal pool.
extern "C" uint32_t battle_next_bounded_sfmt_value(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_082c10)), 8);
    return cro_target_Battle_words_000600(loaded_2, first, third, fourth);
}

// CRO file offset 0x89bf0, including its literal pool.
extern "C" uint32_t battle_initialize_sfmt_generator(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_089c00)), 8);
    return cro_target_Battle_words_0002d0(loaded_2, first, third, fourth);
}

// CRO file offset 0x8c338, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_08c338(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_08c344), 0x19u, fourth);
}

// CRO file offset 0x9e65c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_09e65c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 0u;
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_09e674)), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = loaded_3;
    return first;
}

// CRO file offset 0xa9264, including its literal pool.
extern "C" void battle_initialize_and_forward_write_at_0a9264(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0a9270);
    cro_target_Battle_release_000208(reinterpret_cast<void *>(first));
}

// CRO file offset 0xa9274, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0a9274(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0a9280);
    return first;
}

// CRO file offset 0xabb48, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0abb48(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_0abb58)), 0x28);
    return cro_target_Battle_words_000ea8(loaded_2, second, first, fourth);
}

// CRO file offset 0xb2a58, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2a58(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2a64), 0x18u, fourth);
}

// CRO file offset 0xb2ae8, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2ae8(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2af4), 8u, fourth);
}

// CRO file offset 0xb2b78, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2b78(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2b84), 3u, fourth);
}

// CRO file offset 0xb2be4, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2be4(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2bf0), 0x24u, fourth);
}

// CRO file offset 0xb2bf4, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2bf4(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2c00), 0xbu, fourth);
}

// CRO file offset 0xb2c70, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2c70(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2c7c), 6u, fourth);
}

// CRO file offset 0xb2c80, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2c80(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2c8c), 0x3cu, fourth);
}

// CRO file offset 0xb2c90, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2c90(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2c9c), 0x36u, fourth);
}

// CRO file offset 0xb2ca0, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2ca0(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2cac), 0x18u, fourth);
}

// CRO file offset 0xb2cb0, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2cb0(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2cbc), 0x11u, fourth);
}

// CRO file offset 0xb2cc0, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2cc0(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2ccc), 0x35u, fourth);
}

// CRO file offset 0xb2cd0, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2cd0(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2cdc), 0x11u, fourth);
}

// CRO file offset 0xb2d2c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b2d2c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 0x70u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b2d3c);
}

// CRO file offset 0xb2d40, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2d40(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2d4c), 4u, fourth);
}

// CRO file offset 0xb2d50, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2d50(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2d5c), 0x12u, fourth);
}

// CRO file offset 0xb2d60, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2d60(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2d6c), 2u, fourth);
}

// CRO file offset 0xb2d70, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2d70(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2d7c), 0x46u, fourth);
}

// CRO file offset 0xb2d80, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2d80(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2d8c), 5u, fourth);
}

// CRO file offset 0xb2e10, including its literal pool.
extern "C" uint32_t battle_initialize_and_forward_write_at_0b2e10(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Battle_words_0609b8(first, reinterpret_cast<uintptr_t>(cro_address_Battle_0b2e1c), 5u, fourth);
}

// CRO file offset 0xb435c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b435c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b436c);
}

// CRO file offset 0xb43cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b43cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b43dc);
}

// CRO file offset 0xb43e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b43e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b43f0);
}

// CRO file offset 0xb454c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b454c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b455c);
}

// CRO file offset 0xb4590, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b4590(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b45a0);
}

// CRO file offset 0xb45a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b45a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b45b4);
}

// CRO file offset 0xb4b80, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b4b80(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b4b90);
}

// CRO file offset 0xb64fc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b64fc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b650c);
}

// CRO file offset 0xb6510, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6510(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6520);
}

// CRO file offset 0xb6524, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6524(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6534);
}

// CRO file offset 0xb6d6c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6d6c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6d7c);
}

// CRO file offset 0xb6d80, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6d80(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6d90);
}

// CRO file offset 0xb6d94, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6d94(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6da4);
}

// CRO file offset 0xb6da8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6da8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6db8);
}

// CRO file offset 0xb6dbc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6dbc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6dcc);
}

// CRO file offset 0xb6dd0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6dd0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6de0);
}

// CRO file offset 0xb6de4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6de4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6df4);
}

// CRO file offset 0xb6df8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6df8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6e08);
}

// CRO file offset 0xb6e0c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6e0c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6e1c);
}

// CRO file offset 0xb6e20, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6e20(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6e30);
}

// CRO file offset 0xb6e34, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6e34(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6e44);
}

// CRO file offset 0xb6e48, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b6e48(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b6e58);
}

// CRO file offset 0xb7518, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7518(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7528);
}

// CRO file offset 0xb752c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b752c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b753c);
}

// CRO file offset 0xb7540, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7540(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 7u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7550);
}

// CRO file offset 0xb7554, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7554(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7564);
}

// CRO file offset 0xb7568, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7568(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7578);
}

// CRO file offset 0xb757c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b757c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b758c);
}

// CRO file offset 0xb7590, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7590(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b75a0);
}

// CRO file offset 0xb75a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b75a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b75b4);
}

// CRO file offset 0xb75b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b75b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b75c8);
}

// CRO file offset 0xb75cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b75cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b75dc);
}

// CRO file offset 0xb75e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b75e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b75f0);
}

// CRO file offset 0xb75f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b75f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7604);
}

// CRO file offset 0xb7608, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7608(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7618);
}

// CRO file offset 0xb761c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b761c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b762c);
}

// CRO file offset 0xb7630, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7630(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7640);
}

// CRO file offset 0xb7644, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7644(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7654);
}

// CRO file offset 0xb7658, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7658(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7668);
}

// CRO file offset 0xb766c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b766c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b767c);
}

// CRO file offset 0xb7680, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7680(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7690);
}

// CRO file offset 0xb7694, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7694(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b76a4);
}

// CRO file offset 0xb76a8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b76a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b76b8);
}

// CRO file offset 0xb76bc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b76bc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b76cc);
}

// CRO file offset 0xb76d0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b76d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b76e0);
}

// CRO file offset 0xb76e4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b76e4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b76f4);
}

// CRO file offset 0xb76f8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b76f8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7708);
}

// CRO file offset 0xb770c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b770c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b771c);
}

// CRO file offset 0xb7f28, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7f28(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7f38);
}

// CRO file offset 0xb7f3c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7f3c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7f4c);
}

// CRO file offset 0xb7f50, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7f50(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7f60);
}

// CRO file offset 0xb7f64, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7f64(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7f74);
}

// CRO file offset 0xb7f78, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7f78(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7f88);
}

// CRO file offset 0xb7f8c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7f8c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7f9c);
}

// CRO file offset 0xb7fa0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7fa0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7fb0);
}

// CRO file offset 0xb7fb4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7fb4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7fc4);
}

// CRO file offset 0xb7fc8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7fc8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7fd8);
}

// CRO file offset 0xb7fdc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7fdc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b7fec);
}

// CRO file offset 0xb7ff0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b7ff0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8000);
}

// CRO file offset 0xb8004, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8004(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8014);
}

// CRO file offset 0xb8018, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8018(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8028);
}

// CRO file offset 0xb802c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b802c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b803c);
}

// CRO file offset 0xb8040, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8040(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8050);
}

// CRO file offset 0xb8054, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8054(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8064);
}

// CRO file offset 0xb8068, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8068(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8078);
}

// CRO file offset 0xb807c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b807c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b808c);
}

// CRO file offset 0xb8090, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8090(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b80a0);
}

// CRO file offset 0xb80a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b80a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b80b4);
}

// CRO file offset 0xb80b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b80b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b80c8);
}

// CRO file offset 0xb80cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b80cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b80dc);
}

// CRO file offset 0xb80e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b80e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b80f0);
}

// CRO file offset 0xb80f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b80f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8104);
}

// CRO file offset 0xb8108, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8108(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8118);
}

// CRO file offset 0xb811c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b811c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b812c);
}

// CRO file offset 0xb8130, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8130(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8140);
}

// CRO file offset 0xb8144, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8144(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8154);
}

// CRO file offset 0xb8158, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8158(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8168);
}

// CRO file offset 0xb8720, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8720(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8730);
}

// CRO file offset 0xb8734, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8734(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8744);
}

// CRO file offset 0xb8748, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8748(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8758);
}

// CRO file offset 0xb875c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b875c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b876c);
}

// CRO file offset 0xb8770, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8770(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8780);
}

// CRO file offset 0xb8784, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8784(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8794);
}

// CRO file offset 0xb8798, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8798(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b87a8);
}

// CRO file offset 0xb87ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b87ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 7u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b87bc);
}

// CRO file offset 0xb87c0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b87c0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b87d0);
}

// CRO file offset 0xb87d4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b87d4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b87e4);
}

// CRO file offset 0xb87e8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b87e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b87f8);
}

// CRO file offset 0xb87fc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b87fc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b880c);
}

// CRO file offset 0xb8810, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8810(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8820);
}

// CRO file offset 0xb8824, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8824(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8834);
}

// CRO file offset 0xb8838, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8838(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8848);
}

// CRO file offset 0xb884c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b884c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b885c);
}

// CRO file offset 0xb8860, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8860(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8870);
}

// CRO file offset 0xb8874, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8874(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8884);
}

// CRO file offset 0xb8888, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8888(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8898);
}

// CRO file offset 0xb889c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b889c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b88ac);
}

// CRO file offset 0xb88b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b88b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b88c0);
}

// CRO file offset 0xb88c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b88c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b88d4);
}

// CRO file offset 0xb88d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b88d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b88e8);
}

// CRO file offset 0xb88ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b88ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b88fc);
}

// CRO file offset 0xb8900, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8900(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8910);
}

// CRO file offset 0xb8914, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8914(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8924);
}

// CRO file offset 0xb8928, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8928(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8938);
}

// CRO file offset 0xb893c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b893c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b894c);
}

// CRO file offset 0xb8950, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8950(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8960);
}

// CRO file offset 0xb8964, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8964(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8974);
}

// CRO file offset 0xb8978, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8978(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8988);
}

// CRO file offset 0xb898c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b898c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b899c);
}

// CRO file offset 0xb89a0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b89a0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b89b0);
}

// CRO file offset 0xb89b4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b89b4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b89c4);
}

// CRO file offset 0xb89c8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b89c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b89d8);
}

// CRO file offset 0xb89dc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b89dc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b89ec);
}

// CRO file offset 0xb8fa4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8fa4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8fb4);
}

// CRO file offset 0xb8fb8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8fb8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8fc8);
}

// CRO file offset 0xb8fcc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8fcc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8fdc);
}

// CRO file offset 0xb8fe0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8fe0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b8ff0);
}

// CRO file offset 0xb8ff4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b8ff4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9004);
}

// CRO file offset 0xb9008, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9008(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9018);
}

// CRO file offset 0xb901c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b901c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b902c);
}

// CRO file offset 0xb9030, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9030(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9040);
}

// CRO file offset 0xb9044, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9044(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9054);
}

// CRO file offset 0xb9058, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9058(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9068);
}

// CRO file offset 0xb906c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b906c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b907c);
}

// CRO file offset 0xb9080, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9080(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9090);
}

// CRO file offset 0xb9094, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9094(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b90a4);
}

// CRO file offset 0xb90a8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b90a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b90b8);
}

// CRO file offset 0xb90bc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b90bc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b90cc);
}

// CRO file offset 0xb90d0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b90d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b90e0);
}

// CRO file offset 0xb90e4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b90e4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b90f4);
}

// CRO file offset 0xb90f8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b90f8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9108);
}

// CRO file offset 0xb910c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b910c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b911c);
}

// CRO file offset 0xb9120, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9120(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9130);
}

// CRO file offset 0xb9134, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9134(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9144);
}

// CRO file offset 0xb9148, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9148(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9158);
}

// CRO file offset 0xb915c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b915c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b916c);
}

// CRO file offset 0xb9170, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9170(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9180);
}

// CRO file offset 0xb9184, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9184(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9194);
}

// CRO file offset 0xb9198, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9198(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b91a8);
}

// CRO file offset 0xb91ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b91ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b91bc);
}

// CRO file offset 0xb91c0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b91c0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b91d0);
}

// CRO file offset 0xb96b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b96b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b96c0);
}

// CRO file offset 0xb96c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b96c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b96d4);
}

// CRO file offset 0xb96d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b96d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b96e8);
}

// CRO file offset 0xb96ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b96ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b96fc);
}

// CRO file offset 0xb9700, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9700(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9710);
}

// CRO file offset 0xb9714, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9714(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9724);
}

// CRO file offset 0xb9728, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9728(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9738);
}

// CRO file offset 0xb973c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b973c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b974c);
}

// CRO file offset 0xb9750, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9750(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9760);
}

// CRO file offset 0xb9764, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9764(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9774);
}

// CRO file offset 0xb9778, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9778(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9788);
}

// CRO file offset 0xb978c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b978c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b979c);
}

// CRO file offset 0xb97a0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b97a0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b97b0);
}

// CRO file offset 0xb97b4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b97b4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b97c4);
}

// CRO file offset 0xb97c8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b97c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b97d8);
}

// CRO file offset 0xb97dc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b97dc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b97ec);
}

// CRO file offset 0xb97f0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b97f0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9800);
}

// CRO file offset 0xb9804, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9804(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9814);
}

// CRO file offset 0xb9818, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9818(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9828);
}

// CRO file offset 0xb9c6c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9c6c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9c7c);
}

// CRO file offset 0xb9c80, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9c80(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9c90);
}

// CRO file offset 0xb9c94, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9c94(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9ca4);
}

// CRO file offset 0xb9ca8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9ca8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9cb8);
}

// CRO file offset 0xb9cbc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9cbc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9ccc);
}

// CRO file offset 0xb9cd0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9cd0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9ce0);
}

// CRO file offset 0xb9ce4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9ce4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9cf4);
}

// CRO file offset 0xb9cf8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9cf8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d08);
}

// CRO file offset 0xb9d0c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d0c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d1c);
}

// CRO file offset 0xb9d20, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d20(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d30);
}

// CRO file offset 0xb9d34, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d34(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d44);
}

// CRO file offset 0xb9d48, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d48(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d58);
}

// CRO file offset 0xb9d5c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d5c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d6c);
}

// CRO file offset 0xb9d70, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d70(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d80);
}

// CRO file offset 0xb9d84, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d84(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9d94);
}

// CRO file offset 0xb9d98, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9d98(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9da8);
}

// CRO file offset 0xb9dac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9dac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9dbc);
}

// CRO file offset 0xb9dc0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9dc0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9dd0);
}

// CRO file offset 0xb9dd4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9dd4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9de4);
}

// CRO file offset 0xb9de8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9de8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9df8);
}

// CRO file offset 0xb9dfc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9dfc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9e0c);
}

// CRO file offset 0xb9e10, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0b9e10(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0b9e20);
}

// CRO file offset 0xba348, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba348(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba358);
}

// CRO file offset 0xba35c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba35c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba36c);
}

// CRO file offset 0xba370, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba370(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba380);
}

// CRO file offset 0xba384, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba384(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba394);
}

// CRO file offset 0xba398, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba398(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba3a8);
}

// CRO file offset 0xba3ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba3ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba3bc);
}

// CRO file offset 0xba6c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba6c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba6d4);
}

// CRO file offset 0xba6d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba6d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba6e8);
}

// CRO file offset 0xba6ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ba6ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ba6fc);
}

// CRO file offset 0xbaa3c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0baa3c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0baa4c);
}

// CRO file offset 0xbab18, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bab18(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bab28);
}

// CRO file offset 0xbade8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bade8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0badf8);
}

// CRO file offset 0xbb8ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bb8ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bb8fc);
}

// CRO file offset 0xbb900, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bb900(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bb910);
}

// CRO file offset 0xbb968, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bb968(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bb978);
}

// CRO file offset 0xbb97c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bb97c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bb98c);
}

// CRO file offset 0xbb990, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bb990(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bb9a0);
}

// CRO file offset 0xbb9a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bb9a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bb9b4);
}

// CRO file offset 0xbb9b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bb9b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bb9c8);
}

// CRO file offset 0xbba10, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bba10(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bba20);
}

// CRO file offset 0xbba24, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bba24(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bba34);
}

// CRO file offset 0xbba38, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bba38(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bba48);
}

// CRO file offset 0xbba4c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bba4c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bba5c);
}

// CRO file offset 0xbba60, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bba60(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bba70);
}

// CRO file offset 0xbba74, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bba74(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bba84);
}

// CRO file offset 0xbba88, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bba88(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bba98);
}

// CRO file offset 0xbbae0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bbae0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bbaf0);
}

// CRO file offset 0xbbaf4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bbaf4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bbb04);
}

// CRO file offset 0xbbc54, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bbc54(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bbc64);
}

// CRO file offset 0xbbc68, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bbc68(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bbc78);
}

// CRO file offset 0xbbf84, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bbf84(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bbf94);
}

// CRO file offset 0xbccd0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bccd0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcce0);
}

// CRO file offset 0xbcce4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcce4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bccf4);
}

// CRO file offset 0xbccf8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bccf8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd08);
}

// CRO file offset 0xbcd0c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd0c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd1c);
}

// CRO file offset 0xbcd20, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd20(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd30);
}

// CRO file offset 0xbcd34, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd34(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd44);
}

// CRO file offset 0xbcd48, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd48(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd58);
}

// CRO file offset 0xbcd5c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd5c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd6c);
}

// CRO file offset 0xbcd70, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd70(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd80);
}

// CRO file offset 0xbcd84, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd84(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 7u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcd94);
}

// CRO file offset 0xbcd98, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcd98(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcda8);
}

// CRO file offset 0xbcdac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcdac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcdbc);
}

// CRO file offset 0xbcdc0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcdc0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcdd0);
}

// CRO file offset 0xbcdd4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcdd4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcde4);
}

// CRO file offset 0xbcde8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcde8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcdf8);
}

// CRO file offset 0xbcdfc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcdfc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce0c);
}

// CRO file offset 0xbce10, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce10(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce20);
}

// CRO file offset 0xbce24, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce24(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce34);
}

// CRO file offset 0xbce38, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce38(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce48);
}

// CRO file offset 0xbce4c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce4c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce5c);
}

// CRO file offset 0xbce60, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce60(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce70);
}

// CRO file offset 0xbce74, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce74(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce84);
}

// CRO file offset 0xbce88, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce88(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bce98);
}

// CRO file offset 0xbce9c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bce9c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bceac);
}

// CRO file offset 0xbceb0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bceb0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcec0);
}

// CRO file offset 0xbcec4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcec4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bced4);
}

// CRO file offset 0xbced8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bced8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcee8);
}

// CRO file offset 0xbceec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bceec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcefc);
}

// CRO file offset 0xbcf00, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf00(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf10);
}

// CRO file offset 0xbcf14, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf14(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf24);
}

// CRO file offset 0xbcf28, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf28(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf38);
}

// CRO file offset 0xbcf3c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf3c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf4c);
}

// CRO file offset 0xbcf50, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf50(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf60);
}

// CRO file offset 0xbcf64, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf64(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf74);
}

// CRO file offset 0xbcf78, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf78(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf88);
}

// CRO file offset 0xbcf8c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcf8c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcf9c);
}

// CRO file offset 0xbcfa0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcfa0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcfb0);
}

// CRO file offset 0xbcfb4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcfb4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcfc4);
}

// CRO file offset 0xbcfc8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcfc8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcfd8);
}

// CRO file offset 0xbcfdc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcfdc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bcfec);
}

// CRO file offset 0xbcff0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bcff0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd000);
}

// CRO file offset 0xbd004, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd004(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd014);
}

// CRO file offset 0xbd018, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd018(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd028);
}

// CRO file offset 0xbd02c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd02c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd03c);
}

// CRO file offset 0xbd040, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd040(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd050);
}

// CRO file offset 0xbd054, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd054(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 9u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd064);
}

// CRO file offset 0xbd068, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd068(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd078);
}

// CRO file offset 0xbd07c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd07c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd08c);
}

// CRO file offset 0xbd090, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd090(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd0a0);
}

// CRO file offset 0xbd0a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd0a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd0b4);
}

// CRO file offset 0xbd0b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd0b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd0c8);
}

// CRO file offset 0xbd0cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd0cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd0dc);
}

// CRO file offset 0xbd0e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd0e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd0f0);
}

// CRO file offset 0xbd0f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd0f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd104);
}

// CRO file offset 0xbd108, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd108(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 9u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd118);
}

// CRO file offset 0xbd11c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd11c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd12c);
}

// CRO file offset 0xbd130, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd130(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd140);
}

// CRO file offset 0xbd144, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd144(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd154);
}

// CRO file offset 0xbd158, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd158(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd168);
}

// CRO file offset 0xbd16c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd16c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd17c);
}

// CRO file offset 0xbd180, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd180(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd190);
}

// CRO file offset 0xbd194, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd194(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd1a4);
}

// CRO file offset 0xbd1a8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd1a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd1b8);
}

// CRO file offset 0xbd1bc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd1bc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd1cc);
}

// CRO file offset 0xbd1d0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd1d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd1e0);
}

// CRO file offset 0xbd1e4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd1e4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd1f4);
}

// CRO file offset 0xbd1f8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd1f8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd208);
}

// CRO file offset 0xbd20c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd20c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd21c);
}

// CRO file offset 0xbd220, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd220(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd230);
}

// CRO file offset 0xbd234, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd234(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd244);
}

// CRO file offset 0xbd248, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd248(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd258);
}

// CRO file offset 0xbd25c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd25c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd26c);
}

// CRO file offset 0xbd270, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd270(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd280);
}

// CRO file offset 0xbd284, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd284(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd294);
}

// CRO file offset 0xbd298, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd298(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd2a8);
}

// CRO file offset 0xbd2ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd2ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd2bc);
}

// CRO file offset 0xbd2c0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd2c0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd2d0);
}

// CRO file offset 0xbd2d4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd2d4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd2e4);
}

// CRO file offset 0xbd2e8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd2e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd2f8);
}

// CRO file offset 0xbd2fc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd2fc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd30c);
}

// CRO file offset 0xbd310, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd310(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd320);
}

// CRO file offset 0xbd324, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd324(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd334);
}

// CRO file offset 0xbd338, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd338(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd348);
}

// CRO file offset 0xbd34c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd34c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd35c);
}

// CRO file offset 0xbd360, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd360(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd370);
}

// CRO file offset 0xbd374, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd374(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd384);
}

// CRO file offset 0xbd388, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd388(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd398);
}

// CRO file offset 0xbd39c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd39c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd3ac);
}

// CRO file offset 0xbd3b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd3b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd3c0);
}

// CRO file offset 0xbd3c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd3c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd3d4);
}

// CRO file offset 0xbd474, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd474(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd484);
}

// CRO file offset 0xbd488, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd488(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd498);
}

// CRO file offset 0xbd49c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd49c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd4ac);
}

// CRO file offset 0xbd4b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd4b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd4c0);
}

// CRO file offset 0xbd4c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd4c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd4d4);
}

// CRO file offset 0xbd4d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd4d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd4e8);
}

// CRO file offset 0xbd4ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd4ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd4fc);
}

// CRO file offset 0xbd500, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd500(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd510);
}

// CRO file offset 0xbd514, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd514(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd524);
}

// CRO file offset 0xbd528, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd528(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd538);
}

// CRO file offset 0xbd53c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd53c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd54c);
}

// CRO file offset 0xbd550, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd550(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd560);
}

// CRO file offset 0xbd564, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd564(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd574);
}

// CRO file offset 0xbd578, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd578(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd588);
}

// CRO file offset 0xbd58c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd58c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd59c);
}

// CRO file offset 0xbd5a0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd5a0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd5b0);
}

// CRO file offset 0xbd5b4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd5b4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd5c4);
}

// CRO file offset 0xbd5c8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd5c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd5d8);
}

// CRO file offset 0xbd5dc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd5dc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd5ec);
}

// CRO file offset 0xbd5f0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd5f0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd600);
}

// CRO file offset 0xbd604, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd604(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd614);
}

// CRO file offset 0xbd618, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd618(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd628);
}

// CRO file offset 0xbd62c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd62c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd63c);
}

// CRO file offset 0xbd640, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd640(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd650);
}

// CRO file offset 0xbd654, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd654(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd664);
}

// CRO file offset 0xbd668, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd668(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd678);
}

// CRO file offset 0xbd67c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd67c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd68c);
}

// CRO file offset 0xbd690, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd690(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd6a0);
}

// CRO file offset 0xbd6a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd6a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd6b4);
}

// CRO file offset 0xbd6b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd6b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd6c8);
}

// CRO file offset 0xbd6cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd6cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd6dc);
}

// CRO file offset 0xbd6e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd6e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd6f0);
}

// CRO file offset 0xbd6f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd6f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd704);
}

// CRO file offset 0xbd708, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd708(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd718);
}

// CRO file offset 0xbd71c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd71c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd72c);
}

// CRO file offset 0xbd730, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd730(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd740);
}

// CRO file offset 0xbd744, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd744(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd754);
}

// CRO file offset 0xbd758, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd758(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd768);
}

// CRO file offset 0xbd76c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd76c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd77c);
}

// CRO file offset 0xbd780, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd780(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd790);
}

// CRO file offset 0xbd794, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd794(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd7a4);
}

// CRO file offset 0xbd7a8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd7a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd7b8);
}

// CRO file offset 0xbd7bc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd7bc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd7cc);
}

// CRO file offset 0xbd7d0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd7d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd7e0);
}

// CRO file offset 0xbd7e4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd7e4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd7f4);
}

// CRO file offset 0xbd7f8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd7f8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd808);
}

// CRO file offset 0xbd80c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd80c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd81c);
}

// CRO file offset 0xbd820, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd820(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd830);
}

// CRO file offset 0xbd834, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd834(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd844);
}

// CRO file offset 0xbd848, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd848(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd858);
}

// CRO file offset 0xbd85c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd85c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd86c);
}

// CRO file offset 0xbd870, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd870(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd880);
}

// CRO file offset 0xbd884, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd884(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd894);
}

// CRO file offset 0xbd898, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd898(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd8a8);
}

// CRO file offset 0xbd8ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd8ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd8bc);
}

// CRO file offset 0xbd8c0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd8c0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd8d0);
}

// CRO file offset 0xbd8d4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd8d4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd8e4);
}

// CRO file offset 0xbd8e8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bd8e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bd8f8);
}

// CRO file offset 0xbe110, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be110(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be120);
}

// CRO file offset 0xbe124, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be124(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be134);
}

// CRO file offset 0xbe138, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be138(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be148);
}

// CRO file offset 0xbe14c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be14c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be15c);
}

// CRO file offset 0xbe160, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be160(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be170);
}

// CRO file offset 0xbe174, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be174(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be184);
}

// CRO file offset 0xbe188, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be188(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be198);
}

// CRO file offset 0xbe19c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be19c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be1ac);
}

// CRO file offset 0xbe1b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be1b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be1c0);
}

// CRO file offset 0xbe1c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be1c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be1d4);
}

// CRO file offset 0xbe1d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be1d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be1e8);
}

// CRO file offset 0xbe1ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be1ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be1fc);
}

// CRO file offset 0xbe200, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be200(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be210);
}

// CRO file offset 0xbe214, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be214(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be224);
}

// CRO file offset 0xbe228, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be228(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be238);
}

// CRO file offset 0xbe23c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be23c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be24c);
}

// CRO file offset 0xbe250, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be250(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be260);
}

// CRO file offset 0xbe264, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be264(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 9u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be274);
}

// CRO file offset 0xbe278, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be278(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be288);
}

// CRO file offset 0xbe28c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be28c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be29c);
}

// CRO file offset 0xbe2a0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be2a0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be2b0);
}

// CRO file offset 0xbe2b4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be2b4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be2c4);
}

// CRO file offset 0xbe2c8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be2c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be2d8);
}

// CRO file offset 0xbe2dc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be2dc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be2ec);
}

// CRO file offset 0xbe2f0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be2f0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be300);
}

// CRO file offset 0xbe304, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be304(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be314);
}

// CRO file offset 0xbe318, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be318(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be328);
}

// CRO file offset 0xbe32c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be32c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be33c);
}

// CRO file offset 0xbe340, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be340(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be350);
}

// CRO file offset 0xbe354, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be354(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be364);
}

// CRO file offset 0xbe368, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be368(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be378);
}

// CRO file offset 0xbe37c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be37c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be38c);
}

// CRO file offset 0xbe390, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be390(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be3a0);
}

// CRO file offset 0xbe3a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be3a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be3b4);
}

// CRO file offset 0xbe3b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be3b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be3c8);
}

// CRO file offset 0xbe3cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be3cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be3dc);
}

// CRO file offset 0xbe3e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be3e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be3f0);
}

// CRO file offset 0xbe3f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be3f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be404);
}

// CRO file offset 0xbe408, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be408(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be418);
}

// CRO file offset 0xbe41c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be41c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be42c);
}

// CRO file offset 0xbe430, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be430(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be440);
}

// CRO file offset 0xbe444, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be444(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be454);
}

// CRO file offset 0xbe458, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be458(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be468);
}

// CRO file offset 0xbe46c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be46c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be47c);
}

// CRO file offset 0xbe480, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be480(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be490);
}

// CRO file offset 0xbe494, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be494(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be4a4);
}

// CRO file offset 0xbe4a8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be4a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be4b8);
}

// CRO file offset 0xbe4bc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be4bc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be4cc);
}

// CRO file offset 0xbe4d0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0be4d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0be4e0);
}

// CRO file offset 0xbf548, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf548(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf558);
}

// CRO file offset 0xbf55c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf55c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf56c);
}

// CRO file offset 0xbf570, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf570(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf580);
}

// CRO file offset 0xbf584, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf584(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf594);
}

// CRO file offset 0xbf598, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf598(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf5a8);
}

// CRO file offset 0xbf5ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf5ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf5bc);
}

// CRO file offset 0xbf5c0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf5c0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf5d0);
}

// CRO file offset 0xbf5d4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf5d4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf5e4);
}

// CRO file offset 0xbf5e8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf5e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf5f8);
}

// CRO file offset 0xbf5fc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf5fc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf60c);
}

// CRO file offset 0xbf610, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf610(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf620);
}

// CRO file offset 0xbf624, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf624(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf634);
}

// CRO file offset 0xbf638, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf638(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf648);
}

// CRO file offset 0xbf64c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf64c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf65c);
}

// CRO file offset 0xbf660, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf660(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 9u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf670);
}

// CRO file offset 0xbf674, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf674(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf684);
}

// CRO file offset 0xbf688, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf688(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf698);
}

// CRO file offset 0xbf69c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf69c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf6ac);
}

// CRO file offset 0xbf6b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf6b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf6c0);
}

// CRO file offset 0xbf6c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf6c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf6d4);
}

// CRO file offset 0xbf6d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf6d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf6e8);
}

// CRO file offset 0xbf6ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf6ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf6fc);
}

// CRO file offset 0xbf700, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf700(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf710);
}

// CRO file offset 0xbf714, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf714(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf724);
}

// CRO file offset 0xbf728, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf728(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf738);
}

// CRO file offset 0xbf73c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0bf73c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0bf74c);
}

// CRO file offset 0xc02c8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c02c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c02d8);
}

// CRO file offset 0xc02dc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c02dc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c02ec);
}

// CRO file offset 0xc02f0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c02f0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0300);
}

// CRO file offset 0xc0304, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c0304(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0314);
}

// CRO file offset 0xc0318, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c0318(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0328);
}

// CRO file offset 0xc032c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c032c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c033c);
}

// CRO file offset 0xc0340, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c0340(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0350);
}

// CRO file offset 0xc0354, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c0354(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0364);
}

// CRO file offset 0xc0368, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c0368(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0378);
}

// CRO file offset 0xc037c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c037c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c038c);
}

// CRO file offset 0xc0390, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c0390(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c03a0);
}

// CRO file offset 0xc03a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c03a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c03b4);
}

// CRO file offset 0xc03b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c03b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c03c8);
}

// CRO file offset 0xc03cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c03cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c03dc);
}

// CRO file offset 0xc03e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c03e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c03f0);
}

// CRO file offset 0xc03f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c03f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0404);
}

// CRO file offset 0xc0408, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c0408(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c0418);
}

// CRO file offset 0xc041c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c041c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c042c);
}

// CRO file offset 0xc17c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c17c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c17d4);
}

// CRO file offset 0xc17d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c17d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c17e8);
}

// CRO file offset 0xc17ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c17ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c17fc);
}

// CRO file offset 0xc1800, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c1800(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c1810);
}

// CRO file offset 0xc1814, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c1814(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c1824);
}

// CRO file offset 0xc1828, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c1828(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c1838);
}

// CRO file offset 0xc183c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c183c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c184c);
}

// CRO file offset 0xc1850, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c1850(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c1860);
}

// CRO file offset 0xc1864, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c1864(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c1874);
}

// CRO file offset 0xc1878, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c1878(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c1888);
}

// CRO file offset 0xc188c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c188c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c189c);
}

// CRO file offset 0xc18a0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c18a0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c18b0);
}

// CRO file offset 0xc3c20, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c3c20(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c3c30);
}

// CRO file offset 0xc3c34, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c3c34(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c3c44);
}

// CRO file offset 0xc3c48, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c3c48(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c3c58);
}

// CRO file offset 0xc3c5c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c3c5c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c3c6c);
}

// CRO file offset 0xc55d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c55d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c55e8);
}

// CRO file offset 0xc55ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c55ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c55fc);
}

// CRO file offset 0xc5600, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c5600(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c5610);
}

// CRO file offset 0xc63cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0c63cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0c63dc);
}

// CRO file offset 0xcec10, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec10(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cec20);
}

// CRO file offset 0xcec24, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec24(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cec34);
}

// CRO file offset 0xcec38, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec38(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cec48);
}

// CRO file offset 0xcec4c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec4c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cec5c);
}

// CRO file offset 0xcec60, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec60(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cec70);
}

// CRO file offset 0xcec74, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec74(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 7u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cec84);
}

// CRO file offset 0xcec88, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec88(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cec98);
}

// CRO file offset 0xcec9c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cec9c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cecac);
}

// CRO file offset 0xcecb0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cecb0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cecc0);
}

// CRO file offset 0xcecc4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cecc4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cecd4);
}

// CRO file offset 0xcecd8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cecd8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cece8);
}

// CRO file offset 0xcecec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cecec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cecfc);
}

// CRO file offset 0xced00, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ced00(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ced10);
}

// CRO file offset 0xced14, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ced14(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ced24);
}

// CRO file offset 0xced28, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ced28(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ced38);
}

// CRO file offset 0xced3c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ced3c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ced4c);
}

// CRO file offset 0xced50, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ced50(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ced60);
}

// CRO file offset 0xced64, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ced64(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ced74);
}

// CRO file offset 0xcede0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cede0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cedf0);
}

// CRO file offset 0xcee44, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cee44(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cee54);
}

// CRO file offset 0xcee58, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cee58(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cee68);
}

// CRO file offset 0xcee6c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cee6c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cee7c);
}

// CRO file offset 0xcee80, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cee80(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cee90);
}

// CRO file offset 0xcee94, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cee94(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ceea4);
}

// CRO file offset 0xceeac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0ceeac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0ceebc);
}

// CRO file offset 0xcf04c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0cf04c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0cf05c);
}

// CRO file offset 0xd1f08, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d1f08(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d1f18);
}

// CRO file offset 0xd2b2c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2b2c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2b3c);
}

// CRO file offset 0xd2b40, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2b40(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2b50);
}

// CRO file offset 0xd2b54, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2b54(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2b64);
}

// CRO file offset 0xd2b68, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2b68(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2b78);
}

// CRO file offset 0xd2b7c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2b7c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2b8c);
}

// CRO file offset 0xd2b90, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2b90(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2ba0);
}

// CRO file offset 0xd2ba4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2ba4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2bb4);
}

// CRO file offset 0xd2bb8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2bb8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2bc8);
}

// CRO file offset 0xd2bcc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d2bcc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d2bdc);
}

// CRO file offset 0xd3518, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3518(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3528);
}

// CRO file offset 0xd352c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d352c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d353c);
}

// CRO file offset 0xd3540, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3540(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3550);
}

// CRO file offset 0xd3554, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3554(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3564);
}

// CRO file offset 0xd3568, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3568(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3578);
}

// CRO file offset 0xd357c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d357c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d358c);
}

// CRO file offset 0xd3590, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3590(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d35a0);
}

// CRO file offset 0xd35a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d35a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d35b4);
}

// CRO file offset 0xd35b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d35b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d35c8);
}

// CRO file offset 0xd35cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d35cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d35dc);
}

// CRO file offset 0xd35e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d35e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d35f0);
}

// CRO file offset 0xd35f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d35f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3604);
}

// CRO file offset 0xd3608, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3608(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3618);
}

// CRO file offset 0xd361c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d361c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d362c);
}

// CRO file offset 0xd3630, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3630(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3640);
}

// CRO file offset 0xd3644, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3644(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3654);
}

// CRO file offset 0xd3658, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3658(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3668);
}

// CRO file offset 0xd366c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d366c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d367c);
}

// CRO file offset 0xd3680, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3680(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3690);
}

// CRO file offset 0xd3694, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3694(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d36a4);
}

// CRO file offset 0xd36a8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d36a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d36b8);
}

// CRO file offset 0xd36bc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d36bc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d36cc);
}

// CRO file offset 0xd36d0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d36d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d36e0);
}

// CRO file offset 0xd36e4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d36e4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d36f4);
}

// CRO file offset 0xd36f8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d36f8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3708);
}

// CRO file offset 0xd370c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d370c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d371c);
}

// CRO file offset 0xd3720, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3720(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3730);
}

// CRO file offset 0xd3fe4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3fe4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d3ff4);
}

// CRO file offset 0xd3ff8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d3ff8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4008);
}

// CRO file offset 0xd400c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d400c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d401c);
}

// CRO file offset 0xd4020, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4020(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 0x90001u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4034);
}

// CRO file offset 0xd4038, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4038(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4048);
}

// CRO file offset 0xd404c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d404c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d405c);
}

// CRO file offset 0xd4060, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4060(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 0x60001u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4074);
}

// CRO file offset 0xd4078, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4078(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4088);
}

// CRO file offset 0xd408c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d408c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d409c);
}

// CRO file offset 0xd40a0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d40a0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d40b0);
}

// CRO file offset 0xd40b4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d40b4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d40c4);
}

// CRO file offset 0xd40c8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d40c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d40d8);
}

// CRO file offset 0xd40dc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d40dc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d40ec);
}

// CRO file offset 0xd40f0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d40f0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4100);
}

// CRO file offset 0xd4104, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4104(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4114);
}

// CRO file offset 0xd4118, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4118(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4128);
}

// CRO file offset 0xd412c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d412c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d413c);
}

// CRO file offset 0xd4140, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4140(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4150);
}

// CRO file offset 0xd4154, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4154(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4164);
}

// CRO file offset 0xd4168, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4168(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4178);
}

// CRO file offset 0xd417c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d417c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d418c);
}

// CRO file offset 0xd4190, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4190(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d41a0);
}

// CRO file offset 0xd41a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d41a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d41b4);
}

// CRO file offset 0xd41b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d41b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d41c8);
}

// CRO file offset 0xd41cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d41cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 8u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d41dc);
}

// CRO file offset 0xd41e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d41e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d41f0);
}

// CRO file offset 0xd41f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d41f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4204);
}

// CRO file offset 0xd47ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d47ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d47fc);
}

// CRO file offset 0xd4800, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4800(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4810);
}

// CRO file offset 0xd4814, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4814(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4824);
}

// CRO file offset 0xd4828, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4828(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4838);
}

// CRO file offset 0xd483c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d483c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d484c);
}

// CRO file offset 0xd4850, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4850(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4860);
}

// CRO file offset 0xd4864, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4864(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4874);
}

// CRO file offset 0xd4878, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4878(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4888);
}

// CRO file offset 0xd488c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d488c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d489c);
}

// CRO file offset 0xd48a0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d48a0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d48b0);
}

// CRO file offset 0xd48b4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d48b4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d48c4);
}

// CRO file offset 0xd48c8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d48c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d48d8);
}

// CRO file offset 0xd48dc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d48dc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d48ec);
}

// CRO file offset 0xd48f0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d48f0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4900);
}

// CRO file offset 0xd4904, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4904(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4914);
}

// CRO file offset 0xd4918, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4918(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4928);
}

// CRO file offset 0xd492c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d492c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d493c);
}

// CRO file offset 0xd4940, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4940(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 6u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4950);
}

// CRO file offset 0xd4954, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4954(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4964);
}

// CRO file offset 0xd4968, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4968(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4978);
}

// CRO file offset 0xd497c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d497c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d498c);
}

// CRO file offset 0xd4990, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4990(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d49a0);
}

// CRO file offset 0xd49a4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d49a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d49b4);
}

// CRO file offset 0xd49b8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d49b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d49c8);
}

// CRO file offset 0xd49cc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d49cc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d49dc);
}

// CRO file offset 0xd49e0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d49e0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d49f0);
}

// CRO file offset 0xd49f4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d49f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a04);
}

// CRO file offset 0xd4a08, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4a08(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a18);
}

// CRO file offset 0xd4a1c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4a1c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a2c);
}

// CRO file offset 0xd4a30, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4a30(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a40);
}

// CRO file offset 0xd4a44, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4a44(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a54);
}

// CRO file offset 0xd4a58, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4a58(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a68);
}

// CRO file offset 0xd4a6c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4a6c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a7c);
}

// CRO file offset 0xd4a80, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d4a80(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d4a90);
}

// CRO file offset 0xd520c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d520c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d521c);
}

// CRO file offset 0xd5220, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5220(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5230);
}

// CRO file offset 0xd5234, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5234(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5244);
}

// CRO file offset 0xd5248, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5248(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5258);
}

// CRO file offset 0xd525c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d525c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d526c);
}

// CRO file offset 0xd5270, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5270(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5280);
}

// CRO file offset 0xd5284, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5284(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5294);
}

// CRO file offset 0xd5298, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5298(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d52a8);
}

// CRO file offset 0xd52ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d52ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d52bc);
}

// CRO file offset 0xd52c0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d52c0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d52d0);
}

// CRO file offset 0xd52d4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d52d4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d52e4);
}

// CRO file offset 0xd52e8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d52e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d52f8);
}

// CRO file offset 0xd52fc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d52fc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d530c);
}

// CRO file offset 0xd5310, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5310(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5320);
}

// CRO file offset 0xd5324, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5324(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5334);
}

// CRO file offset 0xd5338, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5338(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5348);
}

// CRO file offset 0xd534c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d534c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d535c);
}

// CRO file offset 0xd5360, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5360(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5370);
}

// CRO file offset 0xd5374, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5374(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5384);
}

// CRO file offset 0xd5388, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5388(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5398);
}

// CRO file offset 0xd539c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d539c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d53ac);
}

// CRO file offset 0xd53b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d53b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d53c0);
}

// CRO file offset 0xd53c4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d53c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d53d4);
}

// CRO file offset 0xd53d8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d53d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d53e8);
}

// CRO file offset 0xd53ec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d53ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d53fc);
}

// CRO file offset 0xd5400, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5400(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5410);
}

// CRO file offset 0xd5414, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5414(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5424);
}

// CRO file offset 0xd5428, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5428(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5438);
}

// CRO file offset 0xd543c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d543c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d544c);
}

// CRO file offset 0xd5450, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5450(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5460);
}

// CRO file offset 0xd5464, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5464(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5474);
}

// CRO file offset 0xd5478, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5478(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5488);
}

// CRO file offset 0xd548c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d548c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d549c);
}

// CRO file offset 0xd5bb0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5bb0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5bc0);
}

// CRO file offset 0xd5bc4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5bc4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5bd4);
}

// CRO file offset 0xd5bd8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5bd8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5be8);
}

// CRO file offset 0xd5bec, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5bec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5bfc);
}

// CRO file offset 0xd5c00, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c00(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c10);
}

// CRO file offset 0xd5c14, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c14(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 0xau;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c24);
}

// CRO file offset 0xd5c28, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c28(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c38);
}

// CRO file offset 0xd5c3c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c3c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c4c);
}

// CRO file offset 0xd5c50, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c50(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c60);
}

// CRO file offset 0xd5c64, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c64(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c74);
}

// CRO file offset 0xd5c78, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c78(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c88);
}

// CRO file offset 0xd5c8c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5c8c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5c9c);
}

// CRO file offset 0xd5ca0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5ca0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5cb0);
}

// CRO file offset 0xd5cb4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5cb4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5cc4);
}

// CRO file offset 0xd5cc8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5cc8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5cd8);
}

// CRO file offset 0xd5cdc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5cdc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5cec);
}

// CRO file offset 0xd5cf0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5cf0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d00);
}

// CRO file offset 0xd5d04, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d04(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d14);
}

// CRO file offset 0xd5d18, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d18(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d28);
}

// CRO file offset 0xd5d2c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d2c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d3c);
}

// CRO file offset 0xd5d40, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d40(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d50);
}

// CRO file offset 0xd5d54, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d54(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d64);
}

// CRO file offset 0xd5d68, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d68(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d78);
}

// CRO file offset 0xd5d7c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d7c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5d8c);
}

// CRO file offset 0xd5d90, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5d90(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5da0);
}

// CRO file offset 0xd5da4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5da4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5db4);
}

// CRO file offset 0xd5db8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5db8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5dc8);
}

// CRO file offset 0xd5dcc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5dcc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5ddc);
}

// CRO file offset 0xd5de0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5de0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5df0);
}

// CRO file offset 0xd5df4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5df4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5e04);
}

// CRO file offset 0xd5e08, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5e08(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5e18);
}

// CRO file offset 0xd5e1c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5e1c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5e2c);
}

// CRO file offset 0xd5e30, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d5e30(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d5e40);
}

// CRO file offset 0xd6734, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6734(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 7u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6744);
}

// CRO file offset 0xd6748, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6748(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6758);
}

// CRO file offset 0xd675c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d675c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d676c);
}

// CRO file offset 0xd6770, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6770(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6780);
}

// CRO file offset 0xd6784, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6784(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6794);
}

// CRO file offset 0xd6798, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6798(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d67a8);
}

// CRO file offset 0xd67ac, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d67ac(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d67bc);
}

// CRO file offset 0xd67c0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d67c0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d67d0);
}

// CRO file offset 0xd67d4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d67d4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d67e4);
}

// CRO file offset 0xd67e8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d67e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 3u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d67f8);
}

// CRO file offset 0xd67fc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d67fc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d680c);
}

// CRO file offset 0xd6810, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6810(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6820);
}

// CRO file offset 0xd6824, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6824(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6834);
}

// CRO file offset 0xd6838, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6838(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6848);
}

// CRO file offset 0xd684c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d684c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d685c);
}

// CRO file offset 0xd6860, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6860(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6870);
}

// CRO file offset 0xd6874, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6874(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6884);
}

// CRO file offset 0xd6888, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d6888(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d6898);
}

// CRO file offset 0xd689c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d689c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d68ac);
}

// CRO file offset 0xd68b0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d68b0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d68c0);
}

// CRO file offset 0xd70a8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d70a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d70b8);
}

// CRO file offset 0xd70bc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d70bc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d70cc);
}

// CRO file offset 0xd70d0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d70d0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d70e0);
}

// CRO file offset 0xd70e4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d70e4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d70f4);
}

// CRO file offset 0xd70f8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d70f8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7108);
}

// CRO file offset 0xd710c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d710c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d711c);
}

// CRO file offset 0xd7120, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7120(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7130);
}

// CRO file offset 0xd7134, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7134(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7144);
}

// CRO file offset 0xd7148, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7148(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 7u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7158);
}

// CRO file offset 0xd715c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d715c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d716c);
}

// CRO file offset 0xd7170, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7170(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7180);
}

// CRO file offset 0xd7184, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7184(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7194);
}

// CRO file offset 0xd7198, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7198(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d71a8);
}

// CRO file offset 0xd7b50, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7b50(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7b60);
}

// CRO file offset 0xd7b64, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7b64(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 7u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7b74);
}

// CRO file offset 0xd7b78, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7b78(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7b88);
}

// CRO file offset 0xd7b8c, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7b8c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7b9c);
}

// CRO file offset 0xd7ba0, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7ba0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7bb0);
}

// CRO file offset 0xd7bb4, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7bb4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7bc4);
}

// CRO file offset 0xd7bc8, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7bc8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 5u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7bd8);
}

// CRO file offset 0xd7bdc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d7bdc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d7bec);
}

// CRO file offset 0xd8804, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d8804(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d8814);
}

// CRO file offset 0xd8818, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d8818(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 4u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d8828);
}

// CRO file offset 0xd8ccc, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0d8ccc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 1u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0d8cdc);
}

// CRO file offset 0xdaa74, including its literal pool.
extern "C" uint32_t battle_write_fields_return_at_0daa74(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = 2u;
    return reinterpret_cast<uintptr_t>(cro_address_Battle_0daa84);
}
