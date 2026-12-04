// ===== 801cffb4 FUN_801cffb4 =====

undefined4 FUN_801cffb4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  iVar2 = *(int *)(param_1 + 0xd00);
  if (iVar2 == DAT_8033be08) {
    bVar1 = false;
  }
  else if (iVar2 == DAT_8033be0c) {
    bVar1 = false;
  }
  else if (iVar2 == DAT_8033be10) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = FUN_801cff90(param_1);
  }
  else {
    uVar3 = 0xb;
  }
  return uVar3;
}
