// ===== 801b7e50 FUN_801b7e50 =====

undefined4
FUN_801b7e50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  uVar4 = 0;
  iVar5 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar5 + 0x24),s_mo_out_8033b783,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar6 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    uVar6 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x30),0);
    piVar3 = (int *)FUN_801b7544(*(int *)(param_9 + 0x1c));
    FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,uVar4,iVar5,
                 in_r7,in_r8,in_r9,in_r10);
  }
  return 1;
}
