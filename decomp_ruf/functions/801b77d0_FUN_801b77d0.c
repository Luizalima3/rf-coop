// ===== 801b77d0 FUN_801b77d0 =====

void FUN_801b77d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  
  uVar3 = 0;
  iVar4 = *(int *)(param_9 + 0x1c);
  FUN_800fe848(*(int *)(iVar4 + 0x24),s_mo_in_8033b77d,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b7538(*(int *)(param_9 + 0x1c));
  FUN_8014b494(iVar1,7);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,1);
  uVar5 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x78) < 1) {
    piVar2 = (int *)FUN_801b7544(*(int *)(param_9 + 0x1c));
    FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0,uVar3,iVar4,
                 in_r7,in_r8,in_r9,in_r10);
  }
  return;
}
