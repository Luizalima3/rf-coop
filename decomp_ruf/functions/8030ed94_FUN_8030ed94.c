// ===== 8030ed94 FUN_8030ed94 =====

void FUN_8030ed94(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  byte bVar3;
  int iVar2;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  (**(code **)(*piVar1 + 0x20))();
  bVar3 = FUN_802f7104((int)piVar1);
  iVar2 = FUN_8030f648(piVar1 + 0x40,(int)uVar4,param_3,param_4,param_5,(uint)bVar3,param_6,param_7)
  ;
  if (iVar2 != 0) {
    *(undefined1 *)(piVar1 + 0x8f) = 1;
  }
  FUN_80255a50();
  return;
}
