# ARMCC builds

| Compiler | Build | Use |
| --- | ---: | --- |
| ARMCC 4.1 | 925 | CppUTest and Pawn library objects |
| ARMCC 4.1 | 995 | CppUTest and Pawn library objects |
| ARMCC 4.1 | 1049 | Project ARMCC toolchain, including all ARMCC providers for ExeFS and CROs |

Only **build 1049** is required. Run `make -C cro check-armcc` to check
the configured executable against `ARM C/C++ Compiler, 4.1 [Build 1049]`.
