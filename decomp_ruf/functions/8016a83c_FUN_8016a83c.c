// ===== 8016a83c FUN_8016a83c =====

void FUN_8016a83c(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_800b1048(param_2,3);
  if (uVar1 == 0) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
