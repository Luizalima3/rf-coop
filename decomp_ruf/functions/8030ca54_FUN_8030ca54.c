// ===== 8030ca54 FUN_8030ca54 =====

void FUN_8030ca54(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar3 = iVar1 + (int)uVar4 * 0x10;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
    if (*(int *)(iVar3 + 0xc) != 0) {
      FUN_802f1f88(*(int *)(iVar3 + 0xc),param_3,param_4);
    }
    iVar3 = iVar3 + 4;
  }
  FUN_80255a58();
  return;
}
