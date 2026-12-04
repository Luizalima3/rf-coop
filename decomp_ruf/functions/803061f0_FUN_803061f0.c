// ===== 803061f0 FUN_803061f0 =====

undefined4 FUN_803061f0(int *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (param_1[9] == 0) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    return 0;
  }
  if (param_1[9] <= *param_1) {
    iVar1 = param_1[4];
    if (iVar1 == 0xf0) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      return 0;
    }
    uVar3 = (uint)*(byte *)(iVar1 + -100) + *(int *)(iVar1 + -0xa8);
    if ((int)uVar3 < 0x80) {
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    }
    else {
      uVar3 = 0x7f;
    }
    if (param_2 < (int)uVar3) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      return 0;
    }
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return 1;
}
