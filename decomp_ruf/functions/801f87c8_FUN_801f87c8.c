// ===== 801f87c8 FUN_801f87c8 =====

undefined4 FUN_801f87c8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_801f888c();
  uVar2 = FUN_800d595c(iVar1);
  if (uVar2 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x73c);
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
