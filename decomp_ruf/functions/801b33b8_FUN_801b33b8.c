// ===== 801b33b8 FUN_801b33b8 =====

void FUN_801b33b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x20];
  if (iVar1 != 0) {
    param_1[0x20] = 0;
    iVar1 = param_1[0x1f] + iVar1;
    param_1[0x1f] = iVar1;
    iVar2 = iVar1 / 100 + (iVar1 >> 0x1f);
    iVar3 = iVar1 + (iVar2 - (iVar2 >> 0x1f)) * -100;
    iVar2 = iVar3 / 10 + (iVar3 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xda,iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -10);
    iVar2 = iVar3 / 10 + (iVar3 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0xff,iVar2 - (iVar2 >> 0x1f));
    iVar1 = iVar1 / 100 + (iVar1 >> 0x1f);
    (**(code **)(*param_1 + 0x24))(param_1,param_1 + 0x124,iVar1 - (iVar1 >> 0x1f));
    param_1[0xbf] = 1;
    param_1[0xe4] = 1;
    param_1[0x109] = 1;
    param_1[0x12e] = 1;
  }
  FUN_801b34c8((int)param_1);
  return;
}
