// ===== 8028f858 FUN_8028f858 =====

void FUN_8028f858(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffd8;
  
  pcVar1 = (char *)FUN_80255a04();
  puVar5 = &DAT_8053d548;
  pcVar4 = &DAT_8053d548;
  iVar3 = 0;
  uVar6 = extraout_f1;
  while ((puVar5[8] != '\x01' || (iVar2 = FUN_8028d2d8(pcVar4,pcVar1), iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 9;
    puVar5 = puVar5 + 9;
    if (4 < iVar3) {
LAB_8028f920:
      FUN_80255a50();
      return;
    }
  }
  if (3 < DAT_80571b80) {
    FUN_8028cc6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                 s_bta_dm_l2cap_server_compress_cba_80392a6c,(uint)(byte)(&DAT_8053d54e)[iVar3 * 9],
                 in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
  }
  FUN_80289b9c();
  goto LAB_8028f920;
}
