// ===== 801518b8 FUN_801518b8 =====

void FUN_801518b8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 2) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x10000;
  }
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 3) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xfbffffff;
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
