// ===== 801f69e4 FUN_801f69e4 =====

void FUN_801f69e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int *piVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  uint *puVar4;
  uint local_28 [6];
  
  puVar4 = local_28;
  local_28[0] = DAT_8033c320;
  local_28[1] = DAT_8033c324;
  local_28[2] = DAT_8033c328;
  local_28[3] = DAT_8033c32c;
  for (iVar3 = 0; piVar1 = DAT_80571298, iVar3 < *param_9; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_801894d8(param_9,iVar3);
    param_1 = FUN_801f2e78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                           piVar2,*puVar4,0,in_r7,in_r8,in_r9,in_r10);
    puVar4 = puVar4 + 1;
  }
  return;
}
