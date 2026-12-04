// ===== 8030aa30 FUN_8030aa30 =====

void FUN_8030aa30(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_18 [2];
  
  uVar1 = (uint)*(byte *)(param_1 + 0x8c) + *(int *)(param_1 + 0x48);
  if ((int)uVar1 < 0x80) {
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  else {
    uVar1 = 0x7f;
  }
  iVar3 = *(int *)(param_1 + 0xe38);
  FUN_8022d56c((int *)(iVar3 + 0x10));
  FUN_802debd0((int *)(iVar3 + 4),(int *)(param_1 + 0xe0));
  for (local_18[0] = *(undefined4 **)(iVar3 + 8); local_18[0] != (undefined4 *)(iVar3 + 8);
      local_18[0] = (undefined4 *)*local_18[0]) {
    uVar2 = (uint)*(byte *)(local_18[0] + -0x15) + local_18[0][-0x26];
    if ((int)uVar2 < 0x80) {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    else {
      uVar2 = 0x7f;
    }
    if ((int)uVar1 < (int)uVar2) break;
  }
  FUN_802deba4((int *)(iVar3 + 4),(int *)local_18,(int *)(param_1 + 0xe0));
  FUN_8022d648((int *)(iVar3 + 0x10));
  return;
}
