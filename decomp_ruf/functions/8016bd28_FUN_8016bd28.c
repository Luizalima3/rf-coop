// ===== 8016bd28 FUN_8016bd28 =====

void FUN_8016bd28(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800b32f4(param_2);
  if (iVar1 == 0) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  iVar1 = FUN_800b3318();
  if (iVar1 == 0) {
    if (0x1d < *(int *)(param_2 + 0xf00)) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  else {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
