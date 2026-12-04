// ===== 8014afec FUN_8014afec =====

void FUN_8014afec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0x80340000;
  pcVar3 = s_Lnk_lParam_8033a550;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,param_10,s_Lnk_lParam_8033a550,0x80340000,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x4c) = piVar1;
  *(undefined4 *)(param_9 + 0x168) = param_11;
  *(undefined4 *)(param_9 + 0x16c) = param_11;
  uVar6 = FUN_8014afa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,pcVar3,uVar5,param_13,param_14,param_15,param_16);
  uVar6 = FUN_8014b268(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,9,
                       uVar5,param_13,param_14,param_15,param_16);
  uVar4 = 0xd;
  uVar6 = FUN_8014b268(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xc,0xd
                       ,uVar5,param_13,param_14,param_15,param_16);
  FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0xc),1,uVar4,uVar5,param_13,param_14,param_15,param_16);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803655d0;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803655ac;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80365588;
  }
  FUN_800f8658(param_9 + 0x10,(int)puVar2);
  FUN_800f8348((undefined4 *)(param_9 + 0x10),0);
  *(undefined4 *)(param_9 + 0x174) = 1;
  return;
}
