// ===== 8016da9c FUN_8016da9c =====

void FUN_8016da9c(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  if (((*(uint *)(param_2 + 0xe88) & 0x40) == 0) && (bVar1 = FUN_800b2ea8(param_2), bVar1)) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
