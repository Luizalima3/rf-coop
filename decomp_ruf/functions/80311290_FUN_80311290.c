// ===== 80311290 FUN_80311290 =====

void FUN_80311290(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar3 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),0);
  while (iVar3 != 0) {
    iVar4 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar3);
    if ((param_4 != 0) || (*(int *)(iVar3 + 0xc) == 1)) {
      bVar1 = false;
      iVar5 = iVar3;
      while ((!bVar1 && (iVar5 = *(int *)(iVar5 + 0xf4), iVar5 != 0))) {
        if (iVar5 == param_5) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        (*(code *)uVar6)(iVar3,param_3);
      }
    }
    iVar3 = iVar4;
  }
  FUN_80255a4c();
  return;
}
