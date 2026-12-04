// ===== 80263230 FUN_80263230 =====

void FUN_80263230(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  for (; param_3 != 0; param_3 = param_3 - uVar4) {
    uVar4 = 4;
    if ((int)param_3 < 4) {
      uVar4 = param_3;
    }
    iVar2 = FUN_80262fb4(iVar1,iVar3,uVar4,param_4,0);
    if ((iVar2 == 0) || (iVar2 = FUN_802633cc(iVar1), iVar2 == 0)) break;
    iVar3 = iVar3 + uVar4;
  }
  FUN_80255a58();
  return;
}
