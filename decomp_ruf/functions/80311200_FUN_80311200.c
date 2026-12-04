// ===== 80311200 FUN_80311200 =====

void FUN_80311200(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_802de9f0((undefined4 *)(iVar1 + 0x24),0);
  while (iVar2 != 0) {
    iVar3 = FUN_802de9f0((undefined4 *)(iVar1 + 0x24),iVar2);
    FUN_80313e44(iVar2,(int)uVar4,param_3,param_4,0);
    iVar2 = iVar3;
  }
  FUN_80255a50();
  return;
}
