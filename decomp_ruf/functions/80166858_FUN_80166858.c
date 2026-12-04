// ===== 80166858 FUN_80166858 =====

void FUN_80166858(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 7) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 8) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
