// ===== 801f8ab0 FUN_801f8ab0 =====

undefined4 FUN_801f8ab0(int param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_fc;
  undefined4 local_f8 [29];
  undefined4 uStack_84;
  undefined4 local_80 [32];
  
  puVar5 = &uStack_84;
  pcVar4 = s_l4_out_8033c361 + 3;
  iVar7 = 0xf;
  do {
    pcVar1 = pcVar4 + 4;
    pcVar4 = pcVar4 + 8;
    uVar3 = *(undefined4 *)pcVar4;
    puVar5[1] = *(undefined4 *)pcVar1;
    puVar5 = puVar5 + 2;
    *puVar5 = uVar3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar6 = &uStack_fc;
  puVar5 = (undefined4 *)0x8033c3dc;
  iVar7 = 0xf;
  do {
    puVar2 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar3 = *puVar5;
    puVar6[1] = *puVar2;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if ((param_1 < 0) || (0x1d < param_1)) {
    uVar3 = 0xffffffff;
  }
  else if (DAT_80571100 == 1) {
    uVar3 = local_f8[param_1];
  }
  else {
    uVar3 = local_80[param_1];
  }
  return uVar3;
}
