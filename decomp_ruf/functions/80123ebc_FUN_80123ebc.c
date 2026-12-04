// ===== 80123ebc FUN_80123ebc =====

void FUN_80123ebc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  uint uVar3;
  uint uVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  byte local_18;
  byte local_17;
  byte local_16;
  undefined1 local_15;
  
  uVar4 = (uint)DAT_805742e8;
  uVar3 = (uint)DAT_805742e9;
  local_18 = DAT_805742e8;
  local_17 = DAT_805742e9;
  local_16 = DAT_805742ea;
  local_15 = DAT_805742eb;
  iVar1 = FUN_801ebe1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(uint *)(param_9 + 8),(uint)DAT_805742ea,uVar3,uVar4,in_r7,in_r8,in_r9,
                       in_r10);
  uVar5 = FUN_801ed118(iVar1,(uint)&local_18);
  iVar1 = FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(uint *)(param_9 + 8),extraout_r4,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
  uVar5 = FUN_801ed110(iVar1,0);
  piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               *(uint *)(param_9 + 8),extraout_r4_00,uVar3,uVar4,in_r7,in_r8,in_r9,
                               in_r10);
  uVar5 = FUN_801ec6bc(piVar2,*(int **)(param_9 + 4));
  FUN_80163f60(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x58)
               ,extraout_r4_01,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
  iVar1 = 0;
  do {
    FUN_800fe9bc(*(int **)(param_9 + 0x78));
    iVar1 = iVar1 + 1;
    param_9 = param_9 + 0x58;
  } while (iVar1 < 10);
  return;
}
