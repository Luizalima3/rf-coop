// ===== 8013af14 FUN_8013af14 =====

void FUN_8013af14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar5;
  int local_18 [3];
  
  local_18[0] = DAT_805743b0;
  local_18[1] = DAT_805743b4;
  uVar2 = DAT_805743b4;
  iVar4 = DAT_805743b0;
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_18[*(int *)(param_9 + 0x80)]);
  *(int **)(param_9 + 0x2c) = piVar1;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,uVar2,iVar4,
               in_r7,in_r8,in_r9,in_r10);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x30),*(undefined4 *)(param_9 + 0x2c));
  uVar2 = FUN_801bfa94(0x49);
  puVar3 = (undefined4 *)FUN_801ed134(0x68);
  uVar5 = extraout_f1;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar3,uVar2,0xffffffff);
  }
  *(undefined4 **)(param_9 + 0x84) = puVar3;
  uVar2 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Icn_gBtn_8033a40e,iVar4,in_r7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x88) = uVar2;
  return;
}
