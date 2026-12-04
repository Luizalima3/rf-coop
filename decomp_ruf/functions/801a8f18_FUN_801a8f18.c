// ===== 801a8f18 FUN_801a8f18 =====

uint FUN_801a8f18(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 0x30) | *(uint *)(param_1 + 0x34) | *(uint *)(param_1 + 0x38) |
          *(uint *)(param_1 + 0x3c) | *(uint *)(param_1 + 0x40) | *(uint *)(param_1 + 0x44) |
         *(uint *)(param_1 + 0x48)) & param_2;
}
