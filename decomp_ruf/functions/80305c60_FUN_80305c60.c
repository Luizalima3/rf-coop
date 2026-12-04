// ===== 80305c60 FUN_80305c60 =====

void FUN_80305c60(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *local_18 [3];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802debd0((int *)(param_1 + 0xc),(int *)(param_2 + 0xf0));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (local_18[0] = *(undefined4 **)(param_1 + 0x10); local_18[0] != (undefined4 *)(param_1 + 0x10)
      ; local_18[0] = (undefined4 *)*local_18[0]) {
    uVar2 = (uint)*(byte *)(local_18[0] + -0x19) + local_18[0][-0x2a];
    if ((int)uVar2 < 0x80) {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    else {
      uVar2 = 0x7f;
    }
    uVar3 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
    if ((int)uVar3 < 0x80) {
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    }
    else {
      uVar3 = 0x7f;
    }
    if ((int)uVar3 < (int)uVar2) break;
  }
  FUN_802deba4((int *)(param_1 + 0xc),(int *)local_18,(int *)(param_2 + 0xf0));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
