// ===== 801507f8 FUN_801507f8 =====

void FUN_801507f8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 0xb) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
