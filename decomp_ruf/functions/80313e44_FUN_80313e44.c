// ===== 80313e44 FUN_80313e44 =====

void FUN_80313e44(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  uVar4 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_802de9f0((undefined4 *)(iVar1 + 0xc0),0);
  while (iVar2 != 0) {
    iVar3 = FUN_802de9f0((undefined4 *)(iVar1 + 0xc0),iVar2);
    if ((param_4 != 0) || (*(int *)(iVar2 + 0xc) == 1)) {
      (*(code *)uVar4)(iVar2,param_3);
    }
    iVar2 = iVar3;
  }
  if (param_5 != 0) {
    local_38 = 0;
    local_2c = (undefined1)param_4;
    local_34 = (code *)uVar4;
    local_30 = param_3;
    FUN_80311290(*(undefined4 *)(iVar1 + 0xbc),FUN_80313dfc,&local_38,1,iVar1);
  }
  FUN_80255a4c();
  return;
}
