// ===== 8020eb98 FUN_8020eb98 =====

bool FUN_8020eb98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,int param_12,int param_13)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_24c;
  int local_248 [142];
  
  iVar6 = 0x45;
  pcVar1 = s_bg_out_8033c591 + 3;
  puVar2 = &uStack_24c;
  do {
    puVar5 = puVar2;
    pcVar4 = pcVar1;
    uVar3 = *(undefined4 *)(pcVar4 + 8);
    puVar5[1] = *(undefined4 *)(pcVar4 + 4);
    puVar5[2] = uVar3;
    iVar6 = iVar6 + -1;
    pcVar1 = pcVar4 + 8;
    puVar2 = puVar5 + 2;
  } while (iVar6 != 0);
  puVar5[3] = *(undefined4 *)(pcVar4 + 0xc);
  if (param_10 < 0x8b) {
    FUN_8020caa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc,
                 local_248[param_10],0x6ff);
    FUN_8020cb40((undefined4 *)(param_9 + 0xc),param_11,param_12);
    *(uint *)(param_9 + 0x16c) = (uint)(param_13 != -1);
  }
  return param_10 < 0x8b;
}
