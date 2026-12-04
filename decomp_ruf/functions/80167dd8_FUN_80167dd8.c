// ===== 80167dd8 FUN_80167dd8 =====

void FUN_80167dd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_8007dad4(0x7d);
  iVar3 = *(int *)(iVar3 + 8);
  puVar4 = (ushort *)FUN_8007d13c(iVar3);
  uVar1 = *puVar4;
  iVar3 = FUN_8007d13c(iVar3);
  uVar2 = *(ushort *)(iVar3 + 2);
  piVar5 = (int *)FUN_800545e4();
  uVar6 = FUN_80058314(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                       (uint)uVar2,1);
  iVar3 = FUN_80057fd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,(uint)uVar1,1);
  iVar3 = FUN_8005854c(&DAT_80469958,iVar3,uVar6,piVar5);
  param_9[0x5b7] = iVar3;
  iVar3 = (**(code **)(*param_9 + 0x1bc))(param_9);
  FUN_8016746c((int)(param_9 + 0x5b4),iVar3);
  FUN_800b2b40((int)param_9,param_9 + 0x5a4);
  FUN_800b2b40((int)param_9,param_9 + 0x5aa);
  FUN_800b2b40((int)param_9,param_9 + 0x5b0);
  FUN_800b2b40((int)param_9,param_9 + 0x5b2);
  param_9[0x3b4] = 0x29;
  return;
}
