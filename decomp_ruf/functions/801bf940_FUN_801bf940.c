// ===== 801bf940 FUN_801bf940 =====

void FUN_801bf940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  undefined4 uStack_9c;
  int local_98 [34];
  
  puVar4 = &uStack_9c;
  pcVar6 = s__s_02d_8033ba47 + 5;
  iVar7 = 0x11;
  do {
    pcVar1 = pcVar6 + 4;
    pcVar6 = pcVar6 + 8;
    uVar2 = *(undefined4 *)pcVar6;
    puVar4[1] = *(undefined4 *)pcVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = local_98[param_9];
  uVar3 = thunk_FUN_80037178(iVar7);
  puVar4 = (undefined4 *)FUN_801b3a7c(2);
  piVar5 = (int *)FUN_801b39d8(puVar4,uVar3);
  FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,iVar7,1,0,
               0xffffffff,in_r8,in_r9,in_r10);
  (&DAT_804dc4f8)[param_9 * 2] = piVar5;
  *(uint *)(&DAT_804dc4fc + param_9 * 8) = uVar3;
  return;
}
